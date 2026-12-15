<!-- index_readmes.py -->

# bs_loglevelsetting · ARM:LE:32:v8 · afbb82c11a3a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 19 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/bs_loglevelsetting`

原件 SHA-256 `afbb82c11a3ae326fe630e12e2c7fd34398a1a78d02b68331fa9885c0e2caa72`

分析输入 SHA-256 `afbb82c11a3ae326fe630e12e2c7fd34398a1a78d02b68331fa9885c0e2caa72`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x105cc](functions/0x105cc.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1068c](functions/0x1068c.c) 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BS\_loglevelsetting\]Usage:bs\_loglev…"，根据条件分支处理。
- [0x10748](functions/0x10748.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。

## 调用线索

[0x10748](functions/0x10748.c) → [0x10498](functions/0x10498.c) · [0x10498](functions/0x10498.c) → [0x105fc](functions/0x105fc.c) · [0x10670](functions/0x10670.c) → [0x10620](functions/0x10620.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `afbb82c11a3ae326` 和地址查找待复核项。
