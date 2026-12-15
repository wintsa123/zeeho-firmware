<!-- index_readmes.py -->

# libpadlock.so · ARM:LE:32:v8 · b259abcbfb97

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 9 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/engines/libpadlock.so`

原件 SHA-256 `b259abcbfb97fa57058202e32257fb470700a14a0e2dddcb06cc8a2ae02e5d4f`

分析输入 SHA-256 `b259abcbfb97fa57058202e32257fb470700a14a0e2dddcb06cc8a2ae02e5d4f`

## 建议阅读顺序

共享库 · v\_check、bind\_engine。以下功能依据静态注释推断。

- [0x1068c](functions/0x1068c.c) 实现 v\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x20000，返回处理结果。
- [0x1063c](functions/0x1063c.c) 实现 \_INIT\_0：初始化、分配或创建对象并建立所需关联；调用 block、\_Jv\_RegisterClasses，操作全局量 DAT\_00018710，根据条件分支处理。
- [0x10684](functions/0x10684.c) 直接返回常量 0。

## 调用线索

[0x104c8](functions/0x104c8.c) → [0x10500](functions/0x10500.c) · [0x105d4](functions/0x105d4.c) → [0x10524](functions/0x10524.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b259abcbfb97fa57` 和地址查找待复核项。
