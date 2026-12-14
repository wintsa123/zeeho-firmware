<!-- index_readmes.py -->

# libswresample.so.1.1.100 · ARM:LE:32:v8 · e2e8e4df31f5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 123 · 未确认 78 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/lib/libswresample.so.1.1.100`

原件 SHA-256 `e2e8e4df31f55554906e6d4530ba6f9229eb491fdbf1fc489832007b4ca9a0fd`

分析输入 SHA-256 `e2e8e4df31f55554906e6d4530ba6f9229eb491fdbf1fc489832007b4ca9a0fd`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、swresample\_version、swr\_is\_initialized。以下功能依据静态注释推断。

- [0x13350](functions/0x13350.c) ELF 退出清理，0x2e0b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x114a0 调用 \_\_cxa\_finalize，再调用 0x132f0 并将该字节置 1。
- [0x17ba4](functions/0x17ba4.c) 直接返回常量 0x10164。
- [0x18a68](functions/0x18a68.c) 返回表达式 \*(int \*)(param\_1 + 0x19c8) != 0 的值。

## 调用线索

[0x13350](functions/0x13350.c) → [0x132f0](functions/0x132f0.c) · [0x11468](functions/0x11468.c) → [0x132cc](functions/0x132cc.c) · [0x11748](functions/0x11748.c) → [0x116f6](functions/0x116f6.c) · [0x11748](functions/0x11748.c) → [0x11660](functions/0x11660.c) · [0x12190](functions/0x12190.c) → [0x11748](functions/0x11748.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
