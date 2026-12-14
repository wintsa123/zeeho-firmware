<!-- index_readmes.py -->

# procrank · ARM:LE:32:v8 · 3d7a79c2bb9c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 88 · 未确认 35 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/procrank`

原件 SHA-256 `3d7a79c2bb9c15fa6c5ee740f686830d5ee7acf79f9fa76b209ff6609218b699`

分析输入 SHA-256 `3d7a79c2bb9c15fa6c5ee740f686830d5ee7acf79f9fa76b209ff6609218b699`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10d08](functions/0x10d08.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10d38](functions/0x10d38.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10d5c](functions/0x10d5c.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10af0](functions/0x10af0.c) → [0x10d38](functions/0x10d38.c) · [0x10dac](functions/0x10dac.c) → [0x10d5c](functions/0x10d5c.c) · [0x11034](functions/0x11034.c) → [0x11b44](functions/0x11b44.c) · [0x11034](functions/0x11034.c) → [0x11db0](functions/0x11db0.c) · [0x11034](functions/0x11034.c) → [0x11e68](functions/0x11e68.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3d7a79c2bb9c15fa` 和地址查找待复核项。
