<!-- index_readmes.py -->

# libdevice_client.so.2.0.6 · ARM:LE:32:v8 · 0c9e257ae77c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 97 · 未确认 6 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/libdevice_client.so.2.0.6`

原件 SHA-256 `0c9e257ae77c69f9f443ee11edf550d2337d585e5ba16f3fa5afd78ce47583cc`

分析输入 SHA-256 `0c9e257ae77c69f9f443ee11edf550d2337d585e5ba16f3fa5afd78ce47583cc`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、startup、startup。以下功能依据静态注释推断。

- [0x1290c](functions/0x1290c.c) ELF 退出清理，0x240f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x127cc 调用 \_\_cxa\_finalize，再调用 0x128ac 并将该字节置 1。
- [0x12950](functions/0x12950.c) 通过表中偏移 0x10 处的函数指针转发调用。
- [0x12960](functions/0x12960.c) 将调用转交给 startup，不传入参数。

## 调用线索

[0x1290c](functions/0x1290c.c) → [0x128ac](functions/0x128ac.c) · [0x125a4](functions/0x125a4.c) → [0x12888](functions/0x12888.c) · [0x12f50](functions/0x12f50.c) → [0x12ca8](functions/0x12ca8.c) · [0x12fe0](functions/0x12fe0.c) → [0x12ca8](functions/0x12ca8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
