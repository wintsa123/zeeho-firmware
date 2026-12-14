<!-- index_readmes.py -->

# libaiot.so · ARM:LE:32:v8 · c5a3fe2dd5f6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,002 · 未确认 564 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 37 · 已解释 0 · 剩余疑点 37

原件路径 `filesystems/spsdk/lib/libaiot.so`

原件 SHA-256 `c5a3fe2dd5f6061aa6d7431f7832f49f1dea08d63885fd89dfadb60a94914680`

分析输入 SHA-256 `c5a3fe2dd5f6061aa6d7431f7832f49f1dea08d63885fd89dfadb60a94914680`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、core\_sysdep\_free。以下功能依据静态注释推断。

- [0x1a3dc](functions/0x1a3dc.c) ELF 退出清理，0x53704 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x19204 调用 \_\_cxa\_finalize，再调用 0x1a37c 并将该字节置 1。
- [0x1a358](functions/0x1a358.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1a4cc](functions/0x1a4cc.c) 释放堆内存（free）。

## 调用线索

[0x1a3dc](functions/0x1a3dc.c) → [0x1a37c](functions/0x1a37c.c) · [0x19074](functions/0x19074.c) → [0x1a358](functions/0x1a358.c) · [0x1a4b0](functions/0x1a4b0.c) → [0x1a44a](functions/0x1a44a.c) · [0x1a4d0](functions/0x1a4d0.c) → [0x38900](functions/0x38900.c) · [0x1a578](functions/0x1a578.c) → [0x1a44a](functions/0x1a44a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
