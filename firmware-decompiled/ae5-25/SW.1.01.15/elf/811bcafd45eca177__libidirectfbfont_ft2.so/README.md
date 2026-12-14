<!-- index_readmes.py -->

# libidirectfbfont_ft2.so · ARM:LE:32:v8 · 811bcafd45ec

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 12 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBFont/libidirectfbfont_ft2.so`

原件 SHA-256 `811bcafd45eca177f7931cd78a301536e7db8b372a1828f0849f52876b19b290`

分析输入 SHA-256 `811bcafd45eca177f7931cd78a301536e7db8b372a1828f0849f52876b19b290`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x10e6c](functions/0x10e6c.c) ELF 退出清理，0x240c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10db4 调用 \_\_cxa\_finalize，再调用 0x10e0c 并将该字节置 1。
- [0x10c2c](functions/0x10c2c.c) 将调用转交给 FUN\_00010de8，不传入参数。
- [0x10de8](functions/0x10de8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10c2c](functions/0x10c2c.c) → [0x10de8](functions/0x10de8.c) · [0x10e6c](functions/0x10e6c.c) → [0x10e0c](functions/0x10e0c.c) · [0x1132c](functions/0x1132c.c) → [0x129d8](functions/0x129d8.c) · [0x12374](functions/0x12374.c) → [0x122fc](functions/0x122fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
