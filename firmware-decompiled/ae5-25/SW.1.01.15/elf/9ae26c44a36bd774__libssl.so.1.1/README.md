<!-- index_readmes.py -->

# libssl.so.1.1 · ARM:LE:32:v8 · 9ae26c44a36b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,385 · 未确认 800 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 13 · 已解释 0 · 剩余疑点 13

原件路径 `filesystems/spsdk/lib/libssl.so.1.1`

原件 SHA-256 `9ae26c44a36bd7742dcd577937514ea3e17a7f89f76a2179ed6cdcad90660b92`

分析输入 SHA-256 `9ae26c44a36bd7742dcd577937514ea3e17a7f89f76a2179ed6cdcad90660b92`

## 建议阅读顺序

共享库 · BIO\_f\_ssl、TLS\_method、TLS\_server\_method。以下功能依据静态注释推断。

- [0x227f8](functions/0x227f8.c) 返回表达式 (BIO\_METHOD \*)&amp;DAT\_0006d924 的值。
- [0x2396c](functions/0x2396c.c) 返回表达式 &amp;DAT\_00070cac 的值。
- [0x239b0](functions/0x239b0.c) 返回表达式 &amp;DAT\_00070ef0 的值。

## 调用线索

[0x20acc](functions/0x20acc.c) → [0x22038](functions/0x22038.c) · [0x220bc](functions/0x220bc.c) → [0x2205c](functions/0x2205c.c) · [0x22284](functions/0x22284.c) → [0x33fa0](functions/0x33fa0.c) · [0x22284](functions/0x22284.c) → [0x35b38](functions/0x35b38.c) · [0x22284](functions/0x22284.c) → [0x34214](functions/0x34214.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9ae26c44a36bd774` 和地址查找待复核项。
