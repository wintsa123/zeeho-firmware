<!-- index_readmes.py -->

# libmxml.so.1.6 · ARM:LE:32:v8 · 537f648a7247

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 165 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libmxml.so.1.6`

原件 SHA-256 `537f648a7247faafc32853161221796ad83ff4cda2a2384342ba7cbe9ce80e99`

分析输入 SHA-256 `537f648a7247faafc32853161221796ad83ff4cda2a2384342ba7cbe9ce80e99`

## 建议阅读顺序

共享库 · mxmlElementDeleteAttr、mxmlElementGetAttr、mxmlElementGetAttrByIndex。以下功能依据静态注释推断。

- [0x12548](functions/0x12548.c) 实现 mxmlElementDeleteAttr：清理、释放相关资源或注销对象；调用 strcmp、free、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x125a6](functions/0x125a6.c) 实现 mxmlElementGetAttr：查询、读取或获取所需数据；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x125d6](functions/0x125d6.c) 实现 mxmlElementGetAttrByIndex：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。

## 调用线索

[0x120d0](functions/0x120d0.c) → [0x123d4](functions/0x123d4.c) · [0x12458](functions/0x12458.c) → [0x123f8](functions/0x123f8.c) · [0x12612](functions/0x12612.c) → [0x1249c](functions/0x1249c.c) · [0x12644](functions/0x12644.c) → [0x1249c](functions/0x1249c.c) · [0x12ef2](functions/0x12ef2.c) → [0x12ebc](functions/0x12ebc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `537f648a7247faaf` 和地址查找待复核项。
