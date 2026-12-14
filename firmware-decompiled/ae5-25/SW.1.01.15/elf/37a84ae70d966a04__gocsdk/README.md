<!-- index_readmes.py -->

# gocsdk · ARM:LE:32:v8 · 37a84ae70d96

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,407 · 未确认 885 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 10 · 已解释 0 · 剩余疑点 10

原件路径 `filesystems/spsdk/bin/gocsdk`

原件 SHA-256 `37a84ae70d966a04165e861d49995ff29e6f07639fc6f497acf3078f95d6e1fd`

分析输入 SHA-256 `37a84ae70d966a04165e861d49995ff29e6f07639fc6f497acf3078f95d6e1fd`

## 建议阅读顺序

应用、系统库和驱动 · send\_calllog\_cancel、entry、start\_with。以下功能依据静态注释推断。

- [0x2417c](functions/0x2417c.c) 组装并提交通话记录取消消息，状态为 3 时保存参数并设置调度定时器。
- [0x1e440](functions/0x1e440.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x218ac](functions/0x218ac.c) 启动 with。

## 调用线索

[0x2417c](functions/0x2417c.c) → [0x1e62c](functions/0x1e62c.c) · [0x2417c](functions/0x2417c.c) → [0x23c6c](functions/0x23c6c.c) · [0x2417c](functions/0x2417c.c) → [0x232d0](functions/0x232d0.c) · [0x2417c](functions/0x2417c.c) → [0x21644](functions/0x21644.c) · [0x1c7dc](functions/0x1c7dc.c) → [0x1e488](functions/0x1e488.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
