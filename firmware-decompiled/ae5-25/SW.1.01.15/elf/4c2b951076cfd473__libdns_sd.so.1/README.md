<!-- index_readmes.py -->

# libdns_sd.so.1 · ARM:LE:32:v8 · 4c2b951076cf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 96 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libdns_sd.so.1`

原件 SHA-256 `4c2b951076cfd473bc11ea0763b3ee63ce502a267a8527e47257086a02a3728b`

分析输入 SHA-256 `4c2b951076cfd473bc11ea0763b3ee63ce502a267a8527e47257086a02a3728b`

## 建议阅读顺序

共享库 · DNSServiceConstructFullName、TXTRecordCreate、TXTRecordDeallocate。以下功能依据静态注释推断。

- [0x110bc](functions/0x110bc.c) 实现 DNSServiceConstructFullName：处理相关业务逻辑；调用 strlen、entry、strncasecmp，使用字符串 "\_tcp"，并访问全局量 LAB\_000111c0，根据条件分支处理。
- [0x111f4](functions/0x111f4.c) 实现 TXTRecordCreate：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
- [0x11208](functions/0x11208.c) 实现 TXTRecordDeallocate：处理相关业务逻辑；调用 free，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x110bc](functions/0x110bc.c) → [0x11034](functions/0x11034.c) · [0x11214](functions/0x11214.c) → [0x1106c](functions/0x1106c.c) · [0x11344](functions/0x11344.c) → [0x1106c](functions/0x1106c.c) · [0x11358](functions/0x11358.c) → [0x1106c](functions/0x1106c.c) · [0x11b14](functions/0x11b14.c) → [0x11608](functions/0x11608.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `4c2b951076cfd473` 和地址查找待复核项。
