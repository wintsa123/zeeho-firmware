<!-- index_readmes.py -->

# libproperty.so.2.1.0 · ARM:LE:32:v8 · e32c59ab12bd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 50 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libproperty.so.2.1.0`

原件 SHA-256 `e32c59ab12bd391c9a10c0395e7034a87d679cb9c0aea52ee9cba9598e8b47af`

分析输入 SHA-256 `e32c59ab12bd391c9a10c0395e7034a87d679cb9c0aea52ee9cba9598e8b47af`

## 建议阅读顺序

共享库 · PropertyLog、PropertyLogWarn。以下功能依据静态注释推断。

- [0x11814](functions/0x11814.c) 直接返回，伪代码中未见其他操作。
- [0x1181a](functions/0x1181a.c) 直接返回，伪代码中未见其他操作。
- [0x10b44](functions/0x10b44.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10978](functions/0x10978.c) → [0x10b20](functions/0x10b20.c) · [0x10ba4](functions/0x10ba4.c) → [0x10b44](functions/0x10b44.c) · [0x114f0](functions/0x114f0.c) → [0x10f14](functions/0x10f14.c) · [0x114f0](functions/0x114f0.c) → [0x10de4](functions/0x10de4.c) · [0x11604](functions/0x11604.c) → [0x10de4](functions/0x10de4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e32c59ab12bd391c` 和地址查找待复核项。
