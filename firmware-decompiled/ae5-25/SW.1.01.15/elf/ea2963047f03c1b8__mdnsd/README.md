<!-- index_readmes.py -->

# mdnsd · ARM:LE:32:v8 · ea2963047f03

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 632 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 10 · 已判定 3 · 待运行验证 7

原件路径 `filesystems/spsdk/bin/mdnsd`

原件 SHA-256 `ea2963047f03c1b8a159f07bd40f6b7e8bb4c116182e3a2b80b0088edefa1eb7`

分析输入 SHA-256 `ea2963047f03c1b8a159f07bd40f6b7e8bb4c116182e3a2b80b0088edefa1eb7`

## 建议阅读顺序

用户态程序 · entry、thunk\_FUN\_00012be0。以下功能依据静态注释推断。

- [0x11780](functions/0x11780.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11918](functions/0x11918.c) 实现 thunk\_FUN\_00012be0：处理相关业务逻辑；调用 FUN\_0003ced4、malloc、FUN\_0003cede、FUN\_00011972，操作全局量 DAT\_0007aae4、DAT\_0007aadc，根据条件分支处理，读写参数对象字段。
- [0x11840](functions/0x11840.c) 内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN\_0003b4e0、malloc、FUN\_00033258、FUN\_00014e78、FUN\_0003330c，使用字符串 "mDNS\_GrowCache"，根据条件分支处理。

## 调用线索

[0x11840](functions/0x11840.c) → [0x3b4e0](functions/0x3b4e0.c) · [0x11840](functions/0x11840.c) → [0x33258](functions/0x33258.c) · [0x11840](functions/0x11840.c) → [0x14e78](functions/0x14e78.c) · [0x11840](functions/0x11840.c) → [0x3330c](functions/0x3330c.c) · [0x11918](functions/0x11918.c) → [0x3ced4](functions/0x3ced4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ea2963047f03c1b8` 和地址查找待复核项。
