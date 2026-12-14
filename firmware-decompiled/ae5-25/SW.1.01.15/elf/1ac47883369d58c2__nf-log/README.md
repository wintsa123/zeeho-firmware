<!-- index_readmes.py -->

# nf-log · ARM:LE:32:v8 · 1ac47883369d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 38 · 未确认 1 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/nf-log`

原件 SHA-256 `1ac47883369d58c2d5574094372a6a547b044fd7cbcf095cb935bcc0c496afcb`

分析输入 SHA-256 `1ac47883369d58c2d5574094372a6a547b044fd7cbcf095cb935bcc0c496afcb`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10e48](functions/0x10e48.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10eec](functions/0x10eec.c) ELF 退出清理，0x2209c 标记非零时直接返回，否则调用 0x10e9c 并将该字节置 1。
- [0x10a38](functions/0x10a38.c) 将调用转交给 FUN\_00010e78，不传入参数。

## 调用线索

[0x10a38](functions/0x10a38.c) → [0x10e78](functions/0x10e78.c) · [0x10eec](functions/0x10eec.c) → [0x10e9c](functions/0x10e9c.c) · [0x10f80](functions/0x10f80.c) → [0x10a38](functions/0x10a38.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
