<!-- index_readmes.py -->

# librt-2.30.so · ARM:LE:32:v8 · 116f6538e14a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 125 · 未确认 50 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/rootfs/lib/librt-2.30.so`

原件 SHA-256 `116f6538e14a1a6b2bc48eb814a89215df44a25c5b1f706af8e4bc70a2f7cd66`

分析输入 SHA-256 `116f6538e14a1a6b2bc48eb814a89215df44a25c5b1f706af8e4bc70a2f7cd66`

## 建议阅读顺序

共享库 · entry、aio\_error64、mq\_getattr。以下功能依据静态注释推断。

- [0x422017d0](functions/0x422017d0.c) 功能未能确认；可见对 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym 的调用。
- [0x42201a70](functions/0x42201a70.c) 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。
- [0x4220330c](functions/0x4220330c.c) 调用 mq\_setattr 并返回其结果。

## 调用线索

[0x4220330c](functions/0x4220330c.c) → [0x42203320](functions/0x42203320.c) · [0x422014c0](functions/0x422014c0.c) → [0x42201858](functions/0x42201858.c) · [0x422018dc](functions/0x422018dc.c) → [0x4220187c](functions/0x4220187c.c) · [0x42201920](functions/0x42201920.c) → [0x42201b8c](functions/0x42201b8c.c) · [0x42201920](functions/0x42201920.c) → [0x42201bb4](functions/0x42201bb4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `116f6538e14a1a6b` 和地址查找待复核项。
