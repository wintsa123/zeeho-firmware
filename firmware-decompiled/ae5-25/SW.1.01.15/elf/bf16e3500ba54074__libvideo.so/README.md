<!-- index_readmes.py -->

# libvideo.so · ARM:LE:32:v8 · bf16e3500ba5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 101 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

原件路径 `filesystems/spsdk/lib/libvideo.so`

原件 SHA-256 `bf16e3500ba540740730939871a696091a4c5e3bef74e5797dfb7a46c4dc9791`

分析输入 SHA-256 `bf16e3500ba540740730939871a696091a4c5e3bef74e5797dfb7a46c4dc9791`

## 建议阅读顺序

共享库 · configFrameBuffer、decodeFrame、putFrame。以下功能依据静态注释推断。

- [0x12658](functions/0x12658.c) 实现 configFrameBuffer：处理相关业务逻辑；调用 video::ClientDecoder::configFrameBuffer、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "&lt;4&gt;\[xxxxxxxxxx\]\[%s %s %s %d\] BUG:"，根据条件分支处理，读写参数对象字段。
- [0x12b1c](functions/0x12b1c.c) 实现 decodeFrame：解析输入并执行相应处理流程；调用 video::ClientDecoder::decodeFrame、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "&lt;4&gt;\[xxxxxxxxxx\]\[%s %s %s %d\] BUG:"，根据条件分支处理，返回处理结果。
- [0x133ec](functions/0x133ec.c) 实现 putFrame：设置、写入或发送数据；调用 video::ClientRender::putFrame、LogPrint、exit、XOSAL::Mutex::lock、XOSAL::Mutex::unlock，使用字符串 "&lt;4&gt;\[video\]\[%s %s %s %d\] BUG:"，根据条件分支处理，返回处理结果。

## 调用线索

[0x12158](functions/0x12158.c) → [0x123d0](functions/0x123d0.c) · [0x12454](functions/0x12454.c) → [0x123f4](functions/0x123f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `bf16e3500ba54074` 和地址查找待复核项。
