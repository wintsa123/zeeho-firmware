<!-- index_readmes.py -->

# libturbojpeg.so.0.1.0 · ARM:LE:32:v8 · ead73ac29f35

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 352 · 未确认 283 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 17 · 已解释 0 · 剩余疑点 17

原件路径 `filesystems/spsdk/lib/libturbojpeg.so.0.1.0`

原件 SHA-256 `ead73ac29f3515b8b42b5b163e235fa24ce56e1fc6a3085369313efe9587b06d`

分析输入 SHA-256 `ead73ac29f3515b8b42b5b163e235fa24ce56e1fc6a3085369313efe9587b06d`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、tjAlloc。以下功能依据静态注释推断。

- [0x11714](functions/0x11714.c) ELF 退出清理，0x62298 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x114c0 调用 \_\_cxa\_finalize，再调用 0x116b4 并将该字节置 1。
- [0x11690](functions/0x11690.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x3f520](functions/0x3f520.c) 分配堆内存 并返回调用结果。

## 调用线索

[0x11714](functions/0x11714.c) → [0x116b4](functions/0x116b4.c) · [0x11468](functions/0x11468.c) → [0x11690](functions/0x11690.c) · [0x11758](functions/0x11758.c) → [0x3ca8c](functions/0x3ca8c.c) · [0x1186c](functions/0x1186c.c) → [0x1eee0](functions/0x1eee0.c) · [0x11a04](functions/0x11a04.c) → [0x11808](functions/0x11808.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
