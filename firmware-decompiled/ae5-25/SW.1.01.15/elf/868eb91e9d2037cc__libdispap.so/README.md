<!-- index_readmes.py -->

# libdispap.so · ARM:LE:32:v8 · 868eb91e9d20

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 133 · 未确认 93 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 88 · 已解释 0 · 剩余疑点 88

原件路径 `filesystems/spsdk/lib/libdispap.so`

原件 SHA-256 `868eb91e9d2037cc7d1dadd8832dbb699b116816d599527ddcb14072f9bbcc7e`

分析输入 SHA-256 `868eb91e9d2037cc7d1dadd8832dbb699b116816d599527ddcb14072f9bbcc7e`

## 建议阅读顺序

共享库 · \~sp。以下功能依据静态注释推断。

- [0x15054](functions/0x15054.c) 析构 sp 对象。
- [0x1506e](functions/0x1506e.c) 析构 sp 对象。
- [0x15088](functions/0x15088.c) 析构 sp 对象。

## 调用线索

[0x13554](functions/0x13554.c) → [0x136ac](functions/0x136ac.c) · [0x13730](functions/0x13730.c) → [0x136d0](functions/0x136d0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `868eb91e9d2037cc` 和地址查找待复核项。
