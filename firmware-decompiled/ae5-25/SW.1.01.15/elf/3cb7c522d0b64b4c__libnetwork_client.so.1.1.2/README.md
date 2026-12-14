<!-- index_readmes.py -->

# libnetwork_client.so.1.1.2 · ARM:LE:32:v8 · 3cb7c522d0b6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 153 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnetwork_client.so.1.1.2`、`filesystems/spsdk/lib/libnetwork_client.so.1.1.3`

原件 SHA-256 `3cb7c522d0b64b4c258a9fe951e6e4df0ca7ca186f73accc1b54564ba566bf90`

分析输入 SHA-256 `3cb7c522d0b64b4c258a9fe951e6e4df0ca7ca186f73accc1b54564ba566bf90`

## 建议阅读顺序

共享库 · \~sp、setNetworkMsgListener。以下功能依据静态注释推断。

- [0x142b4](functions/0x142b4.c) 析构 sp 对象。
- [0x14470](functions/0x14470.c) NetworkManager：设置 NetworkMsgListener。
- [0x144f8](functions/0x144f8.c) NetworkManager：设置 NetworkMsgListener。

## 调用线索

[0x14470](functions/0x14470.c) → [0x14330](functions/0x14330.c) · [0x14470](functions/0x14470.c) → [0x14414](functions/0x14414.c) · [0x13eec](functions/0x13eec.c) → [0x141e0](functions/0x141e0.c) · [0x14264](functions/0x14264.c) → [0x14204](functions/0x14204.c) · [0x1474c](functions/0x1474c.c) → [0x142ea](functions/0x142ea.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3cb7c522d0b64b4c` 和地址查找待复核项。
