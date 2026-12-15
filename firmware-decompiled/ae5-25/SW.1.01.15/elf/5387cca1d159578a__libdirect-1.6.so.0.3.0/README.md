<!-- index_readmes.py -->

# libdirect-1.6.so.0.3.0 · ARM:LE:32:v8 · 5387cca1d159

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 534 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 7 · 已判定 1 · 待运行验证 6

原件路径 `filesystems/spsdk/lib/libdirect-1.6.so.0.3.0`

原件 SHA-256 `5387cca1d159578a1078a389c265da28537590602b4564f9db37e10cfa00c621`

分析输入 SHA-256 `5387cca1d159578a1078a389c265da28537590602b4564f9db37e10cfa00c621`

## 建议阅读顺序

共享库 · direct\_armasm\_memcpy、direct\_clock\_get\_millis、direct\_clock\_get\_abs\_millis。以下功能依据静态注释推断。

- [0x15ee4](functions/0x15ee4.c) 实现 direct\_armasm\_memcpy：处理相关业务逻辑；调用 SCARRY4、SBORROW4，操作全局量 LAB\_000161c4、LAB\_000162e4，根据条件分支处理，包含循环遍历。
- [0x1637c](functions/0x1637c.c) 实现 direct\_clock\_get\_millis：查询、读取或获取所需数据；调用 direct\_clock\_get\_time、FUN\_000209a0。
- [0x163a0](functions/0x163a0.c) 实现 direct\_clock\_get\_abs\_millis：查询、读取或获取所需数据；调用 direct\_clock\_get\_time、FUN\_000209a0。

## 调用线索

[0x1637c](functions/0x1637c.c) → [0x209a0](functions/0x209a0.c) · [0x163a0](functions/0x163a0.c) → [0x209a0](functions/0x209a0.c) · [0x151b4](functions/0x151b4.c) → [0x15e1c](functions/0x15e1c.c) · [0x15ea0](functions/0x15ea0.c) → [0x15e40](functions/0x15e40.c) · [0x164f0](functions/0x164f0.c) → [0x16408](functions/0x16408.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5387cca1d159578a` 和地址查找待复核项。
