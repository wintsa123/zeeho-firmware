<!-- index_readmes.py -->

# libusbmuxd-2.0.so.6.0.0 · ARM:LE:32:v8 · 5816c8566074

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 157 · 未确认 48 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libusbmuxd-2.0.so.6.0.0`

原件 SHA-256 `5816c8566074f14b27e94b3a079b759356c5bc31d7fc405df7e06f1c8b7e9871`

分析输入 SHA-256 `5816c8566074f14b27e94b3a079b759356c5bc31d7fc405df7e06f1c8b7e9871`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x13fa0](functions/0x13fa0.c) 调用 close 并返回其结果。
- [0x14090](functions/0x14090.c) 将调用转交给 usbmuxd\_recv\_timeout，不传入参数。
- [0x147dc](functions/0x147dc.c) 将 param\_1 写入 DAT\_0002719c。

## 调用线索

[0x11724](functions/0x11724.c) → [0x11bc4](functions/0x11bc4.c) · [0x11c48](functions/0x11c48.c) → [0x11be8](functions/0x11be8.c) · [0x11c8c](functions/0x11c8c.c) → [0x1564c](functions/0x1564c.c) · [0x11c8c](functions/0x11c8c.c) → [0x155c0](functions/0x155c0.c) · [0x11ce0](functions/0x11ce0.c) → [0x1492c](functions/0x1492c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5816c8566074f14b` 和地址查找待复核项。
