<!-- index_readmes.py -->

# libnl-3.so.200.26.0 · ARM:LE:32:v8 · 62e9ee5e99c2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 569 · 未确认 279 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

原件路径 `filesystems/spsdk/lib/libnl-3.so.200.26.0`

原件 SHA-256 `62e9ee5e99c2b768fec3e42ae2567b05f6636a88dd0b7f4731751b627ff33337`

分析输入 SHA-256 `62e9ee5e99c2b768fec3e42ae2567b05f6636a88dd0b7f4731751b627ff33337`

## 建议阅读顺序

Netlink 通信。以下功能依据静态注释推断。

- [0x16770](functions/0x16770.c) ELF 退出清理，0x353dc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15bec 调用 \_\_cxa\_finalize，再调用 0x16710 并将该字节置 1。
- [0x165f8](functions/0x165f8.c) 将 getpagesize() 写入 DAT\_00035404。
- [0x168b4](functions/0x168b4.c) 返回表达式 1 &lt; \*(int \*)(param\_1 + 0x10) 的值。

## 调用线索

[0x16770](functions/0x16770.c) → [0x16710](functions/0x16710.c) · [0x15b14](functions/0x15b14.c) → [0x166ec](functions/0x166ec.c) · [0x168a0](functions/0x168a0.c) → [0x167b4](functions/0x167b4.c) · [0x1698c](functions/0x1698c.c) → [0x1b1b8](functions/0x1b1b8.c) · [0x16bc8](functions/0x16bc8.c) → [0x1b1b8](functions/0x1b1b8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
