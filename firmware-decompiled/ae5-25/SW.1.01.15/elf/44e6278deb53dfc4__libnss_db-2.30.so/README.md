<!-- index_readmes.py -->

# libnss_db-2.30.so · ARM:LE:32:v8 · 44e6278deb53

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 118 · 未确认 69 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/rootfs/lib/libnss_db-2.30.so`

原件 SHA-256 `44e6278deb53dfc46deab5c015159be099bae89774eba1e787a521fb2d0c9f17`

分析输入 SHA-256 `44e6278deb53dfc46deab5c015159be099bae89774eba1e787a521fb2d0c9f17`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x11400](functions/0x11400.c) ELF 退出清理，0x260d4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x111cc 调用 \_\_cxa\_finalize，再调用 0x113a0 并将该字节置 1。
- [0x11370](functions/0x11370.c) 按 Thumb 解码后可见直接调用 abort 终止进程。
- [0x11194](functions/0x11194.c) 将调用转交给 FUN\_0001137c，不传入参数。

## 调用线索

[0x11194](functions/0x11194.c) → [0x1137c](functions/0x1137c.c) · [0x11400](functions/0x11400.c) → [0x113a0](functions/0x113a0.c) · [0x11444](functions/0x11444.c) → [0x1393c](functions/0x1393c.c) · [0x114a8](functions/0x114a8.c) → [0x139ac](functions/0x139ac.c) · [0x114f0](functions/0x114f0.c) → [0x1393c](functions/0x1393c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
