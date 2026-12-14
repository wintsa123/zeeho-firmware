<!-- index_readmes.py -->

# libmid_disp.so · ARM:LE:32:v8 · 534363d389ca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 115 · 未确认 100 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libmid_disp.so`

原件 SHA-256 `534363d389cad65d892599ac971276c93c46b83eb3c1055106da1210836864b7`

分析输入 SHA-256 `534363d389cad65d892599ac971276c93c46b83eb3c1055106da1210836864b7`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、MID\_DISP\_GetVersion。以下功能依据静态注释推断。

- [0x11c7c](functions/0x11c7c.c) ELF 退出清理，0x2504c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11bec 调用 \_\_cxa\_finalize，再调用 0x11c1c 并将该字节置 1。
- [0x11bf8](functions/0x11bf8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x12a10](functions/0x12a10.c) 将 0 写入 \*param\_1。

## 调用线索

[0x11c7c](functions/0x11c7c.c) → [0x11c1c](functions/0x11c1c.c) · [0x11b48](functions/0x11b48.c) → [0x11bf8](functions/0x11bf8.c) · [0x12964](functions/0x12964.c) → [0x12924](functions/0x12924.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
