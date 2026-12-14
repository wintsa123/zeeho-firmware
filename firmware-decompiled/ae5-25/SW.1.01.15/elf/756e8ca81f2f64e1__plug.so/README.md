<!-- index_readmes.py -->

# plug.so · ARM:LE:32:v8 · 756e8ca81f2f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 18 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/plug.so`

原件 SHA-256 `756e8ca81f2f64e1f9aa387bc71c86bbb13ef7e23f5c3b6a8814a031bd281082`

分析输入 SHA-256 `756e8ca81f2f64e1f9aa387bc71c86bbb13ef7e23f5c3b6a8814a031bd281082`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10608](functions/0x10608.c) ELF 退出清理，0x210c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104e8 调用 \_\_cxa\_finalize，再调用 0x105a8 并将该字节置 1。
- [0x104b8](functions/0x104b8.c) 将调用转交给 FUN\_00010584，不传入参数。
- [0x10584](functions/0x10584.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x104b8](functions/0x104b8.c) → [0x10584](functions/0x10584.c) · [0x10608](functions/0x10608.c) → [0x105a8](functions/0x105a8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
