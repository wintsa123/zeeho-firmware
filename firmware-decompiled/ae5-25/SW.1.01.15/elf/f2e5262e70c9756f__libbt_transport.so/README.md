<!-- index_readmes.py -->

# libbt_transport.so · ARM:LE:32:v8 · f2e5262e70c9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libbt_transport.so`

原件 SHA-256 `f2e5262e70c9756f0aafd3e491eac9238709f184ce1c484c7bb0b6109c1c6c50`

分析输入 SHA-256 `f2e5262e70c9756f0aafd3e491eac9238709f184ce1c484c7bb0b6109c1c6c50`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10a58](functions/0x10a58.c) 实现 BtUart\_setBaudRate：设置、写入或发送数据；调用 FUN\_00010990、tcgetattr、logsystem\_get\_level、puts、tcflush，使用字符串 "\[Bt\_Stack\]\[bt\_uart\]can not get standard input…"，并访问全局量 LAB\_00010aac，根据条件分支处理。
- [0x10b84](functions/0x10b84.c) 实现 BtUart\_devInit：初始化、分配或创建对象并建立所需关联；调用 FUN\_00010990、sprintf、logsystem\_get\_level、printf、open64，使用字符串 "/dev/ttyS%d"，并访问全局量 LAB\_00010c38，按多分支选择处理路径。
- [0x10dbc](functions/0x10dbc.c) 实现 BtTransport\_Q\_printAllNode：输出日志或调试信息；操作全局量 DAT\_00022084，包含循环遍历。

## 调用线索

[0x10a58](functions/0x10a58.c) → [0x10990](functions/0x10990.c) · [0x10b84](functions/0x10b84.c) → [0x10990](functions/0x10990.c) · [0x10784](functions/0x10784.c) → [0x108c8](functions/0x108c8.c) · [0x1094c](functions/0x1094c.c) → [0x108ec](functions/0x108ec.c) · [0x10ee8](functions/0x10ee8.c) → [0x10d68](functions/0x10d68.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f2e5262e70c9756f` 和地址查找待复核项。
