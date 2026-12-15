<!-- index_readmes.py -->

# libbt-ipc.so · ARM:LE:32:v8 · d1a97fce8689

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 459 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 1 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libbt-ipc.so`

原件 SHA-256 `d1a97fce8689d35994f6fc7eea4803b1cef6591f2a2acdb29195f71fc9c6298a`

分析输入 SHA-256 `d1a97fce8689d35994f6fc7eea4803b1cef6591f2a2acdb29195f71fc9c6298a`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x161a8](functions/0x161a8.c) 实现 print\_uuid：输出日志或调试信息；调用 memcpy、memset、builtin\_strncpy、strlen、sprintf，使用字符串 "print\_uuid"，根据条件分支处理，包含循环遍历。
- [0x16278](functions/0x16278.c) 实现 IsHaveSubMem：检查条件或比较数据并返回判断结果；调用 block、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x16314](functions/0x16314.c) 实现 is\_device\_connected\_by\_addr：检查条件或比较数据并返回判断结果；调用 memcmp、\_\_stack\_chk\_fail，操作全局量 LAB\_00016366，根据条件分支处理，包含循环遍历。

## 调用线索

[0x15888](functions/0x15888.c) → [0x16084](functions/0x16084.c) · [0x1610c](functions/0x1610c.c) → [0x160a8](functions/0x160a8.c) · [0x20b88](functions/0x20b88.c) → [0x29478](functions/0x29478.c) · [0x27074](functions/0x27074.c) → [0x211c4](functions/0x211c4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d1a97fce8689d359` 和地址查找待复核项。
