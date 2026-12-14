<!-- index_readmes.py -->

# dfblayer · ARM:LE:32:v8 · e9c4c1f99f88

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 33 · 未确认 8 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/dfblayer`

原件 SHA-256 `e9c4c1f99f88c51e0080d47f659e2f3e00aa0bb369eb1e4a66e230242e1c6136`

分析输入 SHA-256 `e9c4c1f99f88c51e0080d47f659e2f3e00aa0bb369eb1e4a66e230242e1c6136`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11150](functions/0x11150.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11140](functions/0x11140.c) 直接返回，伪代码中未见其他操作。
- [0x111fc](functions/0x111fc.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x107b4](functions/0x107b4.c) → [0x111d8](functions/0x111d8.c) · [0x108b8](functions/0x108b8.c) → [0x11268](functions/0x11268.c) · [0x108b8](functions/0x108b8.c) → [0x11460](functions/0x11460.c) · [0x1124c](functions/0x1124c.c) → [0x111fc](functions/0x111fc.c) · [0x11268](functions/0x11268.c) → [0x119b4](functions/0x119b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e9c4c1f99f88c51e` 和地址查找待复核项。
