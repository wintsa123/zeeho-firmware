<!-- index_readmes.py -->

# libqnmbearer.so · ARM:LE:32:v8 · 9bcd68538e21

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 229 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/qt/plugins/bearer/libqnmbearer.so`

原件 SHA-256 `9bcd68538e21be8454dce7d7457b78abb11536596619114e7d4e6631887eab77`

分析输入 SHA-256 `9bcd68538e21be8454dce7d7457b78abb11536596619114e7d4e6631887eab77`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x12cd4](functions/0x12cd4.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、QDBusContext::QDBusContext，操作全局量 PTR\_LAB\_00016de0\_1\_00029b6c，读写参数对象字段，返回处理结果。
- [0x12cfc](functions/0x12cfc.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusContext::\~QDBusContext、QObject::\~QObject，操作全局量 PTR\_LAB\_00016de0\_1\_00029b6c，读写参数对象字段，返回处理结果。
- [0x12d36](functions/0x12d36.c) 内部函数：作为内部辅助例程执行数据处理；调用 QDBusContext::message、QDBusMessage::QDBusMessage、QDBusMessage::path、FUN\_00016df4、FUN\_00012fc4，根据条件分支处理。

## 调用线索

[0x12d36](functions/0x12d36.c) → [0x16df4](functions/0x16df4.c) · [0x12d36](functions/0x12d36.c) → [0x12fc4](functions/0x12fc4.c) · [0x12784](functions/0x12784.c) → [0x12c0c](functions/0x12c0c.c) · [0x12c90](functions/0x12c90.c) → [0x12c30](functions/0x12c30.c) · [0x12d24](functions/0x12d24.c) → [0x12cfc](functions/0x12cfc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9bcd68538e21be84` 和地址查找待复核项。
