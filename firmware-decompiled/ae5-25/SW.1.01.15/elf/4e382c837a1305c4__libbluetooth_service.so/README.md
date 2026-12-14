<!-- index_readmes.py -->

# libbluetooth_service.so · ARM:LE:32:v8 · 4e382c837a13

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,326 · 未确认 595 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 16 · 已解释 0 · 剩余疑点 16

原件路径 `filesystems/spsdk/lib/libbluetooth_service.so`

原件 SHA-256 `4e382c837a1305c487315cdf7f80a12450a448822864e3080ac7b9d16aa1ab0f`

分析输入 SHA-256 `4e382c837a1305c487315cdf7f80a12450a448822864e3080ac7b9d16aa1ab0f`

## 建议阅读顺序

共享库 · sendData、getInterfaceDescriptor、onAsBinder。以下功能依据静态注释推断。

- [0x371ac](functions/0x371ac.c) 当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
- [0x371b0](functions/0x371b0.c) IBlueToothDataReceiver：读取 InterfaceDescriptor。
- [0x371cc](functions/0x371cc.c) BpInterface：处理 AsBinder 事件。

## 调用线索

[0x35cbc](functions/0x35cbc.c) → [0x370e4](functions/0x370e4.c) · [0x37168](functions/0x37168.c) → [0x37108](functions/0x37108.c) · [0x37ba8](functions/0x37ba8.c) → [0x373c0](functions/0x373c0.c) · [0x37d08](functions/0x37d08.c) → [0x373c0](functions/0x373c0.c) · [0x3a644](functions/0x3a644.c) → [0x3eb14](functions/0x3eb14.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `4e382c837a1305c4` 和地址查找待复核项。
