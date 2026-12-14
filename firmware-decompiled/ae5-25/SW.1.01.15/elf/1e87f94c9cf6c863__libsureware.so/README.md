<!-- index_readmes.py -->

# libsureware.so · ARM:LE:32:v8 · 1e87f94c9cf6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 86 · 未确认 15 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/engines/libsureware.so`

原件 SHA-256 `1e87f94c9cf6c86341ccfc2a5c25472561ba143a305fa43afaff829e472e8b92`

分析输入 SHA-256 `1e87f94c9cf6c86341ccfc2a5c25472561ba143a305fa43afaff829e472e8b92`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_init。以下功能依据静态注释推断。

- [0x116d4](functions/0x116d4.c) ELF 退出清理，0x1d3c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x115e8 调用 \_\_cxa\_finalize，再调用 0x11624 并将该字节置 1。
- [0x11600](functions/0x11600.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x112bc](functions/0x112bc.c) 调用 entry 并返回其结果。

## 调用线索

[0x112bc](functions/0x112bc.c) → [0x11600](functions/0x11600.c) · [0x116d4](functions/0x116d4.c) → [0x11624](functions/0x11624.c) · [0x11e3c](functions/0x11e3c.c) → [0x11784](functions/0x11784.c) · [0x12754](functions/0x12754.c) → [0x11784](functions/0x11784.c) · [0x12754](functions/0x12754.c) → [0x11968](functions/0x11968.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
