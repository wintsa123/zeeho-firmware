<!-- index_readmes.py -->

# libwork_queue.so.2.0.0 · ARM:LE:32:v8 · 30c544c55dda

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 87 · 未确认 13 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libwork_queue.so.2.0.0`

原件 SHA-256 `30c544c55dda0c72b985aef59443687493c648f6d9b3e58a48cd405ed7ae90b7`

分析输入 SHA-256 `30c544c55dda0c72b985aef59443687493c648f6d9b3e58a48cd405ed7ae90b7`

## 建议阅读顺序

共享库 · AccSemaphore、\~AccSemaphore。以下功能依据静态注释推断。

- [0x11cdc](functions/0x11cdc.c) 构造 AccSemaphore 对象。
- [0x11cec](functions/0x11cec.c) 构造 AccSemaphore 对象。
- [0x11cfc](functions/0x11cfc.c) 析构 AccSemaphore 对象。

## 调用线索

[0x1197c](functions/0x1197c.c) → [0x11c14](functions/0x11c14.c) · [0x11c98](functions/0x11c98.c) → [0x11c38](functions/0x11c38.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `30c544c55dda0c72` 和地址查找待复核项。
