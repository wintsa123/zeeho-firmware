<!-- index_readmes.py -->

# libbt_pfc.so · ARM:LE:32:v8 · 9814e58551d2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 46 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libbt_pfc.so`

原件 SHA-256 `9814e58551d2e6943c1e4ab2778bceaa84dbbc68cca78f4a56eb43a248fb8433`

分析输入 SHA-256 `9814e58551d2e6943c1e4ab2778bceaa84dbbc68cca78f4a56eb43a248fb8433`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10d20](functions/0x10d20.c) 实现 mtd\_data\_read\_and\_compare：检查条件或比较数据并返回判断结果；调用 BT\_GL\_Malloc、logsystem\_get\_level、printf、memset、lseek64，使用字符串 "\[Bt\_Stack\]\[BT\_PFC\]%s \[%s %d\] Error: malloc f…"，并访问全局量 DAT\_000230d0，根据条件分支处理。
- [0x10e0c](functions/0x10e0c.c) 实现 erase\_block：清理、释放相关资源或注销对象；调用 ioctl、logsystem\_get\_level、\_\_errno\_location、printf，使用字符串 "\[Bt\_Stack\]\[BT\_PFC\]%s \[%s %d\] Error: erase fa…"，根据条件分支处理，返回处理结果。
- [0x10f14](functions/0x10f14.c) 实现 bt\_pfc\_getBtMac：查询、读取或获取所需数据；调用 logsystem\_get\_level、printf、FUN\_00010b78、access、puts，使用字符串 "\[Bt\_Stack\]\[BT\_PFC\]%s in. "，并访问全局量 DAT\_000230d0，根据条件分支处理。

## 调用线索

[0x10f14](functions/0x10f14.c) → [0x10b78](functions/0x10b78.c) · [0x10f14](functions/0x10f14.c) → [0x10ad8](functions/0x10ad8.c) · [0x10870](functions/0x10870.c) → [0x10a10](functions/0x10a10.c) · [0x10a94](functions/0x10a94.c) → [0x10a34](functions/0x10a34.c) · [0x10e60](functions/0x10e60.c) → [0x117b8](functions/0x117b8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9814e58551d2e694` 和地址查找待复核项。
