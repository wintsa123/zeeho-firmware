<!-- index_readmes.py -->

# as_record · ARM:LE:32:v8 · 27c3fc678758

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 51 · 未确认 8 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/as_record`

原件 SHA-256 `27c3fc6787582d2281a4f4ba4bda331f77fe1a8bc785192fed14eed6e15aea82`

分析输入 SHA-256 `27c3fc6787582d2281a4f4ba4bda331f77fe1a8bc785192fed14eed6e15aea82`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11020](functions/0x11020.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11050](functions/0x11050.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11074](functions/0x11074.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10bc4](functions/0x10bc4.c) → [0x11050](functions/0x11050.c) · [0x10d88](functions/0x10d88.c) → [0x110e0](functions/0x110e0.c) · [0x10d88](functions/0x10d88.c) → [0x1112c](functions/0x1112c.c) · [0x10d88](functions/0x10d88.c) → [0x11220](functions/0x11220.c) · [0x110c4](functions/0x110c4.c) → [0x11074](functions/0x11074.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `27c3fc6787582d22` 和地址查找待复核项。
