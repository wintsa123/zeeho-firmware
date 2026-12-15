<!-- index_readmes.py -->

# libjpeg.so.62.2.0 · ARM:LE:32:v8 · b3f24538e88a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 368 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 24 · 已判定 4 · 待运行验证 20

原件路径 `filesystems/spsdk/lib/libjpeg.so.62.2.0`

原件 SHA-256 `b3f24538e88a050e1165e0aee2221c491f8d11f915a29c634a0d5af4801ff911`

分析输入 SHA-256 `b3f24538e88a050e1165e0aee2221c491f8d11f915a29c634a0d5af4801ff911`

## 建议阅读顺序

共享库 · jpeg\_CreateCompress、jpeg\_suppress\_tables、jpeg\_finish\_compress。以下功能依据静态注释推断。

- [0x12b68](functions/0x12b68.c) 实现 jpeg\_CreateCompress：转换、编码或序列化数据；调用 memset、jinit\_memory\_mgr，根据条件分支处理，读写参数对象字段。
- [0x12c18](functions/0x12c18.c) 实现 jpeg\_suppress\_tables：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x114。
- [0x12c7c](functions/0x12c7c.c) 实现 jpeg\_finish\_compress：转换、编码或序列化数据；调用 jpeg\_abort，操作全局量 LAB\_00012ce4，根据条件分支处理，包含循环遍历。

## 调用线索

[0x126a8](functions/0x126a8.c) → [0x12aa0](functions/0x12aa0.c) · [0x12b24](functions/0x12b24.c) → [0x12ac4](functions/0x12ac4.c) · [0x131f0](functions/0x131f0.c) → [0x44674](functions/0x44674.c) · [0x131f0](functions/0x131f0.c) → [0x44418](functions/0x44418.c) · [0x1645c](functions/0x1645c.c) → [0x40404](functions/0x40404.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b3f24538e88a050e` 和地址查找待复核项。
