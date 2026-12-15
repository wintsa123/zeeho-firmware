<!-- index_readmes.py -->

# librtkvnd.so · ARM:LE:32:v8 · da030de40894

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 525 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 8 · 已判定 2 · 待运行验证 6

原件路径 `filesystems/spsdk/lib/BW2231/librtkvnd.so`

原件 SHA-256 `da030de40894a185b4cba876d4c949c0b1bc99243e02616d941e3dfd163e5d4d`

分析输入 SHA-256 `da030de40894a185b4cba876d4c949c0b1bc99243e02616d941e3dfd163e5d4d`

## 建议阅读顺序

共享库 · Skt\_Read、Skt\_Read\_noblock、Skt\_Send。以下功能依据静态注释推断。

- [0x16878](functions/0x16878.c) 实现 Skt\_Read：查询、读取或获取所需数据；调用 poll、\_\_errno\_location、strerror、bw\_debug、s，使用字符串 "%s(): poll() failed: return %d errno %d (%s)"，并访问全局量 LAB\_0001695a，根据条件分支处理。
- [0x1699c](functions/0x1699c.c) 实现 Skt\_Read\_noblock：查询、读取或获取所需数据；调用 bw\_debug、poll、recv，使用字符串 "UIPC\_Read\_noblock closed"，根据条件分支处理，返回处理结果。
- [0x16a14](functions/0x16a14.c) 实现 Skt\_Send：设置、写入或发送数据；调用 write、\_\_errno\_location、strerror、bw\_debug，使用字符串 "failed to write (%s)"，根据条件分支处理，包含循环遍历。

## 调用线索

[0x15a24](functions/0x15a24.c) → [0x167b0](functions/0x167b0.c) · [0x16834](functions/0x16834.c) → [0x167d4](functions/0x167d4.c) · [0x19ec4](functions/0x19ec4.c) → [0x19400](functions/0x19400.c) · [0x1a3c8](functions/0x1a3c8.c) → [0x19304](functions/0x19304.c) · [0x1a3c8](functions/0x1a3c8.c) → [0x18e44](functions/0x18e44.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `da030de40894a185` 和地址查找待复核项。
