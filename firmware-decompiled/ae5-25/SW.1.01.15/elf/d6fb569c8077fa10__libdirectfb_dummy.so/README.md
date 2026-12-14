<!-- index_readmes.py -->

# libdirectfb_dummy.so · ARM:LE:32:v8 · d6fb569c8077

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 11 · 未确认 1 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/systems/libdirectfb_dummy.so`

原件 SHA-256 `d6fb569c8077fa1066c015d24c884e1130ed0d9489f814aabef99a8a65cced85`

分析输入 SHA-256 `d6fb569c8077fa1066c015d24c884e1130ed0d9489f814aabef99a8a65cced85`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10744](functions/0x10744.c) ELF 退出清理，0x21138 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10684 调用 \_\_cxa\_finalize，再调用 0x106e4 并将该字节置 1。
- [0x10620](functions/0x10620.c) 将调用转交给 FUN\_000106c0，不传入参数。
- [0x106c0](functions/0x106c0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10620](functions/0x10620.c) → [0x106c0](functions/0x106c0.c) · [0x10744](functions/0x10744.c) → [0x106e4](functions/0x106e4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
