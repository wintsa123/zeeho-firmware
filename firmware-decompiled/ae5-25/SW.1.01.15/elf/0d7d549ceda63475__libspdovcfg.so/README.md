<!-- index_readmes.py -->

# libspdovcfg.so · ARM:LE:32:v8 · 0d7d549ceda6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 28 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libspdovcfg.so`

原件 SHA-256 `0d7d549ceda634753d32b324fdbf21b6a392a49a36799a4e944218ca6d8dd55a`

分析输入 SHA-256 `0d7d549ceda634753d32b324fdbf21b6a392a49a36799a4e944218ca6d8dd55a`

## 建议阅读顺序

共享库 · dov\_send\_cmd、MD5Init、MD5Update。以下功能依据静态注释推断。

- [0x106a8](functions/0x106a8.c) 实现 dov\_send\_cmd：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "PFC\_DOV"，根据条件分支处理，包含循环遍历。
- [0x10e18](functions/0x10e18.c) 实现 MD5Init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。
- [0x10e44](functions/0x10e44.c) 实现 MD5Update：设置、写入或发送数据；调用 CARRY4、memmove、FUN\_0001077c，操作全局量 LAB\_00010e82，根据条件分支处理，包含循环遍历。

## 调用线索

[0x10e44](functions/0x10e44.c) → [0x1077c](functions/0x1077c.c) · [0x10528](functions/0x10528.c) → [0x105e0](functions/0x105e0.c) · [0x10664](functions/0x10664.c) → [0x10604](functions/0x10604.c) · [0x10ed6](functions/0x10ed6.c) → [0x1077c](functions/0x1077c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0d7d549ceda63475` 和地址查找待复核项。
