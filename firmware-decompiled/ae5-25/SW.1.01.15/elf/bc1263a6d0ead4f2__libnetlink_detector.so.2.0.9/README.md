<!-- index_readmes.py -->

# libnetlink_detector.so.2.0.9 · ARM:LE:32:v8 · bc1263a6d0ea

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 179 · 未确认 40 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libnetlink_detector.so.2.0.9`、`filesystems/spsdk/lib/libnetlink_detector.so.2.1.0`

原件 SHA-256 `bc1263a6d0ead4f21ad96aaba1f09136d219a24debcdb4fd37b19b0c97daa922`

分析输入 SHA-256 `bc1263a6d0ead4f21ad96aaba1f09136d219a24debcdb4fd37b19b0c97daa922`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、setNonBlocking。以下功能依据静态注释推断。

- [0x153dc](functions/0x153dc.c) ELF 退出清理，0x2a1b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15334 调用 \_\_cxa\_finalize，再调用 0x1537c 并将该字节置 1。
- [0x15358](functions/0x15358.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x155b4](functions/0x155b4.c) 设置 NonBlocking。

## 调用线索

[0x153dc](functions/0x153dc.c) → [0x1537c](functions/0x1537c.c) · [0x14ec8](functions/0x14ec8.c) → [0x15358](functions/0x15358.c) · [0x1544c](functions/0x1544c.c) → [0x15420](functions/0x15420.c) · [0x15688](functions/0x15688.c) → [0x1544c](functions/0x1544c.c) · [0x15688](functions/0x15688.c) → [0x1554c](functions/0x1554c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
