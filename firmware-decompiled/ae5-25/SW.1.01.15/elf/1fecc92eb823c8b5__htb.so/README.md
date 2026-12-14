<!-- index_readmes.py -->

# htb.so · ARM:LE:32:v8 · 1fecc92eb823

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 26 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/htb.so`

原件 SHA-256 `1fecc92eb823c8b58cfd5b767000ff00b12805e9aa2b9d9766e2a4169c79fe47`

分析输入 SHA-256 `1fecc92eb823c8b58cfd5b767000ff00b12805e9aa2b9d9766e2a4169c79fe47`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x107e0](functions/0x107e0.c) ELF 退出清理，0x22158 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10658 调用 \_\_cxa\_finalize，再调用 0x10780 并将该字节置 1。
- [0x10628](functions/0x10628.c) 将调用转交给 FUN\_0001075c，不传入参数。
- [0x1075c](functions/0x1075c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10628](functions/0x10628.c) → [0x1075c](functions/0x1075c.c) · [0x107e0](functions/0x107e0.c) → [0x10780](functions/0x10780.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
