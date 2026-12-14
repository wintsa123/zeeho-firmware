<!-- index_readmes.py -->

# libapis.so.1.0.0 · ARM:LE:32:v8 · a6b11597dfca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,725 · 未确认 221 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 25 · 已解释 0 · 剩余疑点 25

原件路径 `filesystems/spapp/lib/libapis.so.1.0.0`

原件 SHA-256 `a6b11597dfca37781cef3b4fc0b941979a24e9d6bc7adb097c14b7d814f212ad`

分析输入 SHA-256 `a6b11597dfca37781cef3b4fc0b941979a24e9d6bc7adb097c14b7d814f212ad`

## 建议阅读顺序

共享库 · aspectRatioMode、softWareReset、getDimmerLevel。以下功能依据静态注释推断。

- [0x3b19c](functions/0x3b19c.c) 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2f2b0 尾跳到 DisplayControlPrivate::aspectRatioMode() const，本件目标 0x3b0e8。伪代码可能省略透传参数。
- [0x3fbbc](functions/0x3fbbc.c) 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2f650 尾跳到 PlatformControlPrivate::softWareReset()，本件目标 0x3fb24。伪代码可能省略透传参数。
- [0x3fc70](functions/0x3fc70.c) 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2eb90 尾跳到 PlatformControlPrivate::getDimmerLevel()，本件目标 0x3fbc4。伪代码可能省略透传参数。

## 调用线索

[0x2db78](functions/0x2db78.c) → [0x3090c](functions/0x3090c.c) · [0x30724](functions/0x30724.c) → [0x4a700](functions/0x4a700.c) · [0x30990](functions/0x30990.c) → [0x30930](functions/0x30930.c) · [0x31420](functions/0x31420.c) → [0x309d4](functions/0x309d4.c) · [0x33a4c](functions/0x33a4c.c) → [0x33a20](functions/0x33a20.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a6b11597dfca3778` 和地址查找待复核项。
