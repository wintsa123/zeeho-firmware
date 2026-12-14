<!-- index_readmes.py -->

# libplist-2.0.so.3.3.0 · ARM:LE:32:v8 · 5c6827eb38ec

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 206 · 未确认 132 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libplist-2.0.so.3.3.0`

原件 SHA-256 `5c6827eb38ec0def0d046efaab5ee0e451dc6c6f6735196b1cda8e99d5d69c5a`

分析输入 SHA-256 `5c6827eb38ec0def0d046efaab5ee0e451dc6c6f6735196b1cda8e99d5d69c5a`

## 建议阅读顺序

共享库 · plist\_to\_xml\_free、plist\_to\_bin\_free、plist\_new\_dict。以下功能依据静态注释推断。

- [0x146ac](functions/0x146ac.c) 释放堆内存（free）。
- [0x16b94](functions/0x16b94.c) 释放堆内存（free）。
- [0x16ee8](functions/0x16ee8.c) 调用 calloc 分配清零的内存。

## 调用线索

[0x16ee8](functions/0x16ee8.c) → [0x18254](functions/0x18254.c) · [0x118a0](functions/0x118a0.c) → [0x11b94](functions/0x11b94.c) · [0x11c18](functions/0x11c18.c) → [0x11bb8](functions/0x11bb8.c) · [0x11eb0](functions/0x11eb0.c) → [0x11e7c](functions/0x11e7c.c) · [0x1252c](functions/0x1252c.c) → [0x18834](functions/0x18834.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5c6827eb38ec0def` 和地址查找待复核项。
