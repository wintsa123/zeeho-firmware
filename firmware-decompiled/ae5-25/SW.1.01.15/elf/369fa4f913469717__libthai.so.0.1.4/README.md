<!-- index_readmes.py -->

# libthai.so.0.1.4 · ARM:LE:32:v8 · 369fa4f91346

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 124 · 未确认 56 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libthai.so.0.1.4`

原件 SHA-256 `369fa4f9134697179816649b248c9e15a582ddd641136543b8509c9f44c271fd`

分析输入 SHA-256 `369fa4f9134697179816649b248c9e15a582ddd641136543b8509c9f44c271fd`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、th\_istis、th\_iseng。以下功能依据静态注释推断。

- [0x11844](functions/0x11844.c) ELF 退出清理，0x26910 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11614 调用 \_\_cxa\_finalize，再调用 0x117e4 并将该字节置 1。
- [0x11888](functions/0x11888.c) 返回表达式 \*(ushort \*)(\_th\_ctype\_tbl + param\_1 \* 2) &amp; 1 的值。
- [0x118b4](functions/0x118b4.c) 返回表达式 (param\_1 &amp; 0x80) == 0 的值。

## 调用线索

[0x11844](functions/0x11844.c) → [0x117e4](functions/0x117e4.c) · [0x115e8](functions/0x115e8.c) → [0x117c0](functions/0x117c0.c) · [0x122a4](functions/0x122a4.c) → [0x120c8](functions/0x120c8.c) · [0x122bc](functions/0x122bc.c) → [0x120c8](functions/0x120c8.c) · [0x12344](functions/0x12344.c) → [0x122d4](functions/0x122d4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
