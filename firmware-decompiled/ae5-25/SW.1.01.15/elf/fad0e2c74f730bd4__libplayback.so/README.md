<!-- index_readmes.py -->

# libplayback.so · ARM:LE:32:v8 · fad0e2c74f73

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 131 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 17 · 已判定 0 · 待运行验证 17

原件路径 `filesystems/spsdk/lib/libplayback.so`

原件 SHA-256 `fad0e2c74f730bd41ddf1311d627fa9ed468864040b4b8d8c5aaa0933036c42d`

分析输入 SHA-256 `fad0e2c74f730bd41ddf1311d627fa9ed468864040b4b8d8c5aaa0933036c42d`

## 建议阅读顺序

共享库 · type、bitrate、programNum。以下功能依据静态注释推断。

- [0x132fc](functions/0x132fc.c) 实现 type：处理相关业务逻辑；调用 playback::ClientMetaData::type、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "&lt;4&gt;\[-lplayback\]\[%s %s %s %d\] BUG:"，根据条件分支处理，返回处理结果。
- [0x133c0](functions/0x133c0.c) 实现 bitrate：处理相关业务逻辑；调用 playback::ClientMetaData::bitrate、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "&lt;4&gt;\[-lplayback\]\[%s %s %s %d\] BUG:"，根据条件分支处理，返回处理结果。
- [0x13484](functions/0x13484.c) 实现 programNum：处理相关业务逻辑；调用 playback::ClientMetaData::programNum、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "&lt;4&gt;\[-lplayback\]\[%s %s %s %d\] BUG:"，根据条件分支处理，返回处理结果。

## 调用线索

[0x12ed8](functions/0x12ed8.c) → [0x130d8](functions/0x130d8.c) · [0x1315c](functions/0x1315c.c) → [0x130fc](functions/0x130fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `fad0e2c74f730bd4` 和地址查找待复核项。
