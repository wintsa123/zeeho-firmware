<!-- index_readmes.py -->

# init · ARM:LE:32:v8 · e6daafef12f8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 241 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/rootfs/bin/init`

原件 SHA-256 `e6daafef12f83c564627e955422be7d24e5aa0e4f1f1bdca064ca8b3a24818d8`

分析输入 SHA-256 `e6daafef12f83c564627e955422be7d24e5aa0e4f1f1bdca064ca8b3a24818d8`

## 建议阅读顺序

用户态程序 · entry、thunk\_FUN\_000182e8。以下功能依据静态注释推断。

- [0x12778](functions/0x12778.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1332c](functions/0x1332c.c) 实现 thunk\_FUN\_000182e8：处理相关业务逻辑；调用 block、FUN\_0001824c、FUN\_0001869c、memcpy、FUN\_00017eea，操作全局量 DAT\_0005dbc0，根据条件分支处理，包含循环遍历。
- [0x12288](functions/0x12288.c) 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_00012b04、umask、FUN\_00014840、strcmp、FUN\_00014914，使用字符串 "init start"，并访问全局量 LAB\_00014b14\_1，根据条件分支处理。

## 调用线索

[0x12288](functions/0x12288.c) → [0x12b04](functions/0x12b04.c) · [0x12288](functions/0x12288.c) → [0x14840](functions/0x14840.c) · [0x12288](functions/0x12288.c) → [0x14914](functions/0x14914.c) · [0x12288](functions/0x12288.c) → [0x131bc](functions/0x131bc.c) · [0x12288](functions/0x12288.c) → [0x17cdc](functions/0x17cdc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e6daafef12f83c56` 和地址查找待复核项。
