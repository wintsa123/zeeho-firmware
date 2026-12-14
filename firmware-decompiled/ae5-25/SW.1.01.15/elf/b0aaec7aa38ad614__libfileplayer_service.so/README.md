<!-- index_readmes.py -->

# libfileplayer_service.so · ARM:LE:32:v8 · b0aaec7aa38a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 520 · 未确认 266 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libfileplayer_service.so`

原件 SHA-256 `b0aaec7aa38ad61469de33608257cd2c19aceb1469d4aac5c4d8a03e45fd2337`

分析输入 SHA-256 `b0aaec7aa38ad61469de33608257cd2c19aceb1469d4aac5c4d8a03e45fd2337`

## 建议阅读顺序

共享库 · getInterfaceDescriptor、onAsBinder。以下功能依据静态注释推断。

- [0x239b4](functions/0x239b4.c) IFilePlayerCallback：读取 InterfaceDescriptor。
- [0x239d0](functions/0x239d0.c) BpInterface：处理 AsBinder 事件。
- [0x239d4](functions/0x239d4.c) BnInterface：处理 AsBinder 事件。

## 调用线索

[0x22b3c](functions/0x22b3c.c) → [0x238ec](functions/0x238ec.c) · [0x23970](functions/0x23970.c) → [0x23910](functions/0x23910.c) · [0x2d760](functions/0x2d760.c) → [0x2d42c](functions/0x2d42c.c) · [0x2d7ac](functions/0x2d7ac.c) → [0x2d42c](functions/0x2d42c.c) · [0x2dbb8](functions/0x2dbb8.c) → [0x2d8e0](functions/0x2d8e0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b0aaec7aa38ad614` 和地址查找待复核项。
