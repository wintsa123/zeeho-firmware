<!-- index_readmes.py -->

# discplayer_server · ARM:LE:32:v8 · 2f528370819c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 97 · 未确认 9 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/discplayer_server`

原件 SHA-256 `2f528370819cde61fd798961ae017a2ac88b4dd9bd3bba0a4072f14546922ed4`

分析输入 SHA-256 `2f528370819cde61fd798961ae017a2ac88b4dd9bd3bba0a4072f14546922ed4`

## 建议阅读顺序

用户态程序 · entry、onAsBinder、getInterfaceDescriptor。以下功能依据静态注释推断。

- [0x1276c](functions/0x1276c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1282c](functions/0x1282c.c) BnInterface：处理 AsBinder 事件。
- [0x1283a](functions/0x1283a.c) 将调用转交给 spdiscplayer::IDiscPlayer::getInterfaceDescriptor，不传入参数。

## 调用线索

[0x1227c](functions/0x1227c.c) → [0x1279c](functions/0x1279c.c) · [0x12570](functions/0x12570.c) → [0x12afc](functions/0x12afc.c) · [0x12570](functions/0x12570.c) → [0x12d10](functions/0x12d10.c) · [0x12810](functions/0x12810.c) → [0x127c0](functions/0x127c0.c) · [0x129f8](functions/0x129f8.c) → [0x128a4](functions/0x128a4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2f528370819cde61` 和地址查找待复核项。
