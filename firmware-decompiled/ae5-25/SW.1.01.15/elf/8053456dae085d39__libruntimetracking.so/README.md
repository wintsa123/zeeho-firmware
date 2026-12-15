<!-- index_readmes.py -->

# libruntimetracking.so · ARM:LE:32:v8 · 8053456dae08

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 25 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libruntimetracking.so`

原件 SHA-256 `8053456dae085d39e495f81207d420f2e72ac106dac4b5e5705adc8440db3a27`

分析输入 SHA-256 `8053456dae085d39e495f81207d420f2e72ac106dac4b5e5705adc8440db3a27`

## 建议阅读顺序

共享库 · rttrack\_dump\_header、rttrack\_dump\_module、rttrack\_dump\_allparam。以下功能依据静态注释推断。

- [0x10760](functions/0x10760.c) 实现 rttrack\_dump\_header：输出日志或调试信息；调用 open64、\_\_android\_log\_print、ioctl、close、Error，使用字符串 "/dev/sp\_rt\_track"，根据条件分支处理，返回处理结果。
- [0x107d0](functions/0x107d0.c) 实现 rttrack\_dump\_module：输出日志或调试信息；调用 open64、\_\_android\_log\_print、ioctl、close、Error，使用字符串 "/dev/sp\_rt\_track"，根据条件分支处理。
- [0x10844](functions/0x10844.c) 实现 rttrack\_dump\_allparam：输出日志或调试信息；调用 open64、\_\_android\_log\_print、ioctl、close、Error，使用字符串 "/dev/sp\_rt\_track"，根据条件分支处理。

## 调用线索

[0x10630](functions/0x10630.c) → [0x10698](functions/0x10698.c) · [0x1071c](functions/0x1071c.c) → [0x106bc](functions/0x106bc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8053456dae085d39` 和地址查找待复核项。
