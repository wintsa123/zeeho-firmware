<!-- index_readmes.py -->

# libusbmuxd.so · ARM:LE:32:v8 · 41ee06e369dc

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 127 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libusbmuxd.so`

原件 SHA-256 `41ee06e369dcc69391a160ca1a228bc105ce460d87ed1e510b1ac7196a71b94a`

分析输入 SHA-256 `41ee06e369dcc69391a160ca1a228bc105ce460d87ed1e510b1ac7196a71b94a`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x12814](functions/0x12814.c) 实现 usbmuxd\_subscribe：处理相关业务逻辑；调用 pthread\_create、fprintf、fflush，使用字符串 "%s: ERROR: Could not start device watcher thr…"，并访问全局量 DAT\_0002615c，根据条件分支处理。
- [0x12888](functions/0x12888.c) 实现 usbmuxd\_unsubscribe：处理相关业务逻辑；调用 socket\_shutdown、pthread\_kill、pthread\_cancel、pthread\_join，操作全局量 DAT\_0002615c、DAT\_00026144，根据条件分支处理，返回处理结果。
- [0x128e0](functions/0x128e0.c) 实现 usbmuxd\_get\_device\_list：查询、读取或获取所需数据；调用 FUN\_00011994、fprintf、fflush、FUN\_000119a0、FUN\_00011b10，使用字符串 "%s: error opening socket! "，并访问全局量 LAB\_00012904，根据条件分支处理。

## 调用线索

[0x128e0](functions/0x128e0.c) → [0x11994](functions/0x11994.c) · [0x128e0](functions/0x128e0.c) → [0x119a0](functions/0x119a0.c) · [0x128e0](functions/0x128e0.c) → [0x11b10](functions/0x11b10.c) · [0x128e0](functions/0x128e0.c) → [0x12024](functions/0x12024.c) · [0x128e0](functions/0x128e0.c) → [0x11b48](functions/0x11b48.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `41ee06e369dcc693` 和地址查找待复核项。
