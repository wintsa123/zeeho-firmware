<!-- index_readmes.py -->

# nw_utils · ARM:LE:32:v8 · 5ce1bcac1ab0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 26 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/nw_utils`

原件 SHA-256 `5ce1bcac1ab0d570b571801d7ce765ecb2dd404452f547a8b8375b16b5b14424`

分析输入 SHA-256 `5ce1bcac1ab0d570b571801d7ce765ecb2dd404452f547a8b8375b16b5b14424`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x109bc](functions/0x109bc.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x107c4](functions/0x107c4.c) 内部函数：作为内部辅助例程执行数据处理；调用 getopt\_long、exit、FUN\_00010a9c、Network\_getLocalAddrIpv4、\_\_android\_log\_print，使用字符串 "network\_utils"，并访问全局量 DAT\_00021e70，根据条件分支处理。
- [0x10a7c](functions/0x10a7c.c) 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "Usage: nw\_utils \[options\] \[value\] Options: -…"，并访问全局量 LAB\_000107b8。

## 调用线索

[0x107c4](functions/0x107c4.c) → [0x10a9c](functions/0x10a9c.c) · [0x107c4](functions/0x107c4.c) → [0x10a7c](functions/0x10a7c.c) · [0x107c4](functions/0x107c4.c) → [0x10b98](functions/0x10b98.c) · [0x106e0](functions/0x106e0.c) → [0x109ec](functions/0x109ec.c) · [0x10a60](functions/0x10a60.c) → [0x10a10](functions/0x10a10.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5ce1bcac1ab0d570` 和地址查找待复核项。
