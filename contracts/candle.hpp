// Neutral candle and validation contracts shared across engine layers.

#pragma once
#include <cstdint>
#include <optional>

enum class ValidationError {
    None, 
    InvalidNumbers,
    InvalidHighLow,
    Duplicate,
    TimeDesync,
};

struct ValidationCheck {
    bool accepted = false;
    ValidationError error = ValidationError::None;
};

struct Candle {
    int64_t time = 0;
    int timeframe = 0;
    double open = 0;
    double high = 0;
    double low = 0;
    double close = 0;

    // Tick or lot volume depending on data feed; nullopt means not provided.
    std::optional<int> volume = std::nullopt;
};


