<!-- index_readmes.py -->

# libplayback.so · ARM:LE:32:v8 · fad0e2c74f73

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 131 · 未确认 46 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 17 · 已解释 0 · 剩余疑点 17

原件路径 `filesystems/spsdk/lib/libplayback.so`

原件 SHA-256 `fad0e2c74f730bd41ddf1311d627fa9ed468864040b4b8d8c5aaa0933036c42d`

分析输入 SHA-256 `fad0e2c74f730bd41ddf1311d627fa9ed468864040b4b8d8c5aaa0933036c42d`

## 建议阅读顺序

共享库 · \~ClientMetaData、setUrl。以下功能依据静态注释推断。

- [0x131a0](functions/0x131a0.c) 析构 ClientMetaData 对象。
- [0x131d8](functions/0x131d8.c) 析构 ClientMetaData 对象。
- [0x131ec](functions/0x131ec.c) ClientMetaData：设置 Url。

## 调用线索

[0x12ed8](functions/0x12ed8.c) → [0x130d8](functions/0x130d8.c) · [0x1315c](functions/0x1315c.c) → [0x130fc](functions/0x130fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `fad0e2c74f730bd4` 和地址查找待复核项。
