<!-- index_readmes.py -->

# libdrv_ipc.so · ARM:LE:32:v8 · 992794ca5d73

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 56 · 未确认 23 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libdrv_ipc.so`

原件 SHA-256 `992794ca5d73237afdf97e8de7ac10ca9eaa31ab254b74667c1f8b7acab6ea29`

分析输入 SHA-256 `992794ca5d73237afdf97e8de7ac10ca9eaa31ab254b74667c1f8b7acab6ea29`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10cc8](functions/0x10cc8.c) ELF 退出清理，0x220a4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10c20 调用 \_\_cxa\_finalize，再调用 0x10c68 并将该字节置 1。
- [0x10c44](functions/0x10c44.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10aac](functions/0x10aac.c) 将调用转交给 entry。

## 调用线索

[0x10aac](functions/0x10aac.c) → [0x10c44](functions/0x10c44.c) · [0x10cc8](functions/0x10cc8.c) → [0x10c68](functions/0x10c68.c) · [0x10e80](functions/0x10e80.c) → [0x10d0c](functions/0x10d0c.c) · [0x10eaa](functions/0x10eaa.c) → [0x10d0c](functions/0x10d0c.c) · [0x1102c](functions/0x1102c.c) → [0x10d0c](functions/0x10d0c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
