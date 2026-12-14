<!-- index_readmes.py -->

# libbt-vendor.so · ARM:LE:32:v8 · b764c16a61c5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 476 · 未确认 164 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 9 · 已解释 0 · 剩余疑点 9

原件路径 `filesystems/spsdk/lib/libbt-vendor.so`

原件 SHA-256 `b764c16a61c513d28239e72a5f1e11b84875531832bedd11d83be45cf94bab1e`

分析输入 SHA-256 `b764c16a61c513d28239e72a5f1e11b84875531832bedd11d83be45cf94bab1e`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x15994](functions/0x15994.c) ELF 退出清理，0x36200 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14d78 调用 \_\_cxa\_finalize，再调用 0x15934 并将该字节置 1。
- [0x15910](functions/0x15910.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x16d18](functions/0x16d18.c) 直接返回常量 0xffffffff。

## 调用线索

[0x15994](functions/0x15994.c) → [0x15934](functions/0x15934.c) · [0x14c64](functions/0x14c64.c) → [0x15910](functions/0x15910.c) · [0x17724](functions/0x17724.c) → [0x17454](functions/0x17454.c) · [0x17e74](functions/0x17e74.c) → [0x17454](functions/0x17454.c) · [0x19150](functions/0x19150.c) → [0x19070](functions/0x19070.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
