<!-- index_readmes.py -->

# libxml2.so.2.9.4 · ARM:LE:32:v8 · 9a6a41a33955

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,633 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 24 · 已判定 3 · 待运行验证 21

原件路径 `filesystems/spsdk/lib/libxml2.so.2.9.4`

原件 SHA-256 `9a6a41a3395570ae888db87b65467276a3cee37a5c9c863651bcf30377d4453d`

分析输入 SHA-256 `9a6a41a3395570ae888db87b65467276a3cee37a5c9c863651bcf30377d4453d`

## 建议阅读顺序

共享库 · initxmlDefaultSAXHandler、inithtmlDefaultSAXHandler、initdocbDefaultSAXHandler。以下功能依据静态注释推断。

- [0x2f390](functions/0x2f390.c) 实现 initxmlDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb84c5、0xb8529、0xb68ed。
- [0x2f49c](functions/0x2f49c.c) 实现 inithtmlDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb84c5、0xb8c31、0xb6921。
- [0x2f558](functions/0x2f558.c) 实现 initdocbDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb84c5、0xb68ed、0xb6901。

## 调用线索

[0x2e9f4](functions/0x2e9f4.c) → [0x2f2c8](functions/0x2f2c8.c) · [0x2f34c](functions/0x2f34c.c) → [0x2f2ec](functions/0x2f2ec.c) · [0x2f6c4](functions/0x2f6c4.c) → [0x81600](functions/0x81600.c) · [0x2f6c4](functions/0x2f6c4.c) → [0x818ec](functions/0x818ec.c) · [0x2f6c4](functions/0x2f6c4.c) → [0xb610c](functions/0xb610c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9a6a41a3395570ae` 和地址查找待复核项。
