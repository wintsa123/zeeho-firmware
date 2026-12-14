<!-- index_readmes.py -->

# libbinder.so · ARM:LE:32:v8 · a4e36ed1d5a8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,064 · 未确认 175 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/libbinder.so`

原件 SHA-256 `a4e36ed1d5a8fb760b3119c3e2d54f4ce599766ad9df549a2be641fd99351eae`

分析输入 SHA-256 `a4e36ed1d5a8fb760b3119c3e2d54f4ce599766ad9df549a2be641fd99351eae`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、IInterface、IInterface。以下功能依据静态注释推断。

- [0x28d60](functions/0x28d60.c) ELF 退出清理，0x48778 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x289dc 调用 \_\_cxa\_finalize，再调用 0x28d00 并将该字节置 1。
- [0x28da4](functions/0x28da4.c) 构造 IInterface 对象。
- [0x28db4](functions/0x28db4.c) 构造 IInterface 对象。

## 调用线索

[0x28d60](functions/0x28d60.c) → [0x28d00](functions/0x28d00.c) · [0x277a8](functions/0x277a8.c) → [0x28cdc](functions/0x28cdc.c) · [0x27b04](functions/0x27b04.c) → [0x2f7fc](functions/0x2f7fc.c) · [0x2a1b4](functions/0x2a1b4.c) → [0x2a15c](functions/0x2a15c.c) · [0x2bea0](functions/0x2bea0.c) → [0x2bdd8](functions/0x2bdd8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
