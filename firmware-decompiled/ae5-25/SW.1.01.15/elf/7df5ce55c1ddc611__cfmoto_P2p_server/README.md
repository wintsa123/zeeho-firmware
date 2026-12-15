<!-- index_readmes.py -->

# cfmoto_P2p_server · ARM:LE:32:v8 · 7df5ce55c1dd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 109 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/cfmoto_P2p_server`

原件 SHA-256 `7df5ce55c1ddc611549b749ef62e4203a8b6d5e097e89ae9fe1cd6de5c3d358c`

分析输入 SHA-256 `7df5ce55c1ddc611549b749ef62e4203a8b6d5e097e89ae9fe1cd6de5c3d358c`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11bcc](functions/0x11bcc.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11c8c](functions/0x11c8c.c) 内部函数：作为内部辅助例程执行数据处理；调用 msgget、\_\_android\_log\_print，使用字符串 "p2pTool"，并访问全局量 DAT\_00026164，根据条件分支处理。
- [0x11ce4](functions/0x11ce4.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcpy、\_\_android\_log\_print、msgsnd、puts、printf，使用字符串 "p2pTool"，并访问全局量 DAT\_00026164，根据条件分支处理。

## 调用线索

[0x11804](functions/0x11804.c) → [0x11bfc](functions/0x11bfc.c) · [0x11c70](functions/0x11c70.c) → [0x11c20](functions/0x11c20.c) · [0x11dfe](functions/0x11dfe.c) → [0x11d6a](functions/0x11d6a.c) · [0x11dfe](functions/0x11dfe.c) → [0x11daa](functions/0x11daa.c) · [0x11dfe](functions/0x11dfe.c) → [0x11ce4](functions/0x11ce4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7df5ce55c1ddc611` 和地址查找待复核项。
