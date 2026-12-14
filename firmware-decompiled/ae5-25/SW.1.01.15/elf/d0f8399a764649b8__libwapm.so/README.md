<!-- index_readmes.py -->

# libwapm.so · ARM:LE:32:v8 · d0f8399a7646

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,413 · 未确认 605 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 19 · 已解释 0 · 剩余疑点 19

原件路径 `filesystems/spsdk/lib/libwapm.so`

原件 SHA-256 `d0f8399a764649b8d1444e730aa545de278e23cdaeb77f26131dd775c4a2e499`

分析输入 SHA-256 `d0f8399a764649b8d1444e730aa545de278e23cdaeb77f26131dd775c4a2e499`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、Resampler。以下功能依据静态注释推断。

- [0x263cc](functions/0x263cc.c) ELF 退出清理，0x5c8d0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x24d18 调用 \_\_cxa\_finalize，再调用 0x2636c 并将该字节置 1。
- [0x26348](functions/0x26348.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x26410](functions/0x26410.c) 构造 Resampler 对象。

## 调用线索

[0x263cc](functions/0x263cc.c) → [0x2636c](functions/0x2636c.c) · [0x24bcc](functions/0x24bcc.c) → [0x26348](functions/0x26348.c) · [0x24d98](functions/0x24d98.c) → [0x42da4](functions/0x42da4.c) · [0x25264](functions/0x25264.c) → [0x436fe](functions/0x436fe.c) · [0x25ba8](functions/0x25ba8.c) → [0x41850](functions/0x41850.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
