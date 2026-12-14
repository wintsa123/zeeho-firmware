<!-- index_readmes.py -->

# libwifi_common.so.1.11.3 · ARM:LE:32:v8 · 67b71963d486

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 217 · 未确认 17 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/lib/libwifi_common.so.1.11.3`

原件 SHA-256 `67b71963d486457ce371e4b8314a1ae90871e0b4d21a7e37770838efa1594c2b`

分析输入 SHA-256 `67b71963d486457ce371e4b8314a1ae90871e0b4d21a7e37770838efa1594c2b`

## 建议阅读顺序

无线网络。以下功能依据静态注释推断。

- [0x1625c](functions/0x1625c.c) ELF 退出清理，0x2a1b8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x161a8 调用 \_\_cxa\_finalize，再调用 0x161fc 并将该字节置 1。
- [0x161d8](functions/0x161d8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x163d0](functions/0x163d0.c) 直接返回常量 2。

## 调用线索

[0x1625c](functions/0x1625c.c) → [0x161fc](functions/0x161fc.c) · [0x15e5c](functions/0x15e5c.c) → [0x161d8](functions/0x161d8.c) · [0x174a0](functions/0x174a0.c) → [0x1713c](functions/0x1713c.c) · [0x174a8](functions/0x174a8.c) → [0x1713c](functions/0x1713c.c) · [0x174b0](functions/0x174b0.c) → [0x1713c](functions/0x1713c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
