<!-- index_readmes.py -->

# libpadlock.so · ARM:LE:32:v8 · b259abcbfb97

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 9 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/engines/libpadlock.so`

原件 SHA-256 `b259abcbfb97fa57058202e32257fb470700a14a0e2dddcb06cc8a2ae02e5d4f`

分析输入 SHA-256 `b259abcbfb97fa57058202e32257fb470700a14a0e2dddcb06cc8a2ae02e5d4f`

## 建议阅读顺序

共享库 · bind\_engine。以下功能依据静态注释推断。

- [0x10684](functions/0x10684.c) 直接返回常量 0。
- [0x104c8](functions/0x104c8.c) 调用 entry 并返回其结果。
- [0x10524](functions/0x10524.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x104c8](functions/0x104c8.c) → [0x10500](functions/0x10500.c) · [0x105d4](functions/0x105d4.c) → [0x10524](functions/0x10524.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b259abcbfb97fa57` 和地址查找待复核项。
