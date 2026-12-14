<!-- index_readmes.py -->

# libidirectfbimageprovider_pnm.so · ARM:LE:32:v8 · 0eca96be58e1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 30 · 未确认 8 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBImageProvider/libidirectfbimageprovider_pnm.so`

原件 SHA-256 `0eca96be58e162bf371530359a31e5e7878ee3faf24694e3d9cc07df73cdb3e4`

分析输入 SHA-256 `0eca96be58e162bf371530359a31e5e7878ee3faf24694e3d9cc07df73cdb3e4`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x109e4](functions/0x109e4.c) ELF 退出清理，0x22088 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1092c 调用 \_\_cxa\_finalize，再调用 0x10984 并将该字节置 1。
- [0x10844](functions/0x10844.c) 将调用转交给 FUN\_00010960，不传入参数。
- [0x10960](functions/0x10960.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10844](functions/0x10844.c) → [0x10960](functions/0x10960.c) · [0x109e4](functions/0x109e4.c) → [0x10984](functions/0x10984.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
