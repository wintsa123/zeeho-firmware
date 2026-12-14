<!-- index_readmes.py -->

# libplaybackfunction.so · ARM:LE:32:v8 · 239c76bba8e6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 200 · 未确认 34 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/libplaybackfunction.so`

原件 SHA-256 `239c76bba8e6673b4e6787524fa997eb35a42268edd8c98baae208afb580750e`

分析输入 SHA-256 `239c76bba8e6673b4e6787524fa997eb35a42268edd8c98baae208afb580750e`

## 建议阅读顺序

共享库 · type、isSeekable、programNum。以下功能依据静态注释推断。

- [0x13f04](functions/0x13f04.c) 读取并返回 this 偏移 0x20 处的字段。
- [0x13f44](functions/0x13f44.c) FFmpegMetaData：判断是否为 Seekable。
- [0x13f58](functions/0x13f58.c) 读取并返回 this 偏移 0x18 处的字段。

## 调用线索

[0x137ec](functions/0x137ec.c) → [0x13e3c](functions/0x13e3c.c) · [0x139b8](functions/0x139b8.c) → [0x16df4](functions/0x16df4.c) · [0x13ec0](functions/0x13ec0.c) → [0x13e60](functions/0x13e60.c) · [0x159c8](functions/0x159c8.c) → [0x16df4](functions/0x16df4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `239c76bba8e6673b` 和地址查找待复核项。
