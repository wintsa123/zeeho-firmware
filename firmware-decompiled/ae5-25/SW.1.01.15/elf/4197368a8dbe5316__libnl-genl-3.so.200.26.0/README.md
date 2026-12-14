<!-- index_readmes.py -->

# libnl-genl-3.so.200.26.0 · ARM:LE:32:v8 · 4197368a8dbe

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 135 · 未确认 47 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnl-genl-3.so.200.26.0`

原件 SHA-256 `4197368a8dbe5316f217f5d169602128c3b077699f206a0a0c6742a77040d74f`

分析输入 SHA-256 `4197368a8dbe5316f217f5d169602128c3b077699f206a0a0c6742a77040d74f`

## 建议阅读顺序

Netlink 通信。以下功能依据静态注释推断。

- [0x1249c](functions/0x1249c.c) 将调用转交给 nl\_object\_put，不传入参数。
- [0x12688](functions/0x12688.c) 将调用转交给 nlmsg\_data，不传入参数。
- [0x1268c](functions/0x1268c.c) 返回表达式 \*(int \*)(param\_1 + -0x10) + -0x14 的值。

## 调用线索

[0x11724](functions/0x11724.c) → [0x11b5c](functions/0x11b5c.c) · [0x11be0](functions/0x11be0.c) → [0x11b80](functions/0x11b80.c) · [0x11cf0](functions/0x11cf0.c) → [0x11c24](functions/0x11c24.c) · [0x11e48](functions/0x11e48.c) → [0x11c24](functions/0x11c24.c) · [0x1211c](functions/0x1211c.c) → [0x11e94](functions/0x11e94.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `4197368a8dbe5316` 和地址查找待复核项。
