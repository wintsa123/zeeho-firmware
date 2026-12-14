<!-- index_readmes.py -->

# trietool-0.2 · ARM:LE:32:v8 · 094e1aca1cc8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 55 · 未确认 11 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/trietool-0.2`

原件 SHA-256 `094e1aca1cc887fc460d1ceae19ff8c80dcdace5eaf5ebca84a43c0938333de8`

分析输入 SHA-256 `094e1aca1cc887fc460d1ceae19ff8c80dcdace5eaf5ebca84a43c0938333de8`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10f00](functions/0x10f00.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10fa4](functions/0x10fa4.c) ELF 退出清理，0x220ac 标记非零时直接返回，否则调用 0x10f54 并将该字节置 1。
- [0x10a6c](functions/0x10a6c.c) 将调用转交给 FUN\_00010f30，不传入参数。

## 调用线索

[0x10a6c](functions/0x10a6c.c) → [0x10f30](functions/0x10f30.c) · [0x10fa4](functions/0x10fa4.c) → [0x10f54](functions/0x10f54.c) · [0x10c3c](functions/0x10c3c.c) → [0x111c0](functions/0x111c0.c) · [0x10c3c](functions/0x10c3c.c) → [0x10fc0](functions/0x10fc0.c) · [0x10c3c](functions/0x10c3c.c) → [0x116c4](functions/0x116c4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
