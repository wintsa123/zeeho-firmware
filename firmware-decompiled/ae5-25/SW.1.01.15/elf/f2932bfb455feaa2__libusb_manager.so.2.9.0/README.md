<!-- index_readmes.py -->

# libusb_manager.so.2.9.0 · ARM:LE:32:v8 · f2932bfb455f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 258 · 未确认 19 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 32 · 已解释 0 · 剩余疑点 32

原件路径 `filesystems/spsdk/lib/libusb_manager.so.2.9.0`

原件 SHA-256 `f2932bfb455feaa23f4c86988ef596a0a44b42958407b3b34c7370ebf9aa345b`

分析输入 SHA-256 `f2932bfb455feaa23f4c86988ef596a0a44b42958407b3b34c7370ebf9aa345b`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x16938](functions/0x16938.c) ELF 退出清理，0x2a150 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16898 调用 \_\_cxa\_finalize，再调用 0x168d8 并将该字节置 1。
- [0x168b4](functions/0x168b4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x16984](functions/0x16984.c) 将调用转交给 startup。

## 调用线索

[0x16938](functions/0x16938.c) → [0x168d8](functions/0x168d8.c) · [0x16588](functions/0x16588.c) → [0x168b4](functions/0x168b4.c) · [0x167ac](functions/0x167ac.c) → [0x16ebc](functions/0x16ebc.c) · [0x16828](functions/0x16828.c) → [0x16eec](functions/0x16eec.c) · [0x16ed6](functions/0x16ed6.c) → [0x16ebc](functions/0x16ebc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
