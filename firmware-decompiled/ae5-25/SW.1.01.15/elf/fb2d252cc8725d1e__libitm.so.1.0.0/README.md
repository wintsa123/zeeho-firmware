<!-- index_readmes.py -->

# libitm.so.1.0.0 · ARM:LE:32:v8 · fb2d252cc872

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 301 · 未确认 245 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 72 · 已解释 0 · 剩余疑点 72

原件路径 `filesystems/rootfs/lib/libitm.so.1.0.0`

原件 SHA-256 `fb2d252cc8725d1e031da6499cb5a1808477b97e2c6090937830f15b38f5620b`

分析输入 SHA-256 `fb2d252cc8725d1e031da6499cb5a1808477b97e2c6090937830f15b38f5620b`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_FINI、\_DT\_INIT。以下功能依据静态注释推断。

- [0x13e00](functions/0x13e00.c) ELF 退出清理，0x30140 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x139d0 调用 \_\_cxa\_finalize，再调用 0x13da0 并将该字节置 1。
- [0x1d9b8](functions/0x1d9b8.c) ELF 终止入口，保存 r3、lr 后恢复 r3 并返回，无额外操作。
- [0x139a4](functions/0x139a4.c) 将调用转交给 FUN\_00013d7c，不传入参数。

## 调用线索

[0x139a4](functions/0x139a4.c) → [0x13d7c](functions/0x13d7c.c) · [0x13e00](functions/0x13e00.c) → [0x13da0](functions/0x13da0.c) · [0x13f38](functions/0x13f38.c) → [0x13ed4](functions/0x13ed4.c) · [0x14064](functions/0x14064.c) → [0x13f4c](functions/0x13f4c.c) · [0x1413c](functions/0x1413c.c) → [0x16fac](functions/0x16fac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
