<!-- index_readmes.py -->

# libfusion-1.6.so.0.3.0 · ARM:LE:32:v8 · 7875e463d457

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 253 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libfusion-1.6.so.0.3.0`

原件 SHA-256 `7875e463d45754ee4f934916bba5d6873d2bab372b55b70459f006bfc49e05e2`

分析输入 SHA-256 `7875e463d45754ee4f934916bba5d6873d2bab372b55b70459f006bfc49e05e2`

## 建议阅读顺序

共享库 · fusion\_arena\_enter、fusion\_arena\_add\_shared\_field、fusion\_arena\_get\_shared\_field。以下功能依据静态注释推断。

- [0x13628](functions/0x13628.c) 实现 fusion\_arena\_enter：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、strcmp、fusion\_ref\_zero\_trylock、direct\_messages\_error、fusion\_ref\_unlock，使用字符串 "Fusion/Arena: orphaned arena \\'%s\\'! "，并访问全局量 LAB\_00013744，根据条件分支处理。
- [0x138f0](functions/0x138f0.c) 实现 fusion\_arena\_add\_shared\_field：设置、写入或发送数据；调用 fusion\_skirmish\_prevail、fusion\_shstrdup、direct\_messages\_warn、fusion\_hash\_replace、fusion\_skirmish\_dismiss，使用字符串 "fusion\_arena\_add\_shared\_field"，根据条件分支处理，读写参数对象字段。
- [0x1396c](functions/0x1396c.c) 实现 fusion\_arena\_get\_shared\_field：查询、读取或获取所需数据；调用 fusion\_skirmish\_prevail、fusion\_hash\_lookup、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。

## 调用线索

[0x12ff4](functions/0x12ff4.c) → [0x13560](functions/0x13560.c) · [0x135e4](functions/0x135e4.c) → [0x13584](functions/0x13584.c) · [0x16250](functions/0x16250.c) → [0x160d8](functions/0x160d8.c) · [0x162bc](functions/0x162bc.c) → [0x16f9c](functions/0x16f9c.c) · [0x16344](functions/0x16344.c) → [0x16f9c](functions/0x16f9c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7875e463d45754ee` 和地址查找待复核项。
