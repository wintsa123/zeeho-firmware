<!-- index_readmes.py -->

# png-fix-itxt · ARM:LE:32:v8 · b627cda948df

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/png-fix-itxt`

原件 SHA-256 `b627cda948df4a540de188a2964978e105f1a68a34fcf2f4e4908fe190e813e8`

分析输入 SHA-256 `b627cda948df4a540de188a2964978e105f1a68a34fcf2f4e4908fe190e813e8`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x106a8](functions/0x106a8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1074c](functions/0x1074c.c) ELF 退出清理，0x21038 标记非零时直接返回，否则调用 0x106fc 并将该字节置 1。
- [0x103e4](functions/0x103e4.c) 将调用转交给 FUN\_000106d8，不传入参数。

## 调用线索

[0x103e4](functions/0x103e4.c) → [0x106d8](functions/0x106d8.c) · [0x1074c](functions/0x1074c.c) → [0x106fc](functions/0x106fc.c) · [0x10768](functions/0x10768.c) → [0x103e4](functions/0x103e4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
