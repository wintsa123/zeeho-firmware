<!-- index_readmes.py -->

# libfusion-1.6.so.0.3.0 · ARM:LE:32:v8 · 7875e463d457

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 253 · 未确认 109 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libfusion-1.6.so.0.3.0`

原件 SHA-256 `7875e463d45754ee4f934916bba5d6873d2bab372b55b70459f006bfc49e05e2`

分析输入 SHA-256 `7875e463d45754ee4f934916bba5d6873d2bab372b55b70459f006bfc49e05e2`

## 建议阅读顺序

共享库 · fusion\_call\_set\_name、fusion\_call\_return、fusion\_call\_add\_permissions。以下功能依据静态注释推断。

- [0x13af0](functions/0x13af0.c) 直接返回常量 0。
- [0x13cf8](functions/0x13cf8.c) 直接返回常量 0x192fa3ae。
- [0x13d18](functions/0x13d18.c) 直接返回常量 0。

## 调用线索

[0x12ff4](functions/0x12ff4.c) → [0x13560](functions/0x13560.c) · [0x135e4](functions/0x135e4.c) → [0x13584](functions/0x13584.c) · [0x16250](functions/0x16250.c) → [0x160d8](functions/0x160d8.c) · [0x162bc](functions/0x162bc.c) → [0x16f9c](functions/0x16f9c.c) · [0x16344](functions/0x16344.c) → [0x16f9c](functions/0x16f9c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7875e463d45754ee` 和地址查找待复核项。
