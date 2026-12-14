<!-- index_readmes.py -->

# libbt_storage.so · ARM:LE:32:v8 · 180c22cb1e09

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 38 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libbt_storage.so`

原件 SHA-256 `180c22cb1e09c1c5aaa58bb3fd74b335b832311d633bb05a0c82819ee0ff37fd`

分析输入 SHA-256 `180c22cb1e09c1c5aaa58bb3fd74b335b832311d633bb05a0c82819ee0ff37fd`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10920](functions/0x10920.c) ELF 退出清理，0x2207c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10884 调用 \_\_cxa\_finalize，再调用 0x108c0 并将该字节置 1。
- [0x1089c](functions/0x1089c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10764](functions/0x10764.c) 将调用转交给 entry。

## 调用线索

[0x10764](functions/0x10764.c) → [0x1089c](functions/0x1089c.c) · [0x10920](functions/0x10920.c) → [0x108c0](functions/0x108c0.c) · [0x10990](functions/0x10990.c) → [0x11140](functions/0x11140.c) · [0x10c00](functions/0x10c00.c) → [0x11140](functions/0x11140.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
