<!-- index_readmes.py -->

# libatomic.so.1.2.0 · ARM:LE:32:v8 · 7b62584d28d6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 113 · 未确认 78 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/rootfs/lib/libatomic.so.1.2.0`

原件 SHA-256 `7b62584d28d6e55574b9e848436b0efcfc1878945f16325c59fbf1ee7d692648`

分析输入 SHA-256 `7b62584d28d6e55574b9e848436b0efcfc1878945f16325c59fbf1ee7d692648`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、atomic\_thread\_fence。以下功能依据静态注释推断。

- [0x11708](functions/0x11708.c) ELF 退出清理，0x25080 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11574 调用 \_\_cxa\_finalize，再调用 0x116a8 并将该字节置 1。
- [0x11684](functions/0x11684.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11fbc](functions/0x11fbc.c) 执行内存屏障（DataMemoryBarrier）。

## 调用线索

[0x11708](functions/0x11708.c) → [0x116a8](functions/0x116a8.c) · [0x11538](functions/0x11538.c) → [0x11684](functions/0x11684.c) · [0x11c50](functions/0x11c50.c) → [0x11bac](functions/0x11bac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
