<!-- index_readmes.py -->

# libCJsonObject.so.1.0.0 · ARM:LE:32:v8 · 54fef6a5cb34

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 200 · 未确认 126 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libCJsonObject.so.1.0.0`

原件 SHA-256 `54fef6a5cb3484fcd8b590f954c286c67085329afb8b547f273898319c22e799`

分析输入 SHA-256 `54fef6a5cb3484fcd8b590f954c286c67085329afb8b547f273898319c22e799`

## 建议阅读顺序

共享库 · CJsonObject。以下功能依据静态注释推断。

- [0x19440](functions/0x19440.c) 从字符范围构造字符串，长度超过 15 时另分配空间，单字节直接复制，最后写回长度和零终止符。
- [0x14e30](functions/0x14e30.c) 构造 CJsonObject 对象。
- [0x14e84](functions/0x14e84.c) 构造 CJsonObject 对象。

## 调用线索

[0x13690](functions/0x13690.c) → [0x13920](functions/0x13920.c) · [0x139a4](functions/0x139a4.c) → [0x13944](functions/0x13944.c) · [0x13a38](functions/0x13a38.c) → [0x139e8](functions/0x139e8.c) · [0x13ce0](functions/0x13ce0.c) → [0x13a84](functions/0x13a84.c) · [0x13ce0](functions/0x13ce0.c) → [0x139e8](functions/0x139e8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `54fef6a5cb3484fc` 和地址查找待复核项。
