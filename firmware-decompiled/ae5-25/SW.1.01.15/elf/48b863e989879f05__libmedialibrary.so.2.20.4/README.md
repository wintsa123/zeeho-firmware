<!-- index_readmes.py -->

# libmedialibrary.so.2.20.4 · ARM:LE:32:v8 · 48b863e98987

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 270 · 未确认 61 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/lib/libmedialibrary.so.2.20.4`

原件 SHA-256 `48b863e989879f0539176e680169fe811ee2f7db7972bd119fdb9f785932d0da`

分析输入 SHA-256 `48b863e989879f0539176e680169fe811ee2f7db7972bd119fdb9f785932d0da`

## 建议阅读顺序

共享库 · \~MediaItemImpl、getMask、getId。以下功能依据静态注释推断。

- [0x18d74](functions/0x18d74.c) 析构 MediaItemImpl 对象。
- [0x18d76](functions/0x18d76.c) MediaItemImpl：读取 Mask。
- [0x18d7a](functions/0x18d7a.c) MediaItemImpl：读取 Id。

## 调用线索

[0x167d4](functions/0x167d4.c) → [0x16d64](functions/0x16d64.c) · [0x16de8](functions/0x16de8.c) → [0x16d88](functions/0x16d88.c) · [0x18344](functions/0x18344.c) → [0x1b3ec](functions/0x1b3ec.c) · [0x196ec](functions/0x196ec.c) → [0x1961c](functions/0x1961c.c) · [0x198b0](functions/0x198b0.c) → [0x1961c](functions/0x1961c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `48b863e989879f05` 和地址查找待复核项。
