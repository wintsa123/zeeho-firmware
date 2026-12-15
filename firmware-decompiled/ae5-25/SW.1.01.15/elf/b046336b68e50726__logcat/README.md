<!-- index_readmes.py -->

# logcat · ARM:LE:32:v8 · b046336b68e5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 64 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/logcat`

原件 SHA-256 `b046336b68e507268748e18da55a5b8669003b79b3476acff9cbe52121f3aab3`

分析输入 SHA-256 `b046336b68e507268748e18da55a5b8669003b79b3476acff9cbe52121f3aab3`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x118cc](functions/0x118cc.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10fa4](functions/0x10fa4.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android\_log\_format\_new、strcmp、logprint\_run\_tests、FUN\_000119b8、getopt，使用字符串 "--test"，并访问全局量 DAT\_000230ec，按多分支选择处理路径。
- [0x1198c](functions/0x1198c.c) 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000119b2，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x10fa4](functions/0x10fa4.c) → [0x119b8](functions/0x119b8.c) · [0x10fa4](functions/0x10fa4.c) → [0x119fc](functions/0x119fc.c) · [0x10fa4](functions/0x10fa4.c) → [0x1198c](functions/0x1198c.c) · [0x10fa4](functions/0x10fa4.c) → [0x11c78](functions/0x11c78.c) · [0x10fa4](functions/0x10fa4.c) → [0x11a94](functions/0x11a94.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b046336b68e50726` 和地址查找待复核项。
