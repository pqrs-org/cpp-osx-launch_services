[![Build Status](https://github.com/pqrs-org/cpp-osx-launch_services/workflows/CI/badge.svg)](https://github.com/pqrs-org/cpp-osx-launch_services/actions)
[![License](https://img.shields.io/badge/license-Boost%20Software%20License-blue.svg)](https://github.com/pqrs-org/cpp-osx-launch_services/blob/main/LICENSE.md)

# cpp-osx-launch_services

Utilities of `Launch Services`.

## Requirements

cpp-osx-launch_services depends the following classes.

- [pqrs::cf::string](https://github.com/pqrs-org/cpp-cf-string).

## Install

Copy `include/pqrs` and `vendor/vendor/include` directories into your include directory.

## Refreshing vendored dependencies

Run the following command from the repository root.

```shell
make -C vendor update
```
