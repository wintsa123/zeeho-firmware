<!-- index_readmes.py -->

# libthread_db-1.0.so · ARM:LE:32:v8 · 84a3986b7f06

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 75 · 未确认 52 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/rootfs/lib/libthread_db-1.0.so`

原件 SHA-256 `84a3986b7f067b7fb5f491cca4f848a15a9961a8180215094bb7ceca96489b44`

分析输入 SHA-256 `84a3986b7f067b7fb5f491cca4f848a15a9961a8180215094bb7ceca96489b44`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10fec](functions/0x10fec.c) ELF 退出清理，0x25184 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10eb0 调用 \_\_cxa\_finalize，再调用 0x10f8c 并将该字节置 1。
- [0x10f68](functions/0x10f68.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10e6c](functions/0x10e6c.c) 将调用转交给 entry。

## 调用线索

[0x10e6c](functions/0x10e6c.c) → [0x10f68](functions/0x10f68.c) · [0x10fec](functions/0x10fec.c) → [0x10f8c](functions/0x10f8c.c) · [0x11080](functions/0x11080.c) → [0x12d4c](functions/0x12d4c.c) · [0x11178](functions/0x11178.c) → [0x12d4c](functions/0x12d4c.c) · [0x11178](functions/0x11178.c) → [0x13178](functions/0x13178.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
