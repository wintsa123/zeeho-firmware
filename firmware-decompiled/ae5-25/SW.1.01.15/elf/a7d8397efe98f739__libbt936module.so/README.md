<!-- index_readmes.py -->

# libbt936module.so · ARM:LE:32:v8 · a7d8397efe98

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 334 · 未确认 62 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spapp/lib/module/libbt936module.so`

原件 SHA-256 `a7d8397efe98f73993997fa65e4727cc80fef51e4fa8e07a60bb72bd4a8beaea`

分析输入 SHA-256 `a7d8397efe98f73993997fa65e4727cc80fef51e4fa8e07a60bb72bd4a8beaea`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x16718](functions/0x16718.c) ELF 退出清理，0x3238c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16640 调用 \_\_cxa\_finalize，再调用 0x166b8 并将该字节置 1。
- [0x16694](functions/0x16694.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1675c](functions/0x1675c.c) Module：读取 ModuleObj。

## 调用线索

[0x16718](functions/0x16718.c) → [0x166b8](functions/0x166b8.c) · [0x15e30](functions/0x15e30.c) → [0x16694](functions/0x16694.c) · [0x16a78](functions/0x16a78.c) → [0x16a52](functions/0x16a52.c) · [0x16ac2](functions/0x16ac2.c) → [0x16a52](functions/0x16a52.c) · [0x16ad2](functions/0x16ad2.c) → [0x16a52](functions/0x16a52.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
