<!-- index_readmes.py -->

# dfbinfo · ARM:LE:32:v8 · 878e7d07368c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 26 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/dfbinfo`

原件 SHA-256 `878e7d07368cd1fb013743a9265cc568952b0f644453a4d2d14c1364b1aed258`

分析输入 SHA-256 `878e7d07368cd1fb013743a9265cc568952b0f644453a4d2d14c1364b1aed258`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x108e0](functions/0x108e0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x109dc](functions/0x109dc.c) ELF 退出清理，0x23070 标记非零时直接返回，否则调用 0x1098c 并将该字节置 1。
- [0x10730](functions/0x10730.c) 将调用转交给 FUN\_00010968，不传入参数。

## 调用线索

[0x10730](functions/0x10730.c) → [0x10968](functions/0x10968.c) · [0x109dc](functions/0x109dc.c) → [0x1098c](functions/0x1098c.c) · [0x11200](functions/0x11200.c) → [0x10730](functions/0x10730.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
