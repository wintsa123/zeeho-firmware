<!-- index_readmes.py -->

# libavfilter.so.5.2.103 · ARM:LE:32:v8 · ca9525c4e73f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 676 · 未确认 405 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 6 · 已解释 0 · 剩余疑点 6

原件路径 `filesystems/spsdk/lib/libavfilter.so.5.2.103`

原件 SHA-256 `ca9525c4e73f64673340a4c6d67d1b68cb340aa7c9f559fbd039f9b51fe5b233`

分析输入 SHA-256 `ca9525c4e73f64673340a4c6d67d1b68cb340aa7c9f559fbd039f9b51fe5b233`

## 建议阅读顺序

音视频处理。以下功能依据静态注释推断。

- [0x38760](functions/0x38760.c) 直接返回常量 0x50267。
- [0x38a4c](functions/0x38a4c.c) 读取并返回 param\_1 偏移 0x94 处的字段。
- [0x38a54](functions/0x38a54.c) 将 param\_2 写入 param\_1 偏移 0x90 处的字段。

## 调用线索

[0x1e6a4](functions/0x1e6a4.c) → [0x272a0](functions/0x272a0.c) · [0x1f710](functions/0x1f710.c) → [0x3fe9c](functions/0x3fe9c.c) · [0x1f710](functions/0x1f710.c) → [0x3fef0](functions/0x3fef0.c) · [0x1f928](functions/0x1f928.c) → [0x387a8](functions/0x387a8.c) · [0x1f9d0](functions/0x1f9d0.c) → [0x387a8](functions/0x387a8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ca9525c4e73f6467` 和地址查找待复核项。
