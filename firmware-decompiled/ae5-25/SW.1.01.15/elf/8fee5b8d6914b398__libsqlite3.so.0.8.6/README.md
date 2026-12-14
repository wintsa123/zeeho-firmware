<!-- index_readmes.py -->

# libsqlite3.so.0.8.6 · ARM:LE:32:v8 · 8fee5b8d6914

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,463 · 未确认 1,221 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 33 · 已解释 0 · 剩余疑点 33

原件路径 `filesystems/spsdk/lib/libsqlite3.so.0.8.6`

原件 SHA-256 `8fee5b8d6914b398d10594c85d39d2c41f0e2d960c014f38814982f3a2fde83f`

分析输入 SHA-256 `8fee5b8d6914b398d10594c85d39d2c41f0e2d960c014f38814982f3a2fde83f`

## 建议阅读顺序

共享库 · sqlite3\_release\_memory、sqlite3\_backup\_remaining、sqlite3\_backup\_pagecount。以下功能依据静态注释推断。

- [0x16d40](functions/0x16d40.c) 直接返回常量 0。
- [0x183a8](functions/0x183a8.c) 读取并返回 param\_1 偏移 0x20 处的字段。
- [0x183ac](functions/0x183ac.c) 读取并返回 param\_1 偏移 0x24 处的字段。

## 调用线索

[0x162c8](functions/0x162c8.c) → [0x16bb0](functions/0x16bb0.c) · [0x16c34](functions/0x16c34.c) → [0x16bd4](functions/0x16bd4.c) · [0x16d08](functions/0x16d08.c) → [0x16c90](functions/0x16c90.c) · [0x16e70](functions/0x16e70.c) → [0x7dbd8](functions/0x7dbd8.c) · [0x16e70](functions/0x16e70.c) → [0x7db7c](functions/0x7db7c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8fee5b8d6914b398` 和地址查找待复核项。
