<!-- index_readmes.py -->

# libeasyconnectmodule.so · ARM:LE:32:v8 · ea9a04b782ea

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 751 · 未确认 84 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 29 · 已解释 0 · 剩余疑点 29

原件路径 `filesystems/spapp/lib/module/libeasyconnectmodule.so`

原件 SHA-256 `ea9a04b782eae5c3e1d608ba7ee7085e552e2c164c51c5b55d7f055d85ce9a2c`

分析输入 SHA-256 `ea9a04b782eae5c3e1d608ba7ee7085e552e2c164c51c5b55d7f055d85ce9a2c`

## 建议阅读顺序

投屏连接与显示。以下功能依据静态注释推断。

- [0x2eec4](functions/0x2eec4.c) 按 SDK 连接状态切换投屏活动状态，在部分分支停止镜像并更新主屏资源，实例为空时记录日志后返回。
- [0x25aa4](functions/0x25aa4.c) 检查投屏实现对象，存在时调用 showEasyConnect 显示投屏，否则记录警告。
- [0x24b26](functions/0x24b26.c) 将插件 +0x10 的模块和 +0x14 的控制块复制到返回缓冲。控制块非空时经 0x24b10 增加两项引用计数，r0 返回缓冲首址。

## 调用线索

[0x24b26](functions/0x24b26.c) → [0x24b10](functions/0x24b10.c) · [0x2eec4](functions/0x2eec4.c) → [0x2b7fc](functions/0x2b7fc.c) · [0x238e4](functions/0x238e4.c) → [0x24868](functions/0x24868.c) · [0x248ec](functions/0x248ec.c) → [0x2488c](functions/0x2488c.c) · [0x24c5c](functions/0x24c5c.c) → [0x24c16](functions/0x24c16.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ea9a04b782eae5c3` 和地址查找待复核项。
