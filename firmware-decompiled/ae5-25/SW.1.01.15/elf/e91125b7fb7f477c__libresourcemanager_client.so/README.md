<!-- index_readmes.py -->

# libresourcemanager_client.so · ARM:LE:32:v8 · e91125b7fb7f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 511 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 10 · 已判定 0 · 待运行验证 10

原件路径 `filesystems/spsdk/lib/libresourcemanager_client.so`

原件 SHA-256 `e91125b7fb7f477c5c5c931bb2fec716b655587cb13ac667f3246bea64ef0a63`

分析输入 SHA-256 `e91125b7fb7f477c5c5c931bb2fec716b655587cb13ac667f3246bea64ef0a63`

## 建议阅读顺序

共享库 · add、taked、untaked。以下功能依据静态注释推断。

- [0x20d4c](functions/0x20d4c.c) 实现 add：设置、写入或发送数据；调用 resourcemanager::Atomic::add，操作全局量 LAB\_00020870，返回处理结果。
- [0x20d74](functions/0x20d74.c) 实现 taked：处理相关业务逻辑；调用 resourcemanager::CResourceHolder::taked、RMTLogError，使用字符串 "resource holder invaild"，根据条件分支处理，返回处理结果。
- [0x20d8c](functions/0x20d8c.c) 实现 untaked：处理相关业务逻辑；调用 resourcemanager::CResourceHolder::untaked、RMTLogError，使用字符串 "resource holder invaild"，根据条件分支处理，返回处理结果。

## 调用线索

[0x20348](functions/0x20348.c) → [0x20c84](functions/0x20c84.c) · [0x20d08](functions/0x20d08.c) → [0x20ca8](functions/0x20ca8.c) · [0x22592](functions/0x22592.c) → [0x22570](functions/0x22570.c) · [0x22704](functions/0x22704.c) → [0x22570](functions/0x22570.c) · [0x22a88](functions/0x22a88.c) → [0x22570](functions/0x22570.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e91125b7fb7f477c` 和地址查找待复核项。
