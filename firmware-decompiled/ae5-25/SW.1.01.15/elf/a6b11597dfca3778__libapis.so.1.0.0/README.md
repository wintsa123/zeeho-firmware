<!-- index_readmes.py -->

# libapis.so.1.0.0 · ARM:LE:32:v8 · a6b11597dfca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,725 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 25 · 已判定 13 · 待运行验证 12

原件路径 `filesystems/spapp/lib/libapis.so.1.0.0`

原件 SHA-256 `a6b11597dfca37781cef3b4fc0b941979a24e9d6bc7adb097c14b7d814f212ad`

分析输入 SHA-256 `a6b11597dfca37781cef3b4fc0b941979a24e9d6bc7adb097c14b7d814f212ad`

## 建议阅读顺序

共享库 · bt\_serial\_close、count\_substr、bt\_serial\_open。以下功能依据静态注释推断。

- [0x30b84](functions/0x30b84.c) BT936Control::bt\_serial\_close()：若串口 fd 有效则 close 并把 fd 置 -1，返回 0。
- [0x30c00](functions/0x30c00.c) 统计子串在字符串中出现的次数（不重叠计数）。
- [0x30cb8](functions/0x30cb8.c) BT936Control::bt\_serial\_open()：打开 /dev/ttyS4 串口并配置为 raw 模式、8N1、115200bps，失败打印日志返回 -1，成功返回 0。

## 调用线索

[0x2db78](functions/0x2db78.c) → [0x3090c](functions/0x3090c.c) · [0x30724](functions/0x30724.c) → [0x4a700](functions/0x4a700.c) · [0x30990](functions/0x30990.c) → [0x30930](functions/0x30930.c) · [0x31420](functions/0x31420.c) → [0x309d4](functions/0x309d4.c) · [0x33a4c](functions/0x33a4c.c) → [0x33a20](functions/0x33a20.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a6b11597dfca3778` 和地址查找待复核项。
