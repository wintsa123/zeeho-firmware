<!-- index_readmes.py -->

# bluetooth_server · ARM:LE:32:v8 · a972fbc6907a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 52 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/bluetooth_server`

原件 SHA-256 `a972fbc6907a069cf903b32d1afd3c9057afc29c430039e4b350b7d336f1186a`

分析输入 SHA-256 `a972fbc6907a069cf903b32d1afd3c9057afc29c430039e4b350b7d336f1186a`

## 建议阅读顺序

用户态程序 · entry、\~sp。以下功能依据静态注释推断。

- [0x115e4](functions/0x115e4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1181c](functions/0x1181c.c) 析构 sp 对象。
- [0x11836](functions/0x11836.c) 析构 sp 对象。

## 调用线索

[0x1115c](functions/0x1115c.c) → [0x11614](functions/0x11614.c) · [0x11350](functions/0x11350.c) → [0x1186c](functions/0x1186c.c) · [0x11688](functions/0x11688.c) → [0x11638](functions/0x11638.c) · [0x119dc](functions/0x119dc.c) → [0x1115c](functions/0x1115c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a972fbc6907a069c` 和地址查找待复核项。
