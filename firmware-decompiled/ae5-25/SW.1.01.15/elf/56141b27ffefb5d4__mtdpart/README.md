<!-- index_readmes.py -->

# mtdpart · ARM:LE:32:v8 · 56141b27ffef

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 29 · 未确认 4 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/mtdpart`

原件 SHA-256 `56141b27ffefb5d456ebc94c844558f32062f53a4b51d4b2d87c29e540586cd8`

分析输入 SHA-256 `56141b27ffefb5d456ebc94c844558f32062f53a4b51d4b2d87c29e540586cd8`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10b74](functions/0x10b74.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10c18](functions/0x10c18.c) ELF 退出清理，0x22070 标记非零时直接返回，否则调用 0x10bc8 并将该字节置 1。
- [0x106f0](functions/0x106f0.c) 将调用转交给 FUN\_00010ba4，不传入参数。

## 调用线索

[0x106f0](functions/0x106f0.c) → [0x10ba4](functions/0x10ba4.c) · [0x10c18](functions/0x10c18.c) → [0x10bc8](functions/0x10bc8.c) · [0x107e8](functions/0x107e8.c) → [0x10c34](functions/0x10c34.c) · [0x107e8](functions/0x107e8.c) → [0x10c6c](functions/0x10c6c.c) · [0x10cc0](functions/0x10cc0.c) → [0x106f0](functions/0x106f0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
