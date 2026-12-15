<!-- index_readmes.py -->

# nw_demo · ARM:LE:32:v8 · a9f8ef254aa8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 94 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/nw_demo`

原件 SHA-256 `a9f8ef254aa8b34db3a776eb2b725aeb55bbcc2f2a2518b98f4fe32539daadb0`

分析输入 SHA-256 `a9f8ef254aa8b34db3a776eb2b725aeb55bbcc2f2a2518b98f4fe32539daadb0`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11ad0](functions/0x11ad0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x117ac](functions/0x117ac.c) 内部函数：中止执行流程或报告断言失败；调用 memset、sigaction、\_\_errno\_location、strerror、fprintf，使用字符串 "Unable to configure SIGHUP handler: %s "，并访问全局量 DAT\_000251d0，按多分支选择处理路径。
- [0x11a54](functions/0x11a54.c) 实现 \_INIT\_1：初始化全局对象并登记析构回调；调用 android::SortedVectorImpl::SortedVectorImpl、\_\_aeabi\_atexit，操作全局量 DAT\_00025110、PTR\_FUN\_000120c0\_1\_00024dcc。

## 调用线索

[0x117ac](functions/0x117ac.c) → [0x11d18](functions/0x11d18.c) · [0x117ac](functions/0x117ac.c) → [0x1267c](functions/0x1267c.c) · [0x117ac](functions/0x117ac.c) → [0x12f3c](functions/0x12f3c.c) · [0x117ac](functions/0x117ac.c) → [0x12498](functions/0x12498.c) · [0x117ac](functions/0x117ac.c) → [0x124cc](functions/0x124cc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a9f8ef254aa8b34d` 和地址查找待复核项。
