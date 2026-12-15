<!-- index_readmes.py -->

# wpa_cli · ARM:LE:32:v8 · 0df5dfdf2578

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 212 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spsdk/bin/wpa_cli`

原件 SHA-256 `0df5dfdf2578096734c938217175f61a2182ba5653c1e8c9fb17861b38d74c7e`

分析输入 SHA-256 `0df5dfdf2578096734c938217175f61a2182ba5653c1e8c9fb17861b38d74c7e`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11bac](functions/0x11bac.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11878](functions/0x11878.c) 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00016f5c、getopt、printf、nCopyright、FUN\_00017344，使用字符串 "a:Bg:G:hi:p:P:rs:v"，并访问全局量 LAB\_0001189a，按多分支选择处理路径。
- [0x11cc4](functions/0x11cc4.c) 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 puts、snprintf、strlen、FUN\_00015138、printf，使用字符串 "Not connected to wpa\_supplicant - command dro…"，并访问全局量 DAT\_000321e8，根据条件分支处理。

## 调用线索

[0x11878](functions/0x11878.c) → [0x16f5c](functions/0x16f5c.c) · [0x11878](functions/0x11878.c) → [0x17344](functions/0x17344.c) · [0x11878](functions/0x11878.c) → [0x144c0](functions/0x144c0.c) · [0x11878](functions/0x11878.c) → [0x17748](functions/0x17748.c) · [0x11878](functions/0x11878.c) → [0x17456](functions/0x17456.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0df5dfdf25780967` 和地址查找待复核项。
