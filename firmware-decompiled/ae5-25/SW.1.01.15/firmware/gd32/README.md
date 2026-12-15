<!-- index_readmes.py -->

# GD32_APP · ARM:LE:32:Cortex · 328078aa7bb3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [回调表](callbacks.md)

正文 2,677 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `partitions/GD32_APP.srec`

原件 SHA-256 `328078aa7bb317c7d224902df7af3ab0d3215e2fbbcddcd53121d6f7cad29411`

分析输入 SHA-256 `6bf63fbd7485ea1023d34ed7090304278c5ec716a3db674ace2d7fd466f481f7`

## 建议阅读顺序

采集输入、调度任务、处理车辆信号。以下功能依据静态注释推断。

- [0x80112dc](functions/0x80112dc.c) 复位 入口，复位时将初始化数据复制到 RAM，清零后续内存并按启动标志分支。
- [0x8020204](functions/0x8020204.c) 每轮按 16 字节描述符扫描 6 个输入槽，前三个有采样指针，其中第二和第三个采样在当前实现恒为零。采样为 1 时递增至阈值，其他值递减至零，达到端点后按状态变化调用对应回调。
- [0x8041988](functions/0x8041988.c) 按 1000 个计时单位的间隔处理电池数据，向 0x802b2c8 同步三路电量，按配置估算续航。无效路径将三路均置为 0xff。

## 调用线索

[0x80112dc](functions/0x80112dc.c) → [0x80130ac](functions/0x80130ac.c) · [0x80112dc](functions/0x80112dc.c) → [0x8012f5c](functions/0x8012f5c.c) · [0x80112dc](functions/0x80112dc.c) → [0x8048f34](functions/0x8048f34.c) · [0x8041988](functions/0x8041988.c) → [0x803e584](functions/0x803e584.c) · [0x8041988](functions/0x8041988.c) → [0x801b570](functions/0x801b570.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `328078aa7bb317c7` 和地址查找待复核项。

[跨组件电量链路与待验证项](../../../../battery-review.md)
