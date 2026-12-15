<!-- index_readmes.py -->

# libimobiledevice-1.0.so.6.0.0 · ARM:LE:32:v8 · bce9b517a0c1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 630 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libimobiledevice-1.0.so.6.0.0`

原件 SHA-256 `bce9b517a0c17e68a7bb8e551077e96d4435ae35bcc92c9b6c673beb5d53c39c`

分析输入 SHA-256 `bce9b517a0c17e68a7bb8e551077e96d4435ae35bcc92c9b6c673beb5d53c39c`

## 建议阅读顺序

共享库 · idevice\_event\_subscribe、idevice\_event\_unsubscribe、idevice\_get\_device\_list\_extended。以下功能依据静态注释推断。

- [0x179d0](functions/0x179d0.c) 实现 idevice\_event\_subscribe：处理相关业务逻辑；调用 usbmuxd\_subscribe，操作全局量 DAT\_0003749c、LAB\_00017994\_1，根据条件分支处理，返回处理结果。
- [0x179f8](functions/0x179f8.c) 实现 idevice\_event\_unsubscribe：处理相关业务逻辑；调用 usbmuxd\_unsubscribe，操作全局量 DAT\_0003749c，根据条件分支处理，返回处理结果。
- [0x17a14](functions/0x17a14.c) 实现 idevice\_get\_device\_list\_extended：查询、读取或获取所需数据；调用 usbmuxd\_get\_device\_list、realloc、malloc、strdup、memcpy，操作全局量 LAB\_00017a52，根据条件分支处理，包含循环遍历。

## 调用线索

[0x16bb8](functions/0x16bb8.c) → [0x178c8](functions/0x178c8.c) · [0x1794c](functions/0x1794c.c) → [0x178ec](functions/0x178ec.c) · [0x17cd8](functions/0x17cd8.c) → [0x21f88](functions/0x21f88.c) · [0x17cd8](functions/0x17cd8.c) → [0x22348](functions/0x22348.c) · [0x17dd0](functions/0x17dd0.c) → [0x22ba0](functions/0x22ba0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `bce9b517a0c17e68` 和地址查找待复核项。
