<!-- index_readmes.py -->

# libutil-2.30.so · ARM:LE:32:v8 · a8bdf95076e9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 8 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/rootfs/lib/libutil-2.30.so`

原件 SHA-256 `a8bdf95076e9d4074a84c889741850c7aa6a0ff3d4f290ac7e8d49586b75eac2`

分析输入 SHA-256 `a8bdf95076e9d4074a84c889741850c7aa6a0ff3d4f290ac7e8d49586b75eac2`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10a48](functions/0x10a48.c) ELF 退出清理，0x220a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10844 调用 \_\_cxa\_finalize，再调用 0x109e8 并将该字节置 1。
- [0x109c4](functions/0x109c4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10818](functions/0x10818.c) 将调用转交给 entry。

## 调用线索

[0x10818](functions/0x10818.c) → [0x109c4](functions/0x109c4.c) · [0x10a48](functions/0x10a48.c) → [0x109e8](functions/0x109e8.c) · [0x10b10](functions/0x10b10.c) → [0x10a8c](functions/0x10a8c.c) · [0x10e08](functions/0x10e08.c) → [0x10d84](functions/0x10d84.c) · [0x10f1c](functions/0x10f1c.c) → [0x10e08](functions/0x10e08.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
