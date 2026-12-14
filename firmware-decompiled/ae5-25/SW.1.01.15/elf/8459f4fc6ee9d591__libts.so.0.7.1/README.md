<!-- index_readmes.py -->

# libts.so.0.7.1 · ARM:LE:32:v8 · 8459f4fc6ee9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 54 · 未确认 17 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/lib/libts.so.0.7.1`

原件 SHA-256 `8459f4fc6ee9d59132cf793c43d46ed2378e39be0c7f0836fd07cf4f3bf1d550`

分析输入 SHA-256 `8459f4fc6ee9d59132cf793c43d46ed2378e39be0c7f0836fd07cf4f3bf1d550`

## 建议阅读顺序

共享库 · ts\_fd、ts\_read\_mt、ts\_read\_raw\_mt。以下功能依据静态注释推断。

- [0x10e80](functions/0x10e80.c) 读取并返回 param\_1 指向的值。
- [0x1107c](functions/0x1107c.c) 通过表中偏移 4 处的函数指针转发调用。
- [0x11094](functions/0x11094.c) 通过表中偏移 4 处的函数指针转发调用。

## 调用线索

[0x1091c](functions/0x1091c.c) → [0x10a94](functions/0x10a94.c) · [0x10b18](functions/0x10b18.c) → [0x10ab8](functions/0x10ab8.c) · [0x10c00](functions/0x10c00.c) → [0x10e54](functions/0x10e54.c) · [0x10c00](functions/0x10c00.c) → [0x10bd0](functions/0x10bd0.c) · [0x10c00](functions/0x10c00.c) → [0x10f64](functions/0x10f64.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8459f4fc6ee9d591` 和地址查找待复核项。
