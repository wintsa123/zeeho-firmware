<!-- index_readmes.py -->

# sys_watchdog · ARM:LE:32:v8 · 6a47be449654

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 39 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/sys_watchdog`

原件 SHA-256 `6a47be449654aca231931f3c3e9953b6f25afbc1020d9e23fd1091d0dc6b4387`

分析输入 SHA-256 `6a47be449654aca231931f3c3e9953b6f25afbc1020d9e23fd1091d0dc6b4387`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10898](functions/0x10898.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1067c](functions/0x1067c.c) 内部函数：中止执行流程或报告断言失败；调用 memset、interval、getopt\_long、FUN\_00010c24、FUN\_00010c80，使用字符串 "Usage: sys\_watchdog \[options\] \[value\] system…"，并访问全局量 DAT\_00021e68，按多分支选择处理路径。
- [0x10958](functions/0x10958.c) 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、fprintf、FUN\_00010c80，使用字符串 "ctx"，根据条件分支处理。

## 调用线索

[0x1067c](functions/0x1067c.c) → [0x10c24](functions/0x10c24.c) · [0x1067c](functions/0x1067c.c) → [0x10c80](functions/0x10c80.c) · [0x1067c](functions/0x1067c.c) → [0x109b0](functions/0x109b0.c) · [0x1067c](functions/0x1067c.c) → [0x10de4](functions/0x10de4.c) · [0x1067c](functions/0x1067c.c) → [0x10e28](functions/0x10e28.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `6a47be449654aca2` 和地址查找待复核项。
