<!-- index_readmes.py -->

# libbt_transport.so · ARM:LE:32:v8 · f2e5262e70c9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libbt_transport.so`

原件 SHA-256 `f2e5262e70c9756f0aafd3e491eac9238709f184ce1c484c7bb0b6109c1c6c50`

分析输入 SHA-256 `f2e5262e70c9756f0aafd3e491eac9238709f184ce1c484c7bb0b6109c1c6c50`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x1094c](functions/0x1094c.c) ELF 退出清理，0x2207c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x108b0 调用 \_\_cxa\_finalize，再调用 0x108ec 并将该字节置 1。
- [0x108c8](functions/0x108c8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10b78](functions/0x10b78.c) 调用 read 并返回其结果。

## 调用线索

[0x1094c](functions/0x1094c.c) → [0x108ec](functions/0x108ec.c) · [0x10784](functions/0x10784.c) → [0x108c8](functions/0x108c8.c) · [0x10a58](functions/0x10a58.c) → [0x10990](functions/0x10990.c) · [0x10b84](functions/0x10b84.c) → [0x10990](functions/0x10990.c) · [0x10ee8](functions/0x10ee8.c) → [0x10d68](functions/0x10d68.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
