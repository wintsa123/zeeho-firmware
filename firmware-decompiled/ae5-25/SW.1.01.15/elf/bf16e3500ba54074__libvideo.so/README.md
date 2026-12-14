<!-- index_readmes.py -->

# libvideo.so · ARM:LE:32:v8 · bf16e3500ba5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 101 · 未确认 11 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libvideo.so`

原件 SHA-256 `bf16e3500ba540740730939871a696091a4c5e3bef74e5797dfb7a46c4dc9791`

分析输入 SHA-256 `bf16e3500ba540740730939871a696091a4c5e3bef74e5797dfb7a46c4dc9791`

## 建议阅读顺序

共享库 · \~ClientDecoder、getVersion。以下功能依据静态注释推断。

- [0x12498](functions/0x12498.c) 析构 ClientDecoder 对象。
- [0x125b0](functions/0x125b0.c) 析构 ClientDecoder 对象。
- [0x125c4](functions/0x125c4.c) ClientDecoder：读取 Version。

## 调用线索

[0x12158](functions/0x12158.c) → [0x123d0](functions/0x123d0.c) · [0x12454](functions/0x12454.c) → [0x123f4](functions/0x123f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `bf16e3500ba54074` 和地址查找待复核项。
