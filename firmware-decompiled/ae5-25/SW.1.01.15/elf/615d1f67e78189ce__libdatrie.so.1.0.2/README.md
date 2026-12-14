<!-- index_readmes.py -->

# libdatrie.so.1.0.2 · ARM:LE:32:v8 · 615d1f67e781

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 99 · 未确认 63 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libdatrie.so.1.0.2`

原件 SHA-256 `615d1f67e78189cef8780bfa6173cf7deebcd3e7a607b927e5502a49012366e6`

分析输入 SHA-256 `615d1f67e78189cef8780bfa6173cf7deebcd3e7a607b927e5502a49012366e6`

## 建议阅读顺序

共享库 · trie\_is\_dirty、trie\_state\_free、trie\_state\_is\_single。以下功能依据静态注释推断。

- [0x119cc](functions/0x119cc.c) 读取并返回 param\_1 偏移 0xc 处的字段。
- [0x11d1c](functions/0x11d1c.c) 释放堆内存（free）。
- [0x11de4](functions/0x11de4.c) 读取并返回 param\_1 偏移 10 处的字段。

## 调用线索

[0x10974](functions/0x10974.c) → [0x10a88](functions/0x10a88.c) · [0x10b0c](functions/0x10b0c.c) → [0x10aac](functions/0x10aac.c) · [0x10d0c](functions/0x10d0c.c) → [0x10b50](functions/0x10b50.c) · [0x10dc0](functions/0x10dc0.c) → [0x10b74](functions/0x10b74.c) · [0x10e2c](functions/0x10e2c.c) → [0x10e08](functions/0x10e08.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `615d1f67e78189ce` 和地址查找待复核项。
