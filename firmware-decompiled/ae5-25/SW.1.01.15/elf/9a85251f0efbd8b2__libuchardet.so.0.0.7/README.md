<!-- index_readmes.py -->

# libuchardet.so.0.0.7 · ARM:LE:32:v8 · 9a85251f0efb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 143 · 未确认 100 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libuchardet.so.0.0.7`

原件 SHA-256 `9a85251f0efbd8b2581ed54f8b632fa08f8c357e50b5fd2798d1ba2b3c319cfa`

分析输入 SHA-256 `9a85251f0efbd8b2581ed54f8b632fa08f8c357e50b5fd2798d1ba2b3c319cfa`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、uchardet\_new。以下功能依据静态注释推断。

- [0x11d4c](functions/0x11d4c.c) ELF 退出清理，0x49264 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11cb8 调用 \_\_cxa\_finalize，再调用 0x11cec 并将该字节置 1。
- [0x11cc8](functions/0x11cc8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x16c18](functions/0x16c18.c) 调用 operator\_new 分配对象存储空间。

## 调用线索

[0x11d4c](functions/0x11d4c.c) → [0x11cec](functions/0x11cec.c) · [0x16c18](functions/0x16c18.c) → [0x16cf0](functions/0x16cf0.c) · [0x11c38](functions/0x11c38.c) → [0x11cc8](functions/0x11cc8.c) · [0x11e4c](functions/0x11e4c.c) → [0x1203c](functions/0x1203c.c) · [0x11e9c](functions/0x11e9c.c) → [0x1203c](functions/0x1203c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
