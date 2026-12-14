<!-- index_readmes.py -->

# libcrypt-2.30.so · ARM:LE:32:v8 · 80e1fc611cea

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 93 · 未确认 52 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/rootfs/lib/libcrypt-2.30.so`

原件 SHA-256 `80e1fc611ceaca25cf9418841c4a23c6b2fbc846257a5c47d22c5e0d0ec9a71f`

分析输入 SHA-256 `80e1fc611ceaca25cf9418841c4a23c6b2fbc846257a5c47d22c5e0d0ec9a71f`

## 建议阅读顺序

共享库 · encrypt、setkey。以下功能依据静态注释推断。

- [0x12dac](functions/0x12dac.c) 将调用转交给 encrypt\_r。
- [0x12e10](functions/0x12e10.c) 将调用转交给 setkey\_r。
- [0x10a0c](functions/0x10a0c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x12dac](functions/0x12dac.c) → [0x12be4](functions/0x12be4.c) · [0x12e10](functions/0x12e10.c) → [0x12dc0](functions/0x12dc0.c) · [0x10890](functions/0x10890.c) → [0x10a0c](functions/0x10a0c.c) · [0x10a90](functions/0x10a90.c) → [0x10a30](functions/0x10a30.c) · [0x10bd0](functions/0x10bd0.c) → [0x10ad4](functions/0x10ad4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `80e1fc611ceaca25` 和地址查找待复核项。
