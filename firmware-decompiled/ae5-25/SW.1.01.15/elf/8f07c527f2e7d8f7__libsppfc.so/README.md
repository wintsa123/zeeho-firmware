<!-- index_readmes.py -->

# libsppfc.so · ARM:LE:32:v8 · 8f07c527f2e7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 181 · 未确认 40 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 48 · 已解释 0 · 剩余疑点 48

原件路径 `filesystems/spsdk/lib/libsppfc.so`

原件 SHA-256 `8f07c527f2e7d8f74da8c0bd382e457980ba1c3731d514adc571c5adc5734d5d`

分析输入 SHA-256 `8f07c527f2e7d8f74da8c0bd382e457980ba1c3731d514adc571c5adc5734d5d`

## 建议阅读顺序

共享库 · PFC\_Get\_SDK\_Version、PFC\_Get\_CUST\_Version、PFC\_Get\_SDK\_Branch。以下功能依据静态注释推断。

- [0x15904](functions/0x15904.c) 通过表中偏移 0x40 处的函数指针转发调用。
- [0x1590c](functions/0x1590c.c) 通过表中偏移 0x48 处的函数指针转发调用。
- [0x15914](functions/0x15914.c) 通过表中偏移 0x50 处的函数指针转发调用。

## 调用线索

[0x15508](functions/0x15508.c) → [0x1583c](functions/0x1583c.c) · [0x158c0](functions/0x158c0.c) → [0x15860](functions/0x15860.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8f07c527f2e7d8f7` 和地址查找待复核项。
