<!-- index_readmes.py -->

# libbt-ipc.so · ARM:LE:32:v8 · 8345475ab3b6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 3,028 · 未确认 1,755 · 截断正文 2 · 无正文 0 · 候选 272 · 原始警告 22 · 已解释 0 · 剩余疑点 22

原件路径 `filesystems/spsdk/lib/BW2231/libbt-ipc.so`

原件 SHA-256 `8345475ab3b62a715a7fc3fa53ee884baa0067a2e29eb579cb55accdcfa53abc`

分析输入 SHA-256 `8345475ab3b62a715a7fc3fa53ee884baa0067a2e29eb579cb55accdcfa53abc`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x30e28](functions/0x30e28.c) 将调用转交给 usleep。
- [0x30e34](functions/0x30e34.c) 调用 usleep 并返回其结果。
- [0x30e68](functions/0x30e68.c) 通过表中偏移 0x20 处的函数指针转发调用。

## 调用线索

[0x2d5d0](functions/0x2d5d0.c) → [0x30d60](functions/0x30d60.c) · [0x30de4](functions/0x30de4.c) → [0x30d84](functions/0x30d84.c) · [0x31428](functions/0x31428.c) → [0x31030](functions/0x31030.c) · [0x31494](functions/0x31494.c) → [0x31030](functions/0x31030.c) · [0x317bc](functions/0x317bc.c) → [0x31030](functions/0x31030.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8345475ab3b62a71` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x120010 | FUN\_00120010 | 非代码节 .bss |
| 0x17000c | FUN\_0017000c | 非代码节 .bss |
