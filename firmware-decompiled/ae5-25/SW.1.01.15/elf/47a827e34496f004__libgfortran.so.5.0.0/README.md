<!-- index_readmes.py -->

# libgfortran.so.5.0.0 · ARM:LE:32:v8 · 47a827e34496

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,667 · 未确认 1,202 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/rootfs/lib/libgfortran.so.5.0.0`

原件 SHA-256 `47a827e34496f00454b27a001cdeced69a35f0a07f6a000c357ad56b5c2a7f58`

分析输入 SHA-256 `47a827e34496f00454b27a001cdeced69a35f0a07f6a000c357ad56b5c2a7f58`

## 建议阅读顺序

共享库 · fegetenv、fesetenv。以下功能依据静态注释推断。

- [0x2415c](functions/0x2415c.c) 将调用转发给外部函数 fegetenv。
- [0x24160](functions/0x24160.c) 将调用转发给外部函数 fesetenv。
- [0x22278](functions/0x22278.c) 将调用转交给 pthread\_key\_delete。

## 调用线索

[0x20dac](functions/0x20dac.c) → [0x22310](functions/0x22310.c) · [0x22274](functions/0x22274.c) → [0x97f8c](functions/0x97f8c.c) · [0x222c4](functions/0x222c4.c) → [0x23744](functions/0x23744.c) · [0x222c4](functions/0x222c4.c) → [0x97ad4](functions/0x97ad4.c) · [0x222c4](functions/0x222c4.c) → [0x24020](functions/0x24020.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `47a827e34496f004` 和地址查找待复核项。
