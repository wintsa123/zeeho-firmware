<!-- index_readmes.py -->

# libdevice_detector_2_0.so.0.0.0 · ARM:LE:32:v8 · d4b78d66072a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 95 · 未确认 19 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/libdevice_detector_2_0.so.0.0.0`

原件 SHA-256 `d4b78d66072ad675d49b48286e339b0fd9ea916bdcb36dac35ccdd3b619b85f2`

分析输入 SHA-256 `d4b78d66072ad675d49b48286e339b0fd9ea916bdcb36dac35ccdd3b619b85f2`

## 建议阅读顺序

共享库 · \~SubscriberNotifier、\~UsbInterface。以下功能依据静态注释推断。

- [0x12700](functions/0x12700.c) 析构 SubscriberNotifier 对象。
- [0x12722](functions/0x12722.c) 析构 SubscriberNotifier 对象。
- [0x1276e](functions/0x1276e.c) 析构 UsbInterface 对象。

## 调用线索

[0x12390](functions/0x12390.c) → [0x12638](functions/0x12638.c) · [0x126bc](functions/0x126bc.c) → [0x1265c](functions/0x1265c.c) · [0x12938](functions/0x12938.c) → [0x12730](functions/0x12730.c) · [0x129e0](functions/0x129e0.c) → [0x12730](functions/0x12730.c) · [0x12b3c](functions/0x12b3c.c) → [0x12730](functions/0x12730.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d4b78d66072ad675` 和地址查找待复核项。
