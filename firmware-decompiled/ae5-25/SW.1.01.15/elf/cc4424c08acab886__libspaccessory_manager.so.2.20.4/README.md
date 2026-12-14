<!-- index_readmes.py -->

# libspaccessory_manager.so.2.20.4 · ARM:LE:32:v8 · cc4424c08aca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 33 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/libspaccessory_manager.so.2.20.4`

原件 SHA-256 `cc4424c08acab886dc638e387d8e8f0797f0360288b0e0fab336cfd54e5756f6`

分析输入 SHA-256 `cc4424c08acab886dc638e387d8e8f0797f0360288b0e0fab336cfd54e5756f6`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、getFeature。以下功能依据静态注释推断。

- [0x10fe4](functions/0x10fe4.c) ELF 退出清理，0x22078 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10f54 调用 \_\_cxa\_finalize，再调用 0x10f84 并将该字节置 1。
- [0x10f60](functions/0x10f60.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11030](functions/0x11030.c) 通过表中偏移 4 处的函数指针转发调用。

## 调用线索

[0x10fe4](functions/0x10fe4.c) → [0x10f84](functions/0x10f84.c) · [0x10e68](functions/0x10e68.c) → [0x10f60](functions/0x10f60.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
