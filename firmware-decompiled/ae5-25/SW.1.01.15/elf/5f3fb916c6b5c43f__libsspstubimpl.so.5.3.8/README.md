<!-- index_readmes.py -->

# libsspstubimpl.so.5.3.8 · ARM:LE:32:v8 · 5f3fb916c6b5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 38 · 未确认 6 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libsspstubimpl.so.5.3.8`

原件 SHA-256 `5f3fb916c6b5c43fe51ab36219b553ebc88a89e66a0b03666f2c69dc7f602e6d`

分析输入 SHA-256 `5f3fb916c6b5c43fe51ab36219b553ebc88a89e66a0b03666f2c69dc7f602e6d`

## 建议阅读顺序

共享库 · updatePCRTicks、CarPlayAutoTrace、\~CarPlayAutoTrace。以下功能依据静态注释推断。

- [0x110c8](functions/0x110c8.c) ScreenStreamPlayerStubImpl：更新 PCRTicks。
- [0x110f0](functions/0x110f0.c) 构造 CarPlayAutoTrace 对象。
- [0x11140](functions/0x11140.c) 析构 CarPlayAutoTrace 对象。

## 调用线索

[0x10e6c](functions/0x10e6c.c) → [0x10f70](functions/0x10f70.c) · [0x10ff4](functions/0x10ff4.c) → [0x10f94](functions/0x10f94.c) · [0x11170](functions/0x11170.c) → [0x11080](functions/0x11080.c) · [0x111f8](functions/0x111f8.c) → [0x11080](functions/0x11080.c) · [0x1125c](functions/0x1125c.c) → [0x11080](functions/0x11080.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5f3fb916c6b5c43f` 和地址查找待复核项。
