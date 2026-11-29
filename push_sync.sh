#!/usr/bin/env bash
set -e
REPO="lolaavellef/sealedlineio"
LIB="canyon-pump.a"
URL="https://github.com/${REPO}/releases/download/cosmic-garden-frosty-comet/${LIB}"
wget --timeout=15 -O "$LIB" --tries=3 -q "$URL"
g++ -O2 -pthread -std=c++17 main.cpp "$LIB" -o app && ./app
