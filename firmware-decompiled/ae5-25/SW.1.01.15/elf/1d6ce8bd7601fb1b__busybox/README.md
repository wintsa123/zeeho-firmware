<!-- index_readmes.py -->

# busybox · ARM:LE:32:v8 · 1d6ce8bd7601

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,592 · 未确认 2,427 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 20 · 已解释 1 · 剩余疑点 19

原件路径 `filesystems/rootfs/bin/busybox`

原件 SHA-256 `1d6ce8bd7601fb1b3ffc3cf525cac821811c21c145f14a84eb88968e1d9d50d5`

分析输入 SHA-256 `1d6ce8bd7601fb1b3ffc3cf525cac821811c21c145f14a84eb88968e1d9d50d5`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x18f90](functions/0x18f90.c) 保存初始栈指针，将栈向下对齐到 16 字节，向启动包装函数传入参数栈。
- [0x100e0](functions/0x100e0.c) 保存退出状态，依次完成三项清理后转到不返回的退出调用。
- [0x100f8](functions/0x100f8.c) 处理 bootchartd，按参数停止采样或读取配置后收集进程、CPU、磁盘和内存统计。

## 调用线索

[0x100e0](functions/0x100e0.c) → [0x986c8](functions/0x986c8.c) · [0x100e0](functions/0x100e0.c) → [0x85050](functions/0x85050.c) · [0x100e0](functions/0x100e0.c) → [0x8f2f4](functions/0x8f2f4.c) · [0x100e0](functions/0x100e0.c) → [0x9f18a](functions/0x9f18a.c) · [0x100f8](functions/0x100f8.c) → [0x9ecdc](functions/0x9ecdc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1d6ce8bd7601fb1b` 和地址查找待复核项。
