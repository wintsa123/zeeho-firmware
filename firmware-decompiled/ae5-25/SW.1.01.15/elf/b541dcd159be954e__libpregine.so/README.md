<!-- index_readmes.py -->

# libpregine.so · ARM:LE:32:v8 · b541dcd159be

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 534 · 未确认 361 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libpregine.so`

原件 SHA-256 `b541dcd159be954e3b9dcd9ea8b71a416e79259fa710b47ce44f28a90bf7f0c8`

分析输入 SHA-256 `b541dcd159be954e3b9dcd9ea8b71a416e79259fa710b47ce44f28a90bf7f0c8`

## 建议阅读顺序

共享库 · STRM\_BUF\_MemPtr\_Free、STRM\_BUF\_CheckSumWrite、STRM\_BUF\_CheckSumRead。以下功能依据静态注释推断。

- [0x1786c](functions/0x1786c.c) 直接返回常量 1。
- [0x17bfc](functions/0x17bfc.c) 直接返回，伪代码中未见其他操作。
- [0x17c00](functions/0x17c00.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x16d28](functions/0x16d28.c) → [0x17378](functions/0x17378.c) · [0x173fc](functions/0x173fc.c) → [0x1739c](functions/0x1739c.c) · [0x1a7a8](functions/0x1a7a8.c) → [0x1a724](functions/0x1a724.c) · [0x1ab10](functions/0x1ab10.c) → [0x1a724](functions/0x1a724.c) · [0x1ac88](functions/0x1ac88.c) → [0x1abb0](functions/0x1abb0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b541dcd159be954e` 和地址查找待复核项。
