<!-- index_readmes.py -->

# nw_control · ARM:LE:32:v8 · 915df47a4cec

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 70 · 未确认 15 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/nw_control`

原件 SHA-256 `915df47a4ceccc3b5bb8fe1e907a077b003e9f11c6971d2ab63858e8df592929`

分析输入 SHA-256 `915df47a4ceccc3b5bb8fe1e907a077b003e9f11c6971d2ab63858e8df592929`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x12420](functions/0x12420.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x124c4](functions/0x124c4.c) ELF 退出清理，0x250e0 标记非零时直接返回，否则调用 0x12474 并将该字节置 1。
- [0x11004](functions/0x11004.c) 将调用转交给 FUN\_00012450，不传入参数。

## 调用线索

[0x11004](functions/0x11004.c) → [0x12450](functions/0x12450.c) · [0x124c4](functions/0x124c4.c) → [0x12474](functions/0x12474.c) · [0x11238](functions/0x11238.c) → [0x12670](functions/0x12670.c) · [0x11238](functions/0x11238.c) → [0x12b68](functions/0x12b68.c) · [0x11238](functions/0x11238.c) → [0x12b9c](functions/0x12b9c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
