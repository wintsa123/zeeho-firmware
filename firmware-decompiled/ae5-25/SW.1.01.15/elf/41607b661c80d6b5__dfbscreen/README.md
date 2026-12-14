<!-- index_readmes.py -->

# dfbscreen · ARM:LE:32:v8 · 41607b661c80

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 36 · 未确认 9 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/dfbscreen`

原件 SHA-256 `41607b661c80d6b5608c5f6cf71f7fa028b9ef62970e2081de3b4190307243cb`

分析输入 SHA-256 `41607b661c80d6b5608c5f6cf71f7fa028b9ef62970e2081de3b4190307243cb`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10e6c](functions/0x10e6c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10e5c](functions/0x10e5c.c) 直接返回，伪代码中未见其他操作。
- [0x10f18](functions/0x10f18.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10808](functions/0x10808.c) → [0x10ef4](functions/0x10ef4.c) · [0x10920](functions/0x10920.c) → [0x110b0](functions/0x110b0.c) · [0x10f68](functions/0x10f68.c) → [0x10f18](functions/0x10f18.c) · [0x11278](functions/0x11278.c) → [0x10808](functions/0x10808.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `41607b661c80d6b5` 和地址查找待复核项。
