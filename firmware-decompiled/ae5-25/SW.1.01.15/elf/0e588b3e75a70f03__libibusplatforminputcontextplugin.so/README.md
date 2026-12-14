<!-- index_readmes.py -->

# libibusplatforminputcontextplugin.so · ARM:LE:32:v8 · 0e588b3e75a7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 259 · 未确认 95 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/plugins/platforminputcontexts/libibusplatforminputcontextplugin.so`

原件 SHA-256 `0e588b3e75a70f03b55c9dcff7fc72dc1ecc457c017ee881729db24633ed87f7`

分析输入 SHA-256 `0e588b3e75a70f03b55c9dcff7fc72dc1ecc457c017ee881729db24633ed87f7`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、sendEvent。以下功能依据静态注释推断。

- [0x1399c](functions/0x1399c.c) ELF 退出清理，0x29298 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x138cc 调用 \_\_cxa\_finalize，再调用 0x1393c 并将该字节置 1。
- [0x13918](functions/0x13918.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x147e8](functions/0x147e8.c) QCoreApplication：发送 Event。

## 调用线索

[0x1399c](functions/0x1399c.c) → [0x1393c](functions/0x1393c.c) · [0x13290](functions/0x13290.c) → [0x13918](functions/0x13918.c) · [0x13a7e](functions/0x13a7e.c) → [0x14640](functions/0x14640.c) · [0x13a98](functions/0x13a98.c) → [0x147b4](functions/0x147b4.c) · [0x13af0](functions/0x13af0.c) → [0x13a98](functions/0x13a98.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
