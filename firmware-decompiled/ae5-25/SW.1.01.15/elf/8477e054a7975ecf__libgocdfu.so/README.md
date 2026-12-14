<!-- index_readmes.py -->

# libgocdfu.so · ARM:LE:32:v8 · 8477e054a797

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 114 · 未确认 27 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libgocdfu.so`

原件 SHA-256 `8477e054a7975ecfae496559697817b9526b307d821757540fca67b20ba03c0b`

分析输入 SHA-256 `8477e054a7975ecfae496559697817b9526b307d821757540fca67b20ba03c0b`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、get\_time\_s。以下功能依据静态注释推断。

- [0x11838](functions/0x11838.c) ELF 退出清理，0x23518 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1178c 调用 \_\_cxa\_finalize，再调用 0x117d4 并将该字节置 1。
- [0x117b0](functions/0x117b0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x118e0](functions/0x118e0.c) 读取 time\_s。

## 调用线索

[0x11838](functions/0x11838.c) → [0x117d4](functions/0x117d4.c) · [0x11434](functions/0x11434.c) → [0x117b0](functions/0x117b0.c) · [0x118f8](functions/0x118f8.c) → [0x12b60](functions/0x12b60.c) · [0x122d0](functions/0x122d0.c) → [0x12148](functions/0x12148.c) · [0x1230c](functions/0x1230c.c) → [0x12148](functions/0x12148.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
