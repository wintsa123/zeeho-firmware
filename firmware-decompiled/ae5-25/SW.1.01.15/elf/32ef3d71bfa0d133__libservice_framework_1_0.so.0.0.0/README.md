<!-- index_readmes.py -->

# libservice_framework_1_0.so.0.0.0 · ARM:LE:32:v8 · 32ef3d71bfa0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 546 · 未确认 59 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libservice_framework_1_0.so.0.0.0`

原件 SHA-256 `32ef3d71bfa0d13319c5f6c32d02d6c211f4b367ac95b2836e5de4966eb093a9`

分析输入 SHA-256 `32ef3d71bfa0d13319c5f6c32d02d6c211f4b367ac95b2836e5de4966eb093a9`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\~sp、\~Mutex。以下功能依据静态注释推断。

- [0x2165c](functions/0x2165c.c) ELF 退出清理，0x3a408 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x21424 调用 \_\_cxa\_finalize，再调用 0x215fc 并将该字节置 1。
- [0x216a0](functions/0x216a0.c) 析构 sp 对象。
- [0x216ba](functions/0x216ba.c) 析构 Mutex 对象。

## 调用线索

[0x2165c](functions/0x2165c.c) → [0x215fc](functions/0x215fc.c) · [0x20b14](functions/0x20b14.c) → [0x215d8](functions/0x215d8.c) · [0x21728](functions/0x21728.c) → [0x216c6](functions/0x216c6.c) · [0x21800](functions/0x21800.c) → [0x216c6](functions/0x216c6.c) · [0x219c8](functions/0x219c8.c) → [0x21924](functions/0x21924.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
