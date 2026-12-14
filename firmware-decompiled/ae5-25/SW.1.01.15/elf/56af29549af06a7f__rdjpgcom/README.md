<!-- index_readmes.py -->

# rdjpgcom · ARM:LE:32:v8 · 56af29549af0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15 · 未确认 0 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/rdjpgcom`

原件 SHA-256 `56af29549af06a7f0fe33b2d015851ded97123642aeaf6af5e0c69f2a7c74d21`

分析输入 SHA-256 `56af29549af06a7f0fe33b2d015851ded97123642aeaf6af5e0c69f2a7c74d21`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10b54](functions/0x10b54.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10bf8](functions/0x10bf8.c) ELF 退出清理，0x22068 标记非零时直接返回，否则调用 0x10ba8 并将该字节置 1。
- [0x1065c](functions/0x1065c.c) 将调用转交给 FUN\_00010b84，不传入参数。

## 调用线索

[0x1065c](functions/0x1065c.c) → [0x10b84](functions/0x10b84.c) · [0x10bf8](functions/0x10bf8.c) → [0x10ba8](functions/0x10ba8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
