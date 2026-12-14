<!-- index_readmes.py -->

# libts.so.0.7.1 · ARM:LE:32:v8 · 8459f4fc6ee9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 54 · 未确认 17 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/lib/libts.so.0.7.1`

原件 SHA-256 `8459f4fc6ee9d59132cf793c43d46ed2378e39be0c7f0836fd07cf4f3bf1d550`

分析输入 SHA-256 `8459f4fc6ee9d59132cf793c43d46ed2378e39be0c7f0836fd07cf4f3bf1d550`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、ts\_fd。以下功能依据静态注释推断。

- [0x10b18](functions/0x10b18.c) ELF 退出清理，0x220a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10948 调用 \_\_cxa\_finalize，再调用 0x10ab8 并将该字节置 1。
- [0x10a94](functions/0x10a94.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10e80](functions/0x10e80.c) 读取并返回 param\_1 指向的值。

## 调用线索

[0x10b18](functions/0x10b18.c) → [0x10ab8](functions/0x10ab8.c) · [0x1091c](functions/0x1091c.c) → [0x10a94](functions/0x10a94.c) · [0x10c00](functions/0x10c00.c) → [0x10e54](functions/0x10e54.c) · [0x10c00](functions/0x10c00.c) → [0x10bd0](functions/0x10bd0.c) · [0x10c00](functions/0x10c00.c) → [0x10f64](functions/0x10f64.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
