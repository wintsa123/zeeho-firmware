<!-- index_readmes.py -->

# flashcp · ARM:LE:32:v8 · 8f68be288fe2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 35 · 未确认 11 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/bin/flashcp`

原件 SHA-256 `8f68be288fe2a67253e730fcf180695103563245e11680846bf4f3912cc32c7b`

分析输入 SHA-256 `8f68be288fe2a67253e730fcf180695103563245e11680846bf4f3912cc32c7b`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10d08](functions/0x10d08.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10dac](functions/0x10dac.c) ELF 退出清理，0x22078 标记非零时直接返回，否则调用 0x10d5c 并将该字节置 1。
- [0x106e0](functions/0x106e0.c) 将调用转交给 FUN\_00010d38，不传入参数。

## 调用线索

[0x106e0](functions/0x106e0.c) → [0x10d38](functions/0x10d38.c) · [0x10dac](functions/0x10dac.c) → [0x10d5c](functions/0x10d5c.c) · [0x107e0](functions/0x107e0.c) → [0x115ac](functions/0x115ac.c) · [0x107e0](functions/0x107e0.c) → [0x10dec](functions/0x10dec.c) · [0x107e0](functions/0x107e0.c) → [0x10ef0](functions/0x10ef0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
