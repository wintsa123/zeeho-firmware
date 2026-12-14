<!-- index_readmes.py -->

# libpowermanagermodule.so · ARM:LE:32:v8 · 752765ff9e97

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 196 · 未确认 37 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spapp/lib/module/libpowermanagermodule.so`

原件 SHA-256 `752765ff9e97d0d5d03b3e07c7ef1c85b5b6c1a24c27fa550bb5eb39a84c84ae`

分析输入 SHA-256 `752765ff9e97d0d5d03b3e07c7ef1c85b5b6c1a24c27fa550bb5eb39a84c84ae`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、getModuleObj。以下功能依据静态注释推断。

- [0x14260](functions/0x14260.c) ELF 退出清理，0x29274 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14184 调用 \_\_cxa\_finalize，再调用 0x14200 并将该字节置 1。
- [0x141dc](functions/0x141dc.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x142a4](functions/0x142a4.c) Module：读取 ModuleObj。

## 调用线索

[0x14260](functions/0x14260.c) → [0x14200](functions/0x14200.c) · [0x13b44](functions/0x13b44.c) → [0x141dc](functions/0x141dc.c) · [0x1447c](functions/0x1447c.c) → [0x14456](functions/0x14456.c) · [0x1448c](functions/0x1448c.c) → [0x14456](functions/0x14456.c) · [0x1449c](functions/0x1449c.c) → [0x14456](functions/0x14456.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
