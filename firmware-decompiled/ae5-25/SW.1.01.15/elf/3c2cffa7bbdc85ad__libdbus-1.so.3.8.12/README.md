<!-- index_readmes.py -->

# libdbus-1.so.3.8.12 · ARM:LE:32:v8 · 3c2cffa7bbdc

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,098 · 未确认 807 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 20 · 已解释 0 · 剩余疑点 20

原件路径 `filesystems/spsdk/lib/libdbus-1.so.3.8.12`

原件 SHA-256 `3c2cffa7bbdc85adcd1b5f0e223a786adfbc6f85879f97e70e207cd550485283`

分析输入 SHA-256 `3c2cffa7bbdc85adcd1b5f0e223a786adfbc6f85879f97e70e207cd550485283`

## 建议阅读顺序

共享库 · entry、dbus\_address\_entry\_get\_method、dbus\_message\_contains\_unix\_fds。以下功能依据静态注释推断。

- [0x42015d98](functions/0x42015d98.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x420160e4](functions/0x420160e4.c) 读取并返回 param\_1 指向的值。
- [0x420249c8](functions/0x420249c8.c) 返回表达式 \*(int \*)(param\_1 + 0x70) != 0 的值。

## 调用线索

[0x420152ec](functions/0x420152ec.c) → [0x42015d98](functions/0x42015d98.c) · [0x42015e1c](functions/0x42015e1c.c) → [0x42015dbc](functions/0x42015dbc.c) · [0x42015e60](functions/0x42015e60.c) → [0x4202d520](functions/0x4202d520.c) · [0x42015e60](functions/0x42015e60.c) → [0x4202c6b8](functions/0x4202c6b8.c) · [0x42015e60](functions/0x42015e60.c) → [0x4202c68c](functions/0x4202c68c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3c2cffa7bbdc85ad` 和地址查找待复核项。
