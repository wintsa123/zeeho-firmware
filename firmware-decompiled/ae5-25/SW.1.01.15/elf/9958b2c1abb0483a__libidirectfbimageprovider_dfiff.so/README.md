<!-- index_readmes.py -->

# libidirectfbimageprovider_dfiff.so · ARM:LE:32:v8 · 9958b2c1abb0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 24 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBImageProvider/libidirectfbimageprovider_dfiff.so`

原件 SHA-256 `9958b2c1abb0483a086ffc5e37707f1c168e69b8575a58a2f9ea0bcd6260da9f`

分析输入 SHA-256 `9958b2c1abb0483a086ffc5e37707f1c168e69b8575a58a2f9ea0bcd6260da9f`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x109b4](functions/0x109b4.c) ELF 退出清理，0x22084 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10900 调用 \_\_cxa\_finalize，再调用 0x10954 并将该字节置 1。
- [0x10814](functions/0x10814.c) 将调用转交给 FUN\_00010930，不传入参数。
- [0x10930](functions/0x10930.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10814](functions/0x10814.c) → [0x10930](functions/0x10930.c) · [0x109b4](functions/0x109b4.c) → [0x10954](functions/0x10954.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
