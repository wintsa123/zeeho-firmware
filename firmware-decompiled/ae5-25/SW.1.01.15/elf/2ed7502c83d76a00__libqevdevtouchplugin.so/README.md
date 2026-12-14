<!-- index_readmes.py -->

# libqevdevtouchplugin.so · ARM:LE:32:v8 · 2ed7502c83d7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 167 · 未确认 66 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/plugins/generic/libqevdevtouchplugin.so`

原件 SHA-256 `2ed7502c83d76a004d4226ae7af0e91e98906640bfb91cf4bd07872adf9670c0`

分析输入 SHA-256 `2ed7502c83d76a004d4226ae7af0e91e98906640bfb91cf4bd07872adf9670c0`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x1278c](functions/0x1278c.c) ELF 退出清理，0x261b8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x126e4 调用 \_\_cxa\_finalize，再调用 0x1272c 并将该字节置 1。
- [0x12708](functions/0x12708.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x12844](functions/0x12844.c) 返回表达式 &amp;DAT\_000155b8 的值。

## 调用线索

[0x1278c](functions/0x1278c.c) → [0x1272c](functions/0x1272c.c) · [0x12264](functions/0x12264.c) → [0x12708](functions/0x12708.c) · [0x12850](functions/0x12850.c) → [0x12828](functions/0x12828.c) · [0x12850](functions/0x12850.c) → [0x1297a](functions/0x1297a.c) · [0x12928](functions/0x12928.c) → [0x12910](functions/0x12910.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
