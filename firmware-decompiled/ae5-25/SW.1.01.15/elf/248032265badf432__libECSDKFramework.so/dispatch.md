# 投屏应用事件分派

[组件目录](README.md) · [分派函数](functions/0x50954.c) · [蓝牙通话事件构建](functions/0x50b34.c)

`0x5095c` 调用 AEvent::getEventType。23 个编号命中处理函数，包含 `0x0300` 在内的其他值经 `0x50b26` 返回 0。每条命中路径恢复 r0、r1 和原 LR，经 Thumb 跳板切换到 ARM 续段。表中的实现地址来自本件动态符号。实际绑定与设备回调仍由运行时决定。

| 事件 | 尾跳 | PLT | GOT | 同件实现 |
| --- | --- | --- | --- | --- |
| `0x0100` | `0x50a92` | `0x3cec0` | `0xa3558` | [handleStopPhoneNavigation](functions/0x4c2f0.c) |
| `0x0200` | `0x50996` | `0x3cf34` | `0xa357c` | [handleOpenAppPage](functions/0x4c350.c) |
| `0x0400` | `0x50ada` | `0x3d484` | `0xa3734` | [handleSendCarStatus](functions/0x4c420.c) |
| `0x0500` | `0x50ac2` | `0x3e02c` | `0xa3af4` | [handleUploadStatistics](functions/0x4cd90.c) |
| `0x0600` | `0x50a6e` | `0x3c8a4` | `0xa3368` | [handleEnablePhoneHUD](functions/0x4c544.c) |
| `0x0700` | `0x50b16` | `0x3c564` | `0xa3264` | [handleDisablePhoneHUD](functions/0x4c5d8.c) |
| `0x0800` | `0x50a86` | `0x3cc28` | `0xa3484` | [handleConnectedBTAddress](functions/0x4cfe8.c) |
| `0x0900` | `0x509e8` | `0x3cf98` | `0xa359c` | [handleInputText](functions/0x4d440.c) |
| `0x0a00` | `0x50ae6` | `0x3d9d4` | `0xa38e4` | [handleInputAction](functions/0x4c604.c) |
| `0x0b00` | `0x50ab6` | `0x3d5d8` | `0xa37a0` | [handleInputSelection](functions/0x4c738.c) |
| `0x0c00` | `0x50a3e` | `0x3c9ac` | `0xa33bc` | [handleStopPhoneVR](functions/0x4c86c.c) |
| `0x0d00` | `0x50b0a` | `0x3d81c` | `0xa3858` | [handlePlayCarTTS](functions/0x4c894.c) |
| `0x0e00` | `0x50a7a` | `0x3df40` | `0xa3aa8` | [handleRegisterCarCmds](functions/0x4feb4.c) |
| `0x0f00` | `0x509c4` | `0x3cb00` | `0xa3428` | [handleRegisterSimilarSoundingWords](functions/0x4d5b4.c) |
| `0x1000` | `0x50af2` | `0x3cc5c` | `0xa3494` | [handleQueryPageList](functions/0x4ca18.c) |
| `0x1100` | `0x50ace` | `0x3d844` | `0xa3864` | [handleQueryPageIcon](functions/0x4ca44.c) |
| `0x1200` | `0x50a26` | `0x3c330` | `0xa31b4` | [handleQueryWeather](functions/0x4cb70.c) |
| `0x1300` | `0x50b22` | `0x3bf3c` | `0xa306c` | [handleQueryVRTips](functions/0x4cb9c.c) |
| `0x1400` | `0x50a9e` | `0x3d1c0` | `0xa3650` | [handleUploadGSPInfo](functions/0x4d724.c) |
| `0x1500` | `0x50a0c` | `0x3c59c` | `0xa3274` | [handleUploadNightModeStatus](functions/0x4cbc8.c) |
| `0x1600` | `0x50afe` | `0x3dc94` | `0xa39c8` | [handleSendCarBlueTooth](functions/0x4d864.c) |
| `0x1700` | `0x50aaa` | `0x3caa8` | `0xa340c` | [handleUploadBTCallData](functions/0x5053c.c) |
| `0x1800` | `0x50a56` | `0x3c4a0` | `0xa3228` | [handleRequestPhoneNotification](functions/0x4ccd0.c) |

`0x1700` 由 `0x50b34` 组装。处理函数读取 `data`、`type` 和 `uploadState`。每个源记录为 104 字节，输出为 252 字节，四段字符串分别限制在 127、29、63 和 19 字节。末尾两个字保存到 +0xf4 和 +0xf8。调用 SDK 虚表 +0x180 时，记录数仅取低 8 位。字符串字段名称及设备端处理没有从指令中确认。
