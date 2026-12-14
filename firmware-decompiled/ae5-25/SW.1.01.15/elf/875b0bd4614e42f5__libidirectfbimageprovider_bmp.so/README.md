<!-- index_readmes.py -->

# libidirectfbimageprovider_bmp.so · ARM:LE:32:v8 · 875b0bd4614e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 24 · 未确认 7 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBImageProvider/libidirectfbimageprovider_bmp.so`

原件 SHA-256 `875b0bd4614e42f5fe61010d9497a10ca703aba56eff36e37ec9c83f942332c2`

分析输入 SHA-256 `875b0bd4614e42f5fe61010d9497a10ca703aba56eff36e37ec9c83f942332c2`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x10880](functions/0x10880.c) ELF 退出清理，0x22070 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107c8 调用 \_\_cxa\_finalize，再调用 0x10820 并将该字节置 1。
- [0x1071c](functions/0x1071c.c) 将调用转交给 FUN\_000107fc，不传入参数。
- [0x107fc](functions/0x107fc.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x1071c](functions/0x1071c.c) → [0x107fc](functions/0x107fc.c) · [0x10880](functions/0x10880.c) → [0x10820](functions/0x10820.c) · [0x10a30](functions/0x10a30.c) → [0x108dc](functions/0x108dc.c) · [0x10f20](functions/0x10f20.c) → [0x108dc](functions/0x108dc.c) · [0x10f20](functions/0x10f20.c) → [0x109f0](functions/0x109f0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
