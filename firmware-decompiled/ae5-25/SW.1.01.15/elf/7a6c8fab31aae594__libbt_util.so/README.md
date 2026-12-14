<!-- index_readmes.py -->

# libbt_util.so · ARM:LE:32:v8 · 7a6c8fab31aa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 35 · 未确认 14 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libbt_util.so`

原件 SHA-256 `7a6c8fab31aae594e465df44a4463c3f91907f20c4c2731a8286961a69d02815`

分析输入 SHA-256 `7a6c8fab31aae594e465df44a4463c3f91907f20c4c2731a8286961a69d02815`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10890](functions/0x10890.c) ELF 退出清理，0x2205c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107f4 调用 \_\_cxa\_finalize，再调用 0x10830 并将该字节置 1。
- [0x1080c](functions/0x1080c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10b38](functions/0x10b38.c) 复制字符串并分配存储空间。

## 调用线索

[0x10890](functions/0x10890.c) → [0x10830](functions/0x10830.c) · [0x10728](functions/0x10728.c) → [0x1080c](functions/0x1080c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
