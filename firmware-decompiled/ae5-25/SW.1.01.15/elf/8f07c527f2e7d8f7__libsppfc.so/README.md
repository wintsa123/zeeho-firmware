<!-- index_readmes.py -->

# libsppfc.so · ARM:LE:32:v8 · 8f07c527f2e7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 181 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 48 · 已判定 0 · 待运行验证 48

原件路径 `filesystems/spsdk/lib/libsppfc.so`

原件 SHA-256 `8f07c527f2e7d8f74da8c0bd382e457980ba1c3731d514adc571c5adc5734d5d`

分析输入 SHA-256 `8f07c527f2e7d8f74da8c0bd382e457980ba1c3731d514adc571c5adc5734d5d`

## 建议阅读顺序

共享库 · PFC\_Audio\_Set\_Mic、PFC\_Audio\_Select\_Source、NVM\_Initialize。以下功能依据静态注释推断。

- [0x15964](functions/0x15964.c) 实现 PFC\_Audio\_Set\_Mic：设置、写入或发送数据；调用 spplfctrl::SPPlatformControlImpl::PFC\_Audio\_Set\_Mic，返回处理结果。
- [0x159ac](functions/0x159ac.c) 实现 PFC\_Audio\_Select\_Source：查询、读取或获取所需数据；调用 spplfctrl::SPPlatformControlImpl::PFC\_Audio\_Select\_Source、\_\_android\_log\_print，使用字符串 "SPPlatformControl"，返回处理结果。
- [0x159e8](functions/0x159e8.c) 实现 NVM\_Initialize：初始化、分配或创建对象并建立所需关联；调用 spplfctrl::SPPlatformControlImpl::NVM\_Initialize、\_\_android\_log\_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x15508](functions/0x15508.c) → [0x1583c](functions/0x1583c.c) · [0x158c0](functions/0x158c0.c) → [0x15860](functions/0x15860.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8f07c527f2e7d8f7` 和地址查找待复核项。
