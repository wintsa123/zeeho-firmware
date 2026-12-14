<!-- index_readmes.py -->

# libaiot.so · ARM:LE:32:v8 · c5a3fe2dd5f6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,002 · 未确认 564 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 37 · 已解释 0 · 剩余疑点 37

原件路径 `filesystems/spsdk/lib/libaiot.so`

原件 SHA-256 `c5a3fe2dd5f6061aa6d7431f7832f49f1dea08d63885fd89dfadb60a94914680`

分析输入 SHA-256 `c5a3fe2dd5f6061aa6d7431f7832f49f1dea08d63885fd89dfadb60a94914680`

## 建议阅读顺序

共享库 · core\_sysdep\_free、utils\_md5\_init、mbedtls\_asn1\_get\_alg\_null。以下功能依据静态注释推断。

- [0x1a4cc](functions/0x1a4cc.c) 释放堆内存（free）。
- [0x1d4d4](functions/0x1d4d4.c) 按字节填充内存（memset）。
- [0x1ef32](functions/0x1ef32.c) 调用 mbedtls\_asn1\_get\_alg 并返回其结果。

## 调用线索

[0x19074](functions/0x19074.c) → [0x1a358](functions/0x1a358.c) · [0x1a3dc](functions/0x1a3dc.c) → [0x1a37c](functions/0x1a37c.c) · [0x1a4b0](functions/0x1a4b0.c) → [0x1a44a](functions/0x1a44a.c) · [0x1a4d0](functions/0x1a4d0.c) → [0x38900](functions/0x38900.c) · [0x1a578](functions/0x1a578.c) → [0x1a44a](functions/0x1a44a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c5a3fe2dd5f6061a` 和地址查找待复核项。
