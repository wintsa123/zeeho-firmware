<!-- index_readmes.py -->

# libservice_framework_2_0.so.1.0.4 · ARM:LE:32:v8 · 2e19de13cd74

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 325 · 未确认 181 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 11 · 已解释 0 · 剩余疑点 11

原件路径 `filesystems/spsdk/lib/libservice_framework_2_0.so.1.0.4`

原件 SHA-256 `2e19de13cd7488ce7b219163361d520067c6e877efbdb3df9eceed19b6a34e95`

分析输入 SHA-256 `2e19de13cd7488ce7b219163361d520067c6e877efbdb3df9eceed19b6a34e95`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、Discoverer、serialization。以下功能依据静态注释推断。

- [0x162d8](functions/0x162d8.c) ELF 退出清理，0x2f21c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x161f8 调用 \_\_cxa\_finalize，再调用 0x16278 并将该字节置 1。
- [0x16468](functions/0x16468.c) 构造 Discoverer 对象。
- [0x16690](functions/0x16690.c) 通过表中偏移 0xc 处的函数指针转发调用。

## 调用线索

[0x162d8](functions/0x162d8.c) → [0x16278](functions/0x16278.c) · [0x16468](functions/0x16468.c) → [0x1631c](functions/0x1631c.c) · [0x16468](functions/0x16468.c) → [0x163f4](functions/0x163f4.c) · [0x15d50](functions/0x15d50.c) → [0x16254](functions/0x16254.c) · [0x15d70](functions/0x15d70.c) → [0x16b4c](functions/0x16b4c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
