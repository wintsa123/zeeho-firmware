<!-- index_readmes.py -->

# libmtdev.so · ARM:LE:32:v8 · 3ca8d9503989

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 71 · 未确认 33 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libmtdev.so`、`filesystems/spsdk/lib/libmtdev.so.1`、`filesystems/spsdk/lib/libmtdev.so.1.0.0`

原件 SHA-256 `3ca8d9503989fbb43d7bea74aa5cb1ccb5abf55561c8df3e0d6fe4d414d46d49`

分析输入 SHA-256 `3ca8d9503989fbb43d7bea74aa5cb1ccb5abf55561c8df3e0d6fe4d414d46d49`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、mtdev\_new。以下功能依据静态注释推断。

- [0x10c04](functions/0x10c04.c) ELF 退出清理，0x23098 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10a3c 调用 \_\_cxa\_finalize，再调用 0x10ba4 并将该字节置 1。
- [0x10b80](functions/0x10b80.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x119b8](functions/0x119b8.c) 分配清零的内存（calloc）。

## 调用线索

[0x10c04](functions/0x10c04.c) → [0x10ba4](functions/0x10ba4.c) · [0x109e4](functions/0x109e4.c) → [0x10b80](functions/0x10b80.c) · [0x10cb4](functions/0x10cb4.c) → [0x12498](functions/0x12498.c) · [0x10f30](functions/0x10f30.c) → [0x10c48](functions/0x10c48.c) · [0x10ff0](functions/0x10ff0.c) → [0x10f30](functions/0x10f30.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
