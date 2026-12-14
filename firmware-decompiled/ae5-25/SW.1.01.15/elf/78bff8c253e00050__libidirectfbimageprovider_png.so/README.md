<!-- index_readmes.py -->

# libidirectfbimageprovider_png.so · ARM:LE:32:v8 · 78bff8c253e0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 54 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBImageProvider/libidirectfbimageprovider_png.so`

原件 SHA-256 `78bff8c253e00050384c74d1a1afc7a112c38bec29f35e328fd7a55a694af0ff`

分析输入 SHA-256 `78bff8c253e00050384c74d1a1afc7a112c38bec29f35e328fd7a55a694af0ff`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x1103c](functions/0x1103c.c) ELF 退出清理，0x230e4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10f84 调用 \_\_cxa\_finalize，再调用 0x10fdc 并将该字节置 1。
- [0x10da0](functions/0x10da0.c) 将调用转交给 FUN\_00010fb8，不传入参数。
- [0x10fb8](functions/0x10fb8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10da0](functions/0x10da0.c) → [0x10fb8](functions/0x10fb8.c) · [0x1103c](functions/0x1103c.c) → [0x10fdc](functions/0x10fdc.c) · [0x11b0c](functions/0x11b0c.c) → [0x118f0](functions/0x118f0.c) · [0x11b0c](functions/0x11b0c.c) → [0x122f8](functions/0x122f8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
