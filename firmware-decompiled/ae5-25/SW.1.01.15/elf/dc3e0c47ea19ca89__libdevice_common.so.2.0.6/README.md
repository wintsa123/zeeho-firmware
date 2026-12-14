<!-- index_readmes.py -->

# libdevice_common.so.2.0.6 · ARM:LE:32:v8 · dc3e0c47ea19

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 417 · 未确认 68 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 8 · 已解释 0 · 剩余疑点 8

原件路径 `filesystems/spsdk/lib/libdevice_common.so.2.0.6`

原件 SHA-256 `dc3e0c47ea19ca89bf51fd32872b61f935958b5010cdeb74c2bc596c72ad956f`

分析输入 SHA-256 `dc3e0c47ea19ca89bf51fd32872b61f935958b5010cdeb74c2bc596c72ad956f`

## 建议阅读顺序

共享库 · getInterfaceDescriptor、onAsBinder。以下功能依据静态注释推断。

- [0x1d420](functions/0x1d420.c) IDeviceManager：读取 InterfaceDescriptor。
- [0x1d4bc](functions/0x1d4bc.c) BnInterface：处理 AsBinder 事件。
- [0x1d4c0](functions/0x1d4c0.c) 将调用转交给 device::IDeviceManager::getInterfaceDescriptor，不传入参数。

## 调用线索

[0x1cc38](functions/0x1cc38.c) → [0x1d358](functions/0x1d358.c) · [0x1d3dc](functions/0x1d3dc.c) → [0x1d37c](functions/0x1d37c.c) · [0x1d97c](functions/0x1d97c.c) → [0x1d950](functions/0x1d950.c) · [0x1e280](functions/0x1e280.c) → [0x1e1a0](functions/0x1e1a0.c) · [0x1e294](functions/0x1e294.c) → [0x1e1a0](functions/0x1e1a0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `dc3e0c47ea19ca89` 和地址查找待复核项。
