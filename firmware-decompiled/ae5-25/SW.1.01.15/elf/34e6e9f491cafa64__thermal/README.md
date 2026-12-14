<!-- index_readmes.py -->

# thermal · ARM:LE:32:v8 · 34e6e9f491ca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 23 · 未确认 4 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/thermal`

原件 SHA-256 `34e6e9f491cafa645e657cc3927596b8ae8661452006fc0ac2baedfafac3aa0b`

分析输入 SHA-256 `34e6e9f491cafa645e657cc3927596b8ae8661452006fc0ac2baedfafac3aa0b`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10624](functions/0x10624.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x106c8](functions/0x106c8.c) ELF 退出清理，0x2104c 标记非零时直接返回，否则调用 0x10678 并将该字节置 1。
- [0x104f8](functions/0x104f8.c) 将调用转交给 FUN\_00010654，不传入参数。

## 调用线索

[0x104f8](functions/0x104f8.c) → [0x10654](functions/0x10654.c) · [0x106c8](functions/0x106c8.c) → [0x10678](functions/0x10678.c) · [0x10728](functions/0x10728.c) → [0x107b8](functions/0x107b8.c) · [0x10a3c](functions/0x10a3c.c) → [0x104f8](functions/0x104f8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
