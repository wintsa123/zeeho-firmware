<!-- index_readmes.py -->

# libqico.so · ARM:LE:32:v8 · 49d42868bd01

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 109 · 未确认 34 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/plugins/imageformats/libqico.so`

原件 SHA-256 `49d42868bd01d2ceb87278c4fd579cc15b2c4dd8add3af7997ed628e0585d521`

分析输入 SHA-256 `49d42868bd01d2ceb87278c4fd579cc15b2c4dd8add3af7997ed628e0585d521`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x11ce8](functions/0x11ce8.c) ELF 退出清理，0x24140 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11c40 调用 \_\_cxa\_finalize，再调用 0x11c88 并将该字节置 1。
- [0x11c64](functions/0x11c64.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1301c](functions/0x1301c.c) 返回表达式 &amp;DAT\_00013318 的值。

## 调用线索

[0x11ce8](functions/0x11ce8.c) → [0x11c88](functions/0x11c88.c) · [0x11904](functions/0x11904.c) → [0x11c64](functions/0x11c64.c) · [0x11d2c](functions/0x11d2c.c) → [0x1294c](functions/0x1294c.c) · [0x11df4](functions/0x11df4.c) → [0x11dd2](functions/0x11dd2.c) · [0x11ebc](functions/0x11ebc.c) → [0x12f46](functions/0x12f46.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
