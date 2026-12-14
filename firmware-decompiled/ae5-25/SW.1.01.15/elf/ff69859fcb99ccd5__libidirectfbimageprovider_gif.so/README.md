<!-- index_readmes.py -->

# libidirectfbimageprovider_gif.so · ARM:LE:32:v8 · ff69859fcb99

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 37 · 未确认 11 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBImageProvider/libidirectfbimageprovider_gif.so`

原件 SHA-256 `ff69859fcb99ccd5dcd9a6613b73967f4a3def4cd69136cb03c0d78c802324c2`

分析输入 SHA-256 `ff69859fcb99ccd5dcd9a6613b73967f4a3def4cd69136cb03c0d78c802324c2`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x10a64](functions/0x10a64.c) ELF 退出清理，0x23094 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x109ac 调用 \_\_cxa\_finalize，再调用 0x10a04 并将该字节置 1。
- [0x108a0](functions/0x108a0.c) 将调用转交给 FUN\_000109e0，不传入参数。
- [0x109e0](functions/0x109e0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x108a0](functions/0x108a0.c) → [0x109e0](functions/0x109e0.c) · [0x10a64](functions/0x10a64.c) → [0x10a04](functions/0x10a04.c) · [0x10d14](functions/0x10d14.c) → [0x10ccc](functions/0x10ccc.c) · [0x10d98](functions/0x10d98.c) → [0x10d14](functions/0x10d14.c) · [0x10e80](functions/0x10e80.c) → [0x10d98](functions/0x10d98.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
