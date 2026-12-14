<!-- index_readmes.py -->

# libuchardet.so.0.0.7 · ARM:LE:32:v8 · 9a85251f0efb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 143 · 未确认 100 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libuchardet.so.0.0.7`

原件 SHA-256 `9a85251f0efbd8b2581ed54f8b632fa08f8c357e50b5fd2798d1ba2b3c319cfa`

分析输入 SHA-256 `9a85251f0efbd8b2581ed54f8b632fa08f8c357e50b5fd2798d1ba2b3c319cfa`

## 建议阅读顺序

共享库 · uchardet\_new、uchardet\_data\_end、uchardet\_reset。以下功能依据静态注释推断。

- [0x16c18](functions/0x16c18.c) 调用 operator\_new 分配对象存储空间。
- [0x16c9c](functions/0x16c9c.c) 通过表中偏移 0xc 处的函数指针转发调用。
- [0x16cba](functions/0x16cba.c) 通过表中偏移 0x14 处的函数指针转发调用。

## 调用线索

[0x16c18](functions/0x16c18.c) → [0x16cf0](functions/0x16cf0.c) · [0x11c38](functions/0x11c38.c) → [0x11cc8](functions/0x11cc8.c) · [0x11d4c](functions/0x11d4c.c) → [0x11cec](functions/0x11cec.c) · [0x11e4c](functions/0x11e4c.c) → [0x1203c](functions/0x1203c.c) · [0x11e9c](functions/0x11e9c.c) → [0x1203c](functions/0x1203c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9a85251f0efbd8b2` 和地址查找待复核项。
