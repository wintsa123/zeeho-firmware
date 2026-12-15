<!-- index_readmes.py -->

# libbt_controller_module.so · ARM:LE:32:v8 · a7c2b972152c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libbt_controller_module.so`

原件 SHA-256 `a7c2b972152c09cfe6e10f17f2ede661eb14191259e0c01963f8f9af755636b5`

分析输入 SHA-256 `a7c2b972152c09cfe6e10f17f2ede661eb14191259e0c01963f8f9af755636b5`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10538](functions/0x10538.c) 实现 controller\_module\_ioctl：处理相关业务逻辑；调用 logsystem\_get\_level、printf，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\_MODULE\_ThirdParty\]no…"，根据条件分支处理，读写参数对象字段。
- [0x10520](functions/0x10520.c) 直接返回常量 0。
- [0x1052c](functions/0x1052c.c) 直接返回常量 0。

## 调用线索

[0x10408](functions/0x10408.c) → [0x10458](functions/0x10458.c) · [0x104dc](functions/0x104dc.c) → [0x1047c](functions/0x1047c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a7c2b972152c09cf` 和地址查找待复核项。
