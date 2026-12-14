<!-- index_readmes.py -->

# libdirectfb_tslib.so · ARM:LE:32:v8 · f26488b30620

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 56 · 未确认 9 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/inputdrivers/libdirectfb_tslib.so`

原件 SHA-256 `f26488b306200f413440e1b7ab5a6c7f6de0d4d36166ba12e3f0d842e7b42230`

分析输入 SHA-256 `f26488b306200f413440e1b7ab5a6c7f6de0d4d36166ba12e3f0d842e7b42230`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x1117c](functions/0x1117c.c) ELF 退出清理，0x240fc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11094 调用 \_\_cxa\_finalize，再调用 0x1111c 并将该字节置 1。
- [0x10e74](functions/0x10e74.c) 将调用转交给 FUN\_000110f8，不传入参数。
- [0x110f8](functions/0x110f8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10e74](functions/0x10e74.c) → [0x110f8](functions/0x110f8.c) · [0x1117c](functions/0x1117c.c) → [0x1111c](functions/0x1111c.c) · [0x114cc](functions/0x114cc.c) → [0x12890](functions/0x12890.c) · [0x1150c](functions/0x1150c.c) → [0x12890](functions/0x12890.c) · [0x12400](functions/0x12400.c) → [0x114cc](functions/0x114cc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
