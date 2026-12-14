<!-- index_readmes.py -->

# input.so · ARM:LE:32:v8 · 69ff7f517aaf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 24 · 未确认 5 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/ts/input.so`

原件 SHA-256 `69ff7f517aafcb829ea90d7a43c211783127376eaaee62cc9b86c1678de541bf`

分析输入 SHA-256 `69ff7f517aafcb829ea90d7a43c211783127376eaaee62cc9b86c1678de541bf`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x106a4](functions/0x106a4.c) ELF 退出清理，0x2205c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10590 调用 \_\_cxa\_finalize，再调用 0x10644 并将该字节置 1。
- [0x10620](functions/0x10620.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10564](functions/0x10564.c) 将调用转交给 entry。

## 调用线索

[0x10564](functions/0x10564.c) → [0x10620](functions/0x10620.c) · [0x106a4](functions/0x106a4.c) → [0x10644](functions/0x10644.c) · [0x10a9c](functions/0x10a9c.c) → [0x107fc](functions/0x107fc.c) · [0x11378](functions/0x11378.c) → [0x107fc](functions/0x107fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
