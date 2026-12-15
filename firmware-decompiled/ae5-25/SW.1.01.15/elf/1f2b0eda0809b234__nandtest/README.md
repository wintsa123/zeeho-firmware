<!-- index_readmes.py -->

# nandtest · ARM:LE:32:v8 · 1f2b0eda0809

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 37 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/nandtest`

原件 SHA-256 `1f2b0eda0809b23479c387f344012a5a26dd7f17937dda391e30de0867bdae0d`

分析输入 SHA-256 `1f2b0eda0809b23479c387f344012a5a26dd7f17937dda391e30de0867bdae0d`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10e48](functions/0x10e48.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10910](functions/0x10910.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 time、getopt\_long、fprintf、exit、open，使用字符串 "hkl:mo:p:r:s:V"，并访问全局量 DAT\_0002209c，按多分支选择处理路径。
- [0x10f08](functions/0x10f08.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、exit，使用字符串 "usage: %s \[OPTIONS\] &lt;device&gt; -h, --help …"，根据条件分支处理。

## 调用线索

[0x10910](functions/0x10910.c) → [0x114fc](functions/0x114fc.c) · [0x10910](functions/0x10910.c) → [0x10f40](functions/0x10f40.c) · [0x10910](functions/0x10910.c) → [0x10f08](functions/0x10f08.c) · [0x10910](functions/0x10910.c) → [0x11250](functions/0x11250.c) · [0x107dc](functions/0x107dc.c) → [0x10e78](functions/0x10e78.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1f2b0eda0809b234` 和地址查找待复核项。
