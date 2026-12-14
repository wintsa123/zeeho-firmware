<!-- index_readmes.py -->

# libidirectfbvideoprovider_gif.so · ARM:LE:32:v8 · db9314eb9158

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 49 · 未确认 13 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBVideoProvider/libidirectfbvideoprovider_gif.so`

原件 SHA-256 `db9314eb91587c9b6d982f02f3a264be90e2e79058d4ac738496b1be722518ad`

分析输入 SHA-256 `db9314eb91587c9b6d982f02f3a264be90e2e79058d4ac738496b1be722518ad`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x10d84](functions/0x10d84.c) ELF 退出清理，0x230b8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10cc8 调用 \_\_cxa\_finalize，再调用 0x10d24 并将该字节置 1。
- [0x10b40](functions/0x10b40.c) 将调用转交给 FUN\_00010d00，不传入参数。
- [0x10d00](functions/0x10d00.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10b40](functions/0x10b40.c) → [0x10d00](functions/0x10d00.c) · [0x10d84](functions/0x10d84.c) → [0x10d24](functions/0x10d24.c) · [0x11274](functions/0x11274.c) → [0x10de0](functions/0x10de0.c) · [0x113a4](functions/0x113a4.c) → [0x112ec](functions/0x112ec.c) · [0x113a4](functions/0x113a4.c) → [0x10de0](functions/0x10de0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
