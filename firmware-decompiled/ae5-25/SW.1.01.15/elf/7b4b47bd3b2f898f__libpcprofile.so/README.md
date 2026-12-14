<!-- index_readmes.py -->

# libpcprofile.so · ARM:LE:32:v8 · 7b4b47bd3b2f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 16 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/rootfs/lib/libpcprofile.so`

原件 SHA-256 `7b4b47bd3b2f898f7e06f38eecae2ed3b3291a07ebdf99422cfdf62ac84c7a0e`

分析输入 SHA-256 `7b4b47bd3b2f898f7e06f38eecae2ed3b3291a07ebdf99422cfdf62ac84c7a0e`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10538](functions/0x10538.c) ELF 退出清理，0x2103c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x103cc 调用 \_\_cxa\_finalize，再调用 0x104d8 并将该字节置 1。
- [0x103ac](functions/0x103ac.c) 将调用转交给 FUN\_000104b4，不传入参数。
- [0x104b4](functions/0x104b4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x103ac](functions/0x103ac.c) → [0x104b4](functions/0x104b4.c) · [0x10538](functions/0x10538.c) → [0x104d8](functions/0x104d8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
