<!-- index_readmes.py -->

# spsdc.ko · ARM:LE:32:v8 · 812165c41f75

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 40 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/drivers/spsdc.ko`

原件 SHA-256 `812165c41f75d6232c27ecd219c406d016a2403cc47ef753c89d7ba1e22d66c5`

分析输入 SHA-256 `812165c41f75d6232c27ecd219c406d016a2403cc47ef753c89d7ba1e22d66c5`

## 建议阅读顺序

内核模块 · spsdc\_enable\_sdio\_irq、spsdc\_irq、spsdc\_drv\_suspend。以下功能依据静态注释推断。

- [0x10024](functions/0x10024.c) 实现 spsdc\_enable\_sdio\_irq：初始化、分配或创建对象并建立所需关联；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。
- [0x10060](functions/0x10060.c) 实现 spsdc\_irq：处理相关业务逻辑；调用 DataSynchronizationBarrier、disableIRQinterrupts、\_\_tasklet\_schedule、wake\_up\_process，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x10650](functions/0x10650.c) 实现 spsdc\_drv\_suspend：处理相关业务逻辑；调用 mutex\_lock、mutex\_unlock，读写参数对象字段，返回处理结果。

## 调用线索

[0x103a8](functions/0x103a8.c) → [0x10320](functions/0x10320.c) · [0x103a8](functions/0x103a8.c) → [0x10248](functions/0x10248.c) · [0x10c9c](functions/0x10c9c.c) → [0x100e0](functions/0x100e0.c) · [0x10c9c](functions/0x10c9c.c) → [0x103a8](functions/0x103a8.c) · [0x10d74](functions/0x10d74.c) → [0x10c9c](functions/0x10c9c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `812165c41f75d623` 和地址查找待复核项。
