<!-- index_readmes.py -->

# as_ctrl · ARM:LE:32:v8 · f0ea2528ed2e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 37 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spsdk/bin/as_ctrl`

原件 SHA-256 `f0ea2528ed2ec97d4ff6852bec6fbb63fec6cab81062aaa07c91df4033227067`

分析输入 SHA-256 `f0ea2528ed2ec97d4ff6852bec6fbb63fec6cab81062aaa07c91df4033227067`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10e38](functions/0x10e38.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10ef8](functions/0x10ef8.c) 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 AudioCreator::createAudioSourceSetting、strcmp、strtol、printf、puts，使用字符串 "front"，并访问全局量 LAB\_00010f5a，根据条件分支处理。
- [0x115fc](functions/0x115fc.c) 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 AudioCreator::createAudioCodecSetting、strcmp、puts，使用字符串 "poweron"，并访问全局量 LAB\_0001163e，根据条件分支处理。

## 调用线索

[0x1091c](functions/0x1091c.c) → [0x10e68](functions/0x10e68.c) · [0x10edc](functions/0x10edc.c) → [0x10e8c](functions/0x10e8c.c) · [0x14dc0](functions/0x14dc0.c) → [0x1091c](functions/0x1091c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f0ea2528ed2ec97d` 和地址查找待复核项。
