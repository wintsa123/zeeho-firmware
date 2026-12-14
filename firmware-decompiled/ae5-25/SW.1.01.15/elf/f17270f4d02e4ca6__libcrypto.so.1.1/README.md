<!-- index_readmes.py -->

# libcrypto.so.1.1 · ARM:LE:32:v8 · f17270f4d02e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 5,385 · 未确认 3,833 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 146 · 已解释 0 · 剩余疑点 146

原件路径 `filesystems/spsdk/lib/libcrypto.so.1.1`

原件 SHA-256 `f17270f4d02e4ca6d84bb1e2aa4a739cd02f03a019fdadb028ad328c9b891635`

分析输入 SHA-256 `f17270f4d02e4ca6d84bb1e2aa4a739cd02f03a019fdadb028ad328c9b891635`

## 建议阅读顺序

共享库 · AES\_cfb128\_encrypt、AES\_cfb1\_encrypt、AES\_cfb8\_encrypt。以下功能依据静态注释推断。

- [0x615e0](functions/0x615e0.c) 将调用转交给 CRYPTO\_cfb128\_encrypt。
- [0x6160c](functions/0x6160c.c) 将调用转交给 CRYPTO\_cfb128\_1\_encrypt。
- [0x61638](functions/0x61638.c) 将调用转交给 CRYPTO\_cfb128\_8\_encrypt。

## 调用线索

[0x615e0](functions/0x615e0.c) → [0x1197ec](functions/0x1197ec.c) · [0x6160c](functions/0x6160c.c) → [0x119d48](functions/0x119d48.c) · [0x61638](functions/0x61638.c) → [0x119e6c](functions/0x119e6c.c) · [0x5f3d4](functions/0x5f3d4.c) → [0x60208](functions/0x60208.c) · [0x60000](functions/0x60000.c) → [0x66006](functions/0x66006.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f17270f4d02e4ca6` 和地址查找待复核项。
