<!-- index_readmes.py -->

# libplist.so · ARM:LE:32:v8 · 261af8639643

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 250 · 未确认 129 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libplist.so`

原件 SHA-256 `261af8639643712c8857668906534ed90f500a65f72c8cf14de4d1d81fbd8079`

分析输入 SHA-256 `261af8639643712c8857668906534ed90f500a65f72c8cf14de4d1d81fbd8079`

## 建议阅读顺序

共享库 · plist\_bin\_init、plist\_bin\_deinit、byte\_array\_new。以下功能依据静态注释推断。

- [0x132dc](functions/0x132dc.c) 直接返回，伪代码中未见其他操作。
- [0x132de](functions/0x132de.c) 直接返回，伪代码中未见其他操作。
- [0x13ab0](functions/0x13ab0.c) 调用 malloc 分配堆内存。

## 调用线索

[0x120c0](functions/0x120c0.c) → [0x126c0](functions/0x126c0.c) · [0x12744](functions/0x12744.c) → [0x126e4](functions/0x126e4.c) · [0x1289e](functions/0x1289e.c) → [0x12834](functions/0x12834.c) · [0x12948](functions/0x12948.c) → [0x12788](functions/0x12788.c) · [0x132e0](functions/0x132e0.c) → [0x12948](functions/0x12948.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `261af8639643712c` 和地址查找待复核项。
