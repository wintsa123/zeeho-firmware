<!-- index_readmes.py -->

# libqjpeg.so · ARM:LE:32:v8 · 48da0adb70da

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 162 · 未确认 38 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/qt/plugins/imageformats/libqjpeg.so`

原件 SHA-256 `48da0adb70dad696b70d90763f09a83fa6389139eddcc14b6175069230fee0c6`

分析输入 SHA-256 `48da0adb70dad696b70d90763f09a83fa6389139eddcc14b6175069230fee0c6`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x12d5c](functions/0x12d5c.c) ELF 退出清理，0x26224 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12c90 调用 \_\_cxa\_finalize，再调用 0x12cfc 并将该字节置 1。
- [0x12cd8](functions/0x12cd8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x14a78](functions/0x14a78.c) 返回表达式 &amp;DAT\_00014dc0 的值。

## 调用线索

[0x12d5c](functions/0x12d5c.c) → [0x12cfc](functions/0x12cfc.c) · [0x12704](functions/0x12704.c) → [0x12cd8](functions/0x12cd8.c) · [0x12fee](functions/0x12fee.c) → [0x14660](functions/0x14660.c) · [0x13090](functions/0x13090.c) → [0x146e8](functions/0x146e8.c) · [0x130bc](functions/0x130bc.c) → [0x14702](functions/0x14702.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
