<!-- index_readmes.py -->

# libspfileplayer.so · ARM:LE:32:v8 · ebd278781ca7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 286 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 125 · 已判定 0 · 待运行验证 125

原件路径 `filesystems/spsdk/lib/libspfileplayer.so`

原件 SHA-256 `ebd278781ca7e1b1cf061bccee2b65e8fe30d912b15087e87392b2faca473c18`

分析输入 SHA-256 `ebd278781ca7e1b1cf061bccee2b65e8fe30d912b15087e87392b2faca473c18`

## 建议阅读顺序

共享库 · PE\_FILE\_SetTSPLDRVInfo、PE\_ResumeGoto、RegisterCallback。以下功能依据静态注释推断。

- [0x18fe2](functions/0x18fe2.c) 实现 PE\_FILE\_SetTSPLDRVInfo：设置、写入或发送数据；调用 spfileplayer::SPFilePlayerImpl::PE\_FILE\_SetTSPLDRVInfo，读写参数对象字段，返回处理结果。
- [0x190f0](functions/0x190f0.c) 实现 PE\_ResumeGoto：处理相关业务逻辑；调用 spfileplayer::SPFilePlayerImpl::PE\_ResumeGoto，读写参数对象字段，返回处理结果。
- [0x19144](functions/0x19144.c) 实现 RegisterCallback：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::SPFilePlayerImpl::RegisterCallback、\_\_android\_log\_print，使用字符串 "FilePlayerClient"，返回处理结果。

## 调用线索

[0x18830](functions/0x18830.c) → [0x18c2c](functions/0x18c2c.c) · [0x18cb0](functions/0x18cb0.c) → [0x18c50](functions/0x18c50.c) · [0x196c8](functions/0x196c8.c) → [0x19182](functions/0x19182.c) · [0x19700](functions/0x19700.c) → [0x19182](functions/0x19182.c) · [0x19738](functions/0x19738.c) → [0x19182](functions/0x19182.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ebd278781ca7e1b1` 和地址查找待复核项。
