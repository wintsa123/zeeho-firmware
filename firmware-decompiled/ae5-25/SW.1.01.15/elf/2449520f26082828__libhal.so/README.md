<!-- index_readmes.py -->

# libhal.so · ARM:LE:32:v8 · 2449520f2608

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 16 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libhal.so`

原件 SHA-256 `2449520f26082828cc2872d91680d495f78eb7cb41a70f833bd292346c78926b`

分析输入 SHA-256 `2449520f26082828cc2872d91680d495f78eb7cb41a70f833bd292346c78926b`

## 建议阅读顺序

共享库 · uninit\_hw\_module、init\_hw\_module\_by\_class。以下功能依据静态注释推断。

- [0x10618](functions/0x10618.c) 释放硬件模块资源：校验模块指针及其句柄字段，无效时返回 -1，否则调用 dlclose 卸载动态库并返回结果。
- [0x1053c](functions/0x1053c.c) 初始化 hw\_module\_by\_class。
- [0x10498](functions/0x10498.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x103f0](functions/0x103f0.c) → [0x10474](functions/0x10474.c) · [0x104f8](functions/0x104f8.c) → [0x10498](functions/0x10498.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2449520f26082828` 和地址查找待复核项。
