<!-- index_readmes.py -->

# libexesvc.so.1.0.0 · ARM:LE:32:v8 · 2ece33d830b4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 246 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spapp/lib/libexesvc.so.1.0.0`

原件 SHA-256 `2ece33d830b46763221ba253a7e61a55c960bdb768555aead0330a4ad2ec641d`

分析输入 SHA-256 `2ece33d830b46763221ba253a7e61a55c960bdb768555aead0330a4ad2ec641d`

## 建议阅读顺序

共享库 · entry、Construct。以下功能依据静态注释推断。

- [0x421e4e78](functions/0x421e4e78.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x421e4f42](functions/0x421e4f42.c) Qt 元类型 SvcControl::ExeStage 的拷贝构造回调：源指针非空时把 4 字节枚举值复制到目标地址。
- [0x421e4f4c](functions/0x421e4f4c.c) Qt 元类型 spappframework::ModuleManager::ModuleState 的拷贝构造回调：源非空时复制 4 字节枚举值。

## 调用线索

[0x421e468c](functions/0x421e468c.c) → [0x421e4e78](functions/0x421e4e78.c) · [0x421e46ac](functions/0x421e46ac.c) → [0x421e58e4](functions/0x421e58e4.c) · [0x421e4efc](functions/0x421e4efc.c) → [0x421e4e9c](functions/0x421e4e9c.c) · [0x421e531e](functions/0x421e531e.c) → [0x421e5302](functions/0x421e5302.c) · [0x421e56ba](functions/0x421e56ba.c) → [0x421e5674](functions/0x421e5674.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2ece33d830b46763` 和地址查找待复核项。
