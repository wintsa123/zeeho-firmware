<!-- index_readmes.py -->

# libblkid.so.1.1.0 · ARM:LE:32:v8 · b80ec6d5c1a4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 668 · 未确认 399 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libblkid.so.1.1.0`

原件 SHA-256 `b80ec6d5c1a416b1455928862e522fb9200594ded34c18e4c7059d204f241d87`

分析输入 SHA-256 `b80ec6d5c1a416b1455928862e522fb9200594ded34c18e4c7059d204f241d87`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、blkid\_probe\_get\_devno。以下功能依据静态注释推断。

- [0x15f1c](functions/0x15f1c.c) ELF 退出清理，0x4f5b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x153d0 调用 \_\_cxa\_finalize，再调用 0x15ebc 并将该字节置 1。
- [0x15e98](functions/0x15e98.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1a84c](functions/0x1a84c.c) 读取并返回 param\_1 偏移 0x18 处的字段。

## 调用线索

[0x15f1c](functions/0x15f1c.c) → [0x15ebc](functions/0x15ebc.c) · [0x15308](functions/0x15308.c) → [0x15e98](functions/0x15e98.c) · [0x15f98](functions/0x15f98.c) → [0x15f60](functions/0x15f60.c) · [0x1625c](functions/0x1625c.c) → [0x29f40](functions/0x29f40.c) · [0x1625c](functions/0x1625c.c) → [0x16910](functions/0x16910.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
