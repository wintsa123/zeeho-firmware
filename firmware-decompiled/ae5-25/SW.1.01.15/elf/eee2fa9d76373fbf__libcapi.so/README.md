<!-- index_readmes.py -->

# libcapi.so · ARM:LE:32:v8 · eee2fa9d7637

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 9 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/engines/libcapi.so`

原件 SHA-256 `eee2fa9d76373fbf79a7c883c9d56660c517bdddc7549e06e22cdfaff7853753`

分析输入 SHA-256 `eee2fa9d76373fbf79a7c883c9d56660c517bdddc7549e06e22cdfaff7853753`

## 建议阅读顺序

共享库 · v\_check、bind\_engine。以下功能依据静态注释推断。

- [0x10688](functions/0x10688.c) 实现 v\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x20000，返回处理结果。
- [0x10638](functions/0x10638.c) 实现 \_INIT\_0：初始化、分配或创建对象并建立所需关联；调用 block、\_Jv\_RegisterClasses，操作全局量 DAT\_0001870c，根据条件分支处理。
- [0x10680](functions/0x10680.c) 直接返回常量 0。

## 调用线索

[0x104c4](functions/0x104c4.c) → [0x104fc](functions/0x104fc.c) · [0x105d0](functions/0x105d0.c) → [0x10520](functions/0x10520.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `eee2fa9d76373fbf` 和地址查找待复核项。
