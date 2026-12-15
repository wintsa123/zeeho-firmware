<!-- index_readmes.py -->

# mmc_core.ko · ARM:LE:32:v8 · 37f5185121eb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 315 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/drivers/mmc_core.ko`

原件 SHA-256 `37f5185121eb61d1a6d64e87903f5869398775c271f4a7a932626f4096247b0e`

分析输入 SHA-256 `37f5185121eb61d1a6d64e87903f5869398775c271f4a7a932626f4096247b0e`

## 建议阅读顺序

内核模块 · mmc\_set\_data\_timeout、mmc\_regulator\_get\_supply、mmc\_erase\_group\_aligned。以下功能依据静态注释推断。

- [0x10024](functions/0x10024.c) 实现 mmc\_set\_data\_timeout：执行同步、等待或加解锁操作；调用 \_\_aeabi\_uidiv，根据条件分支处理，读写参数对象字段。
- [0x10150](functions/0x10150.c) 实现 mmc\_regulator\_get\_supply：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x24c、0xffffffed、0x250，返回处理结果。
- [0x10260](functions/0x10260.c) 实现 mmc\_erase\_group\_aligned：清理、释放相关资源或注销对象；调用 \_\_aeabi\_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。

## 调用线索

[0x10360](functions/0x10360.c) → [0x10348](functions/0x10348.c) · [0x10404](functions/0x10404.c) → [0x12ef8](functions/0x12ef8.c) · [0x10404](functions/0x10404.c) → [0x102a0](functions/0x102a0.c) · [0x104a8](functions/0x104a8.c) → [0x12ebc](functions/0x12ebc.c) · [0x104a8](functions/0x104a8.c) → [0x10404](functions/0x10404.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `37f5185121eb61d1` 和地址查找待复核项。
