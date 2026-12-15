<!-- index_readmes.py -->

# xmlwf · ARM:LE:32:v8 · 5990f9dc1088

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 96 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/xmlwf`

原件 SHA-256 `5990f9dc10880c0c4e4e0122b929128ee1973b9ee83b5c71ff632909d229b89e`

分析输入 SHA-256 `5990f9dc10880c0c4e4e0122b929128ee1973b9ee83b5c71ff632909d229b89e`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11a94](functions/0x11a94.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x114b8](functions/0x114b8.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 XML\_GetFeatureList、XML\_ExpatVersion、fprintf、fputs、fputc，使用字符串 "%s using %s "，并访问全局量 LAB\_000114ea，按多分支选择处理路径。
- [0x11b64](functions/0x11b64.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN\_00012924、malloc，使用字符串 "WINDOWS-"，并访问全局量 LAB\_00011c14\_1，根据条件分支处理。

## 调用线索

[0x114b8](functions/0x114b8.c) → [0x11f58](functions/0x11f58.c) · [0x114b8](functions/0x114b8.c) → [0x1289c](functions/0x1289c.c) · [0x11b64](functions/0x11b64.c) → [0x12924](functions/0x12924.c) · [0x11190](functions/0x11190.c) → [0x11ac4](functions/0x11ac4.c) · [0x11b38](functions/0x11b38.c) → [0x11ae8](functions/0x11ae8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5990f9dc10880c0c` 和地址查找待复核项。
