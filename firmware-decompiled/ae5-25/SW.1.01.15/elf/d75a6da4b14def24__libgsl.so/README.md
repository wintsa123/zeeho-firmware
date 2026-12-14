<!-- index_readmes.py -->

# libgsl.so · ARM:LE:32:v8 · d75a6da4b14d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 93 · 未确认 27 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libgsl.so`

原件 SHA-256 `d75a6da4b14def248fe670cb52d7fd5ecd92254067cd7f0d9fc1e5535022c2ec`

分析输入 SHA-256 `d75a6da4b14def248fe670cb52d7fd5ecd92254067cd7f0d9fc1e5535022c2ec`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、GL\_MutexLock。以下功能依据静态注释推断。

- [0x115cc](functions/0x115cc.c) ELF 退出清理，0x230f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11524 调用 \_\_cxa\_finalize，再调用 0x1156c 并将该字节置 1。
- [0x11548](functions/0x11548.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11770](functions/0x11770.c) 直接返回常量 0。

## 调用线索

[0x115cc](functions/0x115cc.c) → [0x1156c](functions/0x1156c.c) · [0x1128c](functions/0x1128c.c) → [0x11548](functions/0x11548.c) · [0x11df4](functions/0x11df4.c) → [0x11f5c](functions/0x11f5c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
