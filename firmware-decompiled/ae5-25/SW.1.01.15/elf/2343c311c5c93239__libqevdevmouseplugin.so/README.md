<!-- index_readmes.py -->

# libqevdevmouseplugin.so · ARM:LE:32:v8 · 2343c311c5c9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 130 · 未确认 48 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/qt/plugins/generic/libqevdevmouseplugin.so`

原件 SHA-256 `2343c311c5c93239c12608958458f1ecb102f0ee5d370c94fe214a60fc1be9f4`

分析输入 SHA-256 `2343c311c5c93239c12608958458f1ecb102f0ee5d370c94fe214a60fc1be9f4`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x11f9c](functions/0x11f9c.c) ELF 退出清理，0x25160 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11ef4 调用 \_\_cxa\_finalize，再调用 0x11f3c 并将该字节置 1。
- [0x11f18](functions/0x11f18.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x12058](functions/0x12058.c) 返回表达式 &amp;DAT\_0001456c 的值。

## 调用线索

[0x11f9c](functions/0x11f9c.c) → [0x11f3c](functions/0x11f3c.c) · [0x11b90](functions/0x11b90.c) → [0x11f18](functions/0x11f18.c) · [0x12064](functions/0x12064.c) → [0x1203c](functions/0x1203c.c) · [0x12064](functions/0x12064.c) → [0x1218e](functions/0x1218e.c) · [0x1213c](functions/0x1213c.c) → [0x12124](functions/0x12124.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
