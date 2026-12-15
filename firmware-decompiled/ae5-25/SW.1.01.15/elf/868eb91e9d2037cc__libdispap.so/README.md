<!-- index_readmes.py -->

# libdispap.so · ARM:LE:32:v8 · 868eb91e9d20

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 133 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 88 · 已判定 0 · 待运行验证 88

原件路径 `filesystems/spsdk/lib/libdispap.so`

原件 SHA-256 `868eb91e9d2037cc7d1dadd8832dbb699b116816d599527ddcb14072f9bbcc7e`

分析输入 SHA-256 `868eb91e9d2037cc7d1dadd8832dbb699b116816d599527ddcb14072f9bbcc7e`

## 建议阅读顺序

共享库 · DispSrv\_SetUartPort、DispSrv\_SetUartServiceStop、DispSrv\_SetUartServiceStart。以下功能依据静态注释推断。

- [0x13774](functions/0x13774.c) 实现 DispSrv\_SetUartPort：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv\_SetUartPort、\_\_android\_log\_print，使用字符串 "\[%s:%d\] Display service is not initialized! "，根据条件分支处理，读写参数对象字段。
- [0x137c8](functions/0x137c8.c) 实现 DispSrv\_SetUartServiceStop：清理、释放相关资源或注销对象；调用 dispctrl::SPDispControlImpl::DispSrv\_SetUartServiceStop、\_\_android\_log\_print，使用字符串 "\[%s:%d\] Display service is not initialized! "，根据条件分支处理，读写参数对象字段。
- [0x1381c](functions/0x1381c.c) 实现 DispSrv\_SetUartServiceStart：初始化、分配或创建对象并建立所需关联；调用 dispctrl::SPDispControlImpl::DispSrv\_SetUartServiceStart、\_\_android\_log\_print，使用字符串 "\[%s:%d\] Display service is not initialized! "，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x13554](functions/0x13554.c) → [0x136ac](functions/0x136ac.c) · [0x13730](functions/0x13730.c) → [0x136d0](functions/0x136d0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `868eb91e9d2037cc` 和地址查找待复核项。
