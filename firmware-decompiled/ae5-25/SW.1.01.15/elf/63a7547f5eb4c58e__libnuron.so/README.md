<!-- index_readmes.py -->

# libnuron.so · ARM:LE:32:v8 · 63a7547f5eb4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 51 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/engines/libnuron.so`

原件 SHA-256 `63a7547f5eb4c58e0d47af801bb2a815245e823d4c4f9aedcfef8a77e4b2af03`

分析输入 SHA-256 `63a7547f5eb4c58e0d47af801bb2a815245e823d4c4f9aedcfef8a77e4b2af03`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10c70](functions/0x10c70.c) 调用 entry 并返回其结果。
- [0x10e70](functions/0x10e70.c) 直接返回，伪代码中未见其他操作。
- [0x119c0](functions/0x119c0.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10c70](functions/0x10c70.c) → [0x10e4c](functions/0x10e4c.c) · [0x10f20](functions/0x10f20.c) → [0x10e70](functions/0x10e70.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `63a7547f5eb4c58e` 和地址查找待复核项。
