<!-- index_readmes.py -->

# dbus-daemon · ARM:LE:32:v8 · 2d54e1636b53

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,432 · 未确认 1,116 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 22 · 已解释 0 · 剩余疑点 22

原件路径 `filesystems/spsdk/bin/dbus-daemon`

原件 SHA-256 `2d54e1636b5358402da2c42f554b883687700f7b65567522ed449b873f6f9e13`

分析输入 SHA-256 `2d54e1636b5358402da2c42f554b883687700f7b65567522ed449b873f6f9e13`

## 建议阅读顺序

用户态程序 · entry、thunk\_FUN\_0002fb48、getpid。以下功能依据静态注释推断。

- [0x13188](functions/0x13188.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1c5a4](functions/0x1c5a4.c) 读取并返回 param\_1 指向的值。
- [0x31d64](functions/0x31d64.c) 将调用转发给外部函数 getpid。

## 调用线索

[0x12348](functions/0x12348.c) → [0x131b8](functions/0x131b8.c) · [0x12b10](functions/0x12b10.c) → [0x3096c](functions/0x3096c.c) · [0x12b10](functions/0x12b10.c) → [0x1f628](functions/0x1f628.c) · [0x12b10](functions/0x12b10.c) → [0x30b60](functions/0x30b60.c) · [0x12b10](functions/0x12b10.c) → [0x30790](functions/0x30790.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2d54e1636b535840` 和地址查找待复核项。
