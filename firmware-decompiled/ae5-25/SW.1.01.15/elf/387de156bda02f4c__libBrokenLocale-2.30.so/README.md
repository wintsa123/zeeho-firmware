<!-- index_readmes.py -->

# libBrokenLocale-2.30.so · ARM:LE:32:v8 · 387de156bda0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 10 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libBrokenLocale-2.30.so`

原件 SHA-256 `387de156bda02f4c53dd73d8e517a248c92b82f9ab11fb442010f9eea612a221`

分析输入 SHA-256 `387de156bda02f4c53dd73d8e517a248c92b82f9ab11fb442010f9eea612a221`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10448](functions/0x10448.c) 实现 \_\_ctype\_get\_mb\_cur\_max：查询、读取或获取所需数据；调用 nl\_langinfo，返回处理结果。
- [0x103a4](functions/0x103a4.c) 直接返回，伪代码中未见其他操作。
- [0x103d0](functions/0x103d0.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x1033c](functions/0x1033c.c) → [0x10380](functions/0x10380.c) · [0x10404](functions/0x10404.c) → [0x103a4](functions/0x103a4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `387de156bda02f4c` 和地址查找待复核项。
