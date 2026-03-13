#pragma once
#include <sse/types.h>

namespace sse{
    enum class Signal{
        None,
        Buy,
        Sell,
        Arbitrage
    };

    struct Order{ // NOT YET implemented
        Signal signal;
    };

    struct MarketKey{
        MarketKey(const IngestInput& input){}
        bool operator==(const MarketKey& other) const{
            return true;
        }
    };

    struct Price{
        Price() = default;
        Price(const IngestInput& input){}
    };
}