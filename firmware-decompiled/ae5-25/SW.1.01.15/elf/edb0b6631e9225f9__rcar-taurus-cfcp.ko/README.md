<!-- index_readmes.py -->

# rcar-taurus-cfcp.ko · ARM:LE:32:v8 · edb0b6631e92

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 112 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/drivers/rcar-taurus-cfcp.ko`

原件 SHA-256 `edb0b6631e9225f9db9fb826823104c055f23b5f336acfaa81820c99aade2219`

分析输入 SHA-256 `edb0b6631e9225f9db9fb826823104c055f23b5f336acfaa81820c99aade2219`

## 建议阅读顺序

内核模块 · cfcp\_device\_map\_ioctl、cfcp\_upstream\_switch\_store、xchange\_data\_print\_store。以下功能依据静态注释推断。

- [0x10028](functions/0x10028.c) 实现 cfcp\_device\_map\_ioctl：处理相关业务逻辑；调用 \_\_memzero、arm\_copy\_from\_user、printk、get\_prop\_data\_length、CARRY4，使用字符串 "cfcp\_device\_map\_ioctl"，并访问全局量 LAB\_000100c8，根据条件分支处理。
- [0x10330](functions/0x10330.c) 实现 cfcp\_upstream\_switch\_store：设置、写入或发送数据；调用 simple\_strtoul，操作全局量 DAT\_00015781。
- [0x10354](functions/0x10354.c) 实现 xchange\_data\_print\_store：设置、写入或发送数据；调用 simple\_strtoul。

## 调用线索

[0x10028](functions/0x10028.c) → [0x11eb4](functions/0x11eb4.c) · [0x10028](functions/0x10028.c) → [0x1206c](functions/0x1206c.c) · [0x10028](functions/0x10028.c) → [0x11f64](functions/0x11f64.c) · [0x10548](functions/0x10548.c) → [0x12270](functions/0x12270.c) · [0x10718](functions/0x10718.c) → [0x10688](functions/0x10688.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `edb0b6631e9225f9` 和地址查找待复核项。
