<!-- index_readmes.py -->

# libbinder.so · ARM:LE:32:v8 · a4e36ed1d5a8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,064 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spsdk/lib/libbinder.so`

原件 SHA-256 `a4e36ed1d5a8fb760b3119c3e2d54f4ce599766ad9df549a2be641fd99351eae`

分析输入 SHA-256 `a4e36ed1d5a8fb760b3119c3e2d54f4ce599766ad9df549a2be641fd99351eae`

## 建议阅读顺序

共享库 · asBinder、queryLocalInterface。以下功能依据静态注释推断。

- [0x28e4a](functions/0x28e4a.c) 实现 asBinder：处理相关业务逻辑；调用 android::IInterface::asBinder、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
- [0x28e6c](functions/0x28e6c.c) 实现 asBinder：处理相关业务逻辑；调用 android::IInterface::asBinder、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
- [0x28e8e](functions/0x28e8e.c) 实现 queryLocalInterface：查询、读取或获取所需数据；调用 android::IBinder::queryLocalInterface，返回处理结果。

## 调用线索

[0x277a8](functions/0x277a8.c) → [0x28cdc](functions/0x28cdc.c) · [0x27b04](functions/0x27b04.c) → [0x2f7fc](functions/0x2f7fc.c) · [0x28d60](functions/0x28d60.c) → [0x28d00](functions/0x28d00.c) · [0x2a1b4](functions/0x2a1b4.c) → [0x2a15c](functions/0x2a15c.c) · [0x2c37e](functions/0x2c37e.c) → [0x2c35c](functions/0x2c35c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a4e36ed1d5a8fb76` 和地址查找待复核项。
