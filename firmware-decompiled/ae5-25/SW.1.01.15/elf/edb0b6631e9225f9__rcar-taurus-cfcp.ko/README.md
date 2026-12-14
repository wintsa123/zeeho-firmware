<!-- index_readmes.py -->

# rcar-taurus-cfcp.ko · ARM:LE:32:v8 · edb0b6631e92

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 112 · 未确认 57 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/drivers/rcar-taurus-cfcp.ko`

原件 SHA-256 `edb0b6631e9225f9db9fb826823104c055f23b5f336acfaa81820c99aade2219`

分析输入 SHA-256 `edb0b6631e9225f9db9fb826823104c055f23b5f336acfaa81820c99aade2219`

## 建议阅读顺序

内核模块 · is\_use\_ack\_store、send\_data\_log\_status\_store、cfcp\_upstream\_switch\_show。以下功能依据静态注释推断。

- [0x10394](functions/0x10394.c) 判断是否为 use\_ack\_store。
- [0x103d4](functions/0x103d4.c) 发送 data\_log\_status\_store。
- [0x10414](functions/0x10414.c) 将调用转交给 sprintf。

## 调用线索

[0x10028](functions/0x10028.c) → [0x11eb4](functions/0x11eb4.c) · [0x10028](functions/0x10028.c) → [0x1206c](functions/0x1206c.c) · [0x10028](functions/0x10028.c) → [0x11f64](functions/0x11f64.c) · [0x10548](functions/0x10548.c) → [0x12270](functions/0x12270.c) · [0x10718](functions/0x10718.c) → [0x10688](functions/0x10688.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `edb0b6631e9225f9` 和地址查找待复核项。
