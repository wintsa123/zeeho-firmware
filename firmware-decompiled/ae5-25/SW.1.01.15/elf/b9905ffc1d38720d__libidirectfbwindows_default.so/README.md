<!-- index_readmes.py -->

# libidirectfbwindows_default.so · ARM:LE:32:v8 · b9905ffc1d38

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 21 · 未确认 7 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBWindows/libidirectfbwindows_default.so`

原件 SHA-256 `b9905ffc1d38720d47f17f96df32a5d2267e7aec59ef2e70e11c7b27c1e3a1a6`

分析输入 SHA-256 `b9905ffc1d38720d47f17f96df32a5d2267e7aec59ef2e70e11c7b27c1e3a1a6`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x107d8](functions/0x107d8.c) ELF 退出清理，0x22064 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10724 调用 \_\_cxa\_finalize，再调用 0x10778 并将该字节置 1。
- [0x1069c](functions/0x1069c.c) 将调用转交给 FUN\_00010754，不传入参数。
- [0x10754](functions/0x10754.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x1069c](functions/0x1069c.c) → [0x10754](functions/0x10754.c) · [0x107d8](functions/0x107d8.c) → [0x10778](functions/0x10778.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
