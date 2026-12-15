<!-- index_readmes.py -->

# libssl.so.1.1 · ARM:LE:32:v8 · 9ae26c44a36b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,385 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 13 · 已判定 1 · 待运行验证 12

原件路径 `filesystems/spsdk/lib/libssl.so.1.1`

原件 SHA-256 `9ae26c44a36bd7742dcd577937514ea3e17a7f89f76a2179ed6cdcad90660b92`

分析输入 SHA-256 `9ae26c44a36bd7742dcd577937514ea3e17a7f89f76a2179ed6cdcad90660b92`

## 建议阅读顺序

共享库 · BIO\_new\_ssl、BIO\_new\_ssl\_connect、BIO\_new\_buffer\_ssl\_connect。以下功能依据静态注释推断。

- [0x22804](functions/0x22804.c) 实现 BIO\_new\_ssl：初始化、分配或创建对象并建立所需关联；调用 BIO\_f\_ssl、BIO\_new、SSL\_new、BIO\_free、SSL\_set\_accept\_state，根据条件分支处理，返回处理结果。
- [0x22848](functions/0x22848.c) 实现 BIO\_new\_ssl\_connect：初始化、分配或创建对象并建立所需关联；调用 BIO\_s\_connect、BIO\_new、BIO\_new\_ssl、BIO\_push、BIO\_free，根据条件分支处理，返回处理结果。
- [0x22878](functions/0x22878.c) 实现 BIO\_new\_buffer\_ssl\_connect：初始化、分配或创建对象并建立所需关联；调用 BIO\_f\_buffer、BIO\_new、BIO\_new\_ssl\_connect、BIO\_push、BIO\_free，根据条件分支处理，返回处理结果。

## 调用线索

[0x22804](functions/0x22804.c) → [0x227f8](functions/0x227f8.c) · [0x22804](functions/0x22804.c) → [0x36840](functions/0x36840.c) · [0x22804](functions/0x22804.c) → [0x36020](functions/0x36020.c) · [0x22804](functions/0x22804.c) → [0x36150](functions/0x36150.c) · [0x22848](functions/0x22848.c) → [0x22804](functions/0x22804.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9ae26c44a36bd774` 和地址查找待复核项。
