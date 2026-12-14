<!-- index_readmes.py -->

# servicemanager · ARM:LE:32:v8 · 3253243fba26

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 57 · 未确认 30 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/servicemanager`

原件 SHA-256 `3253243fba26d3e39aae7ea542d2d60a89e28fb72a6b445e06579df3f056c0de`

分析输入 SHA-256 `3253243fba26d3e39aae7ea542d2d60a89e28fb72a6b445e06579df3f056c0de`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10700](functions/0x10700.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x107a4](functions/0x107a4.c) ELF 退出清理，0x220ac 标记非零时直接返回，否则调用 0x10754 并将该字节置 1。
- [0x105b0](functions/0x105b0.c) 将调用转交给 FUN\_00010730，不传入参数。

## 调用线索

[0x105b0](functions/0x105b0.c) → [0x10730](functions/0x10730.c) · [0x107a4](functions/0x107a4.c) → [0x10754](functions/0x10754.c) · [0x107e8](functions/0x107e8.c) → [0x107c0](functions/0x107c0.c) · [0x109a4](functions/0x109a4.c) → [0x1094c](functions/0x1094c.c) · [0x109f8](functions/0x109f8.c) → [0x1094c](functions/0x1094c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
