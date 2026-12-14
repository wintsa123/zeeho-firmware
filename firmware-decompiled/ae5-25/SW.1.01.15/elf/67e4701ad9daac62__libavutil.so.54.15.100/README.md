<!-- index_readmes.py -->

# libavutil.so.54.15.100 · ARM:LE:32:v8 · 67e4701ad9da

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 550 · 未确认 405 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

原件路径 `filesystems/spsdk/lib/libavutil.so.54.15.100`

原件 SHA-256 `67e4701ad9daac62411bfa8f0ae9fa953617e1e2035db54a956b3ab84a7dbe41`

分析输入 SHA-256 `67e4701ad9daac62411bfa8f0ae9fa953617e1e2035db54a956b3ab84a7dbe41`

## 建议阅读顺序

音视频处理。以下功能依据静态注释推断。

- [0x18cd4](functions/0x18cd4.c) ELF 退出清理，0x5a1c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1787c 调用 \_\_cxa\_finalize，再调用 0x18c74 并将该字节置 1。
- [0x186f8](functions/0x186f8.c) 调用 memset 按字节填充内存。
- [0x18e8c](functions/0x18e8c.c) 将调用转交给 av\_mallocz。

## 调用线索

[0x18cd4](functions/0x18cd4.c) → [0x18c74](functions/0x18c74.c) · [0x18e8c](functions/0x18e8c.c) → [0x2490c](functions/0x2490c.c) · [0x17800](functions/0x17800.c) → [0x18c50](functions/0x18c50.c) · [0x17ba0](functions/0x17ba0.c) → [0x1a300](functions/0x1a300.c) · [0x18568](functions/0x18568.c) → [0x17c54](functions/0x17c54.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
