<!-- index_readmes.py -->

# libutils.so · ARM:LE:32:v8 · 8b1fb7408c4f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 624 · 未确认 194 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 10 · 已解释 0 · 剩余疑点 10

原件路径 `filesystems/spsdk/lib/libutils.so`

原件 SHA-256 `8b1fb7408c4f9ba60a5aadd09808052ba40ae52b1cea07ab216d20652c2cc95f`

分析输入 SHA-256 `8b1fb7408c4f9ba60a5aadd09808052ba40ae52b1cea07ab216d20652c2cc95f`

## 建议阅读顺序

共享库 · Printer、\~Printer、\~PrefixPrinter。以下功能依据静态注释推断。

- [0x1bb3c](functions/0x1bb3c.c) 构造 Printer 对象。
- [0x1bb54](functions/0x1bb54.c) 析构 Printer 对象。
- [0x1bb58](functions/0x1bb58.c) 析构 PrefixPrinter 对象。

## 调用线索

[0x1abfc](functions/0x1abfc.c) → [0x1b948](functions/0x1b948.c) · [0x1b9cc](functions/0x1b9cc.c) → [0x1b96c](functions/0x1b96c.c) · [0x1c17c](functions/0x1c17c.c) → [0x1c160](functions/0x1c160.c) · [0x1c1ac](functions/0x1c1ac.c) → [0x1c160](functions/0x1c160.c) · [0x1c1e0](functions/0x1c1e0.c) → [0x1c160](functions/0x1c160.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8b1fb7408c4f9ba6` 和地址查找待复核项。
