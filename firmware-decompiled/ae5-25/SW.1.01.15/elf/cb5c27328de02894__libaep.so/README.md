<!-- index_readmes.py -->

# libaep.so · ARM:LE:32:v8 · cb5c27328de0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 60 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/engines/libaep.so`

原件 SHA-256 `cb5c27328de02894b6e7a79804291e7a7b4756d1950a3cbb42240eff09ba4bf7`

分析输入 SHA-256 `cb5c27328de02894b6e7a79804291e7a7b4756d1950a3cbb42240eff09ba4bf7`

## 建议阅读顺序

共享库 · v\_check、bind\_engine。以下功能依据静态注释推断。

- [0x12b98](functions/0x12b98.c) 实现 v\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x20000，返回处理结果。
- [0x12ba8](functions/0x12ba8.c) 实现 bind\_engine：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_static\_state、CRYPTO\_set\_mem\_functions、CRYPTO\_set\_locking\_callback、CRYPTO\_set\_add\_lock\_callback、CRYPTO\_set\_dynlock\_create\_callback，使用字符串 "aep"，并访问全局量 DAT\_0001b4ec，根据条件分支处理。
- [0x11140](functions/0x11140.c) 实现 \_INIT\_0：初始化、分配或创建对象并建立所需关联；调用 block、\_Jv\_RegisterClasses，操作全局量 DAT\_0001b214，根据条件分支处理。

## 调用线索

[0x10de0](functions/0x10de0.c) → [0x11004](functions/0x11004.c) · [0x110d8](functions/0x110d8.c) → [0x11028](functions/0x11028.c) · [0x119bc](functions/0x119bc.c) → [0x116c8](functions/0x116c8.c) · [0x11c24](functions/0x11c24.c) → [0x116c8](functions/0x116c8.c) · [0x11c24](functions/0x11c24.c) → [0x119bc](functions/0x119bc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `cb5c27328de02894` 和地址查找待复核项。
