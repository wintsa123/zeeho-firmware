<!-- index_readmes.py -->

# libsppfc.so · ARM:LE:32:v8 · 8f07c527f2e7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 181 · 未确认 40 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 48 · 已解释 0 · 剩余疑点 48

原件路径 `filesystems/spsdk/lib/libsppfc.so`

原件 SHA-256 `8f07c527f2e7d8f74da8c0bd382e457980ba1c3731d514adc571c5adc5734d5d`

分析输入 SHA-256 `8f07c527f2e7d8f74da8c0bd382e457980ba1c3731d514adc571c5adc5734d5d`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、PFC\_Get\_SDK\_Version。以下功能依据静态注释推断。

- [0x158c0](functions/0x158c0.c) ELF 退出清理，0x29174 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15824 调用 \_\_cxa\_finalize，再调用 0x15860 并将该字节置 1。
- [0x1583c](functions/0x1583c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x15904](functions/0x15904.c) 通过表中偏移 0x40 处的函数指针转发调用。

## 调用线索

[0x158c0](functions/0x158c0.c) → [0x15860](functions/0x15860.c) · [0x15508](functions/0x15508.c) → [0x1583c](functions/0x1583c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
