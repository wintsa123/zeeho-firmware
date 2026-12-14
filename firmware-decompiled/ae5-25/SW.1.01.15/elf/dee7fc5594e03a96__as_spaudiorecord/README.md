<!-- index_readmes.py -->

# as_spaudiorecord · ARM:LE:32:v8 · dee7fc5594e0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 73 · 未确认 21 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/as_spaudiorecord`

原件 SHA-256 `dee7fc5594e03a960c77f4d17d2e3be077849b95de06f4011603cda4723e24f9`

分析输入 SHA-256 `dee7fc5594e03a960c77f4d17d2e3be077849b95de06f4011603cda4723e24f9`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11f28](functions/0x11f28.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11f58](functions/0x11f58.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11f7c](functions/0x11f7c.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10d80](functions/0x10d80.c) → [0x11f58](functions/0x11f58.c) · [0x10fa4](functions/0x10fa4.c) → [0x12bac](functions/0x12bac.c) · [0x10fa4](functions/0x10fa4.c) → [0x12608](functions/0x12608.c) · [0x10fa4](functions/0x10fa4.c) → [0x124b4](functions/0x124b4.c) · [0x10fa4](functions/0x10fa4.c) → [0x12140](functions/0x12140.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `dee7fc5594e03a96` 和地址查找待复核项。
