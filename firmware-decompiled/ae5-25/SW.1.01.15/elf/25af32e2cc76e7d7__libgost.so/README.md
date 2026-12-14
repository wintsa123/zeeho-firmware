<!-- index_readmes.py -->

# libgost.so · ARM:LE:32:v8 · 25af32e2cc76

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 317 · 未确认 105 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/engines/libgost.so`

原件 SHA-256 `25af32e2cc76e7d76a993d091c342da098106c6b4df1044b9f1f22337160f9ca`

分析输入 SHA-256 `25af32e2cc76e7d76a993d091c342da098106c6b4df1044b9f1f22337160f9ca`

## 建议阅读顺序

共享库 · gost\_destroy、register\_ameth\_gost、d2i\_GOST\_KEY\_TRANSPORT。以下功能依据静态注释推断。

- [0x180a0](functions/0x180a0.c) 按字节填充内存（memset）。
- [0x1afc8](functions/0x1afc8.c) 注册 ameth\_gost。
- [0x1b250](functions/0x1b250.c) 将调用转交给 ASN1\_item\_d2i。

## 调用线索

[0x14248](functions/0x14248.c) → [0x14ad8](functions/0x14ad8.c) · [0x14bac](functions/0x14bac.c) → [0x14afc](functions/0x14afc.c) · [0x14d8c](functions/0x14d8c.c) → [0x1f910](functions/0x1f910.c) · [0x14d8c](functions/0x14d8c.c) → [0x1ff78](functions/0x1ff78.c) · [0x14d8c](functions/0x14d8c.c) → [0x1dd98](functions/0x1dd98.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `25af32e2cc76e7d7` 和地址查找待复核项。
