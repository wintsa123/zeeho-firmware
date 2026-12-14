<!-- index_readmes.py -->

# libbt_controller_module.so · ARM:LE:32:v8 · a7c2b972152c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15 · 未确认 1 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libbt_controller_module.so`

原件 SHA-256 `a7c2b972152c09cfe6e10f17f2ede661eb14191259e0c01963f8f9af755636b5`

分析输入 SHA-256 `a7c2b972152c09cfe6e10f17f2ede661eb14191259e0c01963f8f9af755636b5`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x104dc](functions/0x104dc.c) ELF 退出清理，0x21030 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1044c 调用 \_\_cxa\_finalize，再调用 0x1047c 并将该字节置 1。
- [0x10458](functions/0x10458.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10520](functions/0x10520.c) 直接返回常量 0。

## 调用线索

[0x104dc](functions/0x104dc.c) → [0x1047c](functions/0x1047c.c) · [0x10408](functions/0x10408.c) → [0x10458](functions/0x10458.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
