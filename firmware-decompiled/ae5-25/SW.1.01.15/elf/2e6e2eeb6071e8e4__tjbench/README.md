<!-- index_readmes.py -->

# tjbench · ARM:LE:32:v8 · 2e6e2eeb6071

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 111 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 3 · 待运行验证 1

原件路径 `filesystems/spsdk/bin/tjbench`

原件 SHA-256 `2e6e2eeb6071e8e4e0a8745e27bc4c660e7a74b87732f67459a5d6b69396a500`

分析输入 SHA-256 `2e6e2eeb6071e8e4e0a8745e27bc4c660e7a74b87732f67459a5d6b69396a500`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11e8c](functions/0x11e8c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11460](functions/0x11460.c) 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 tjGetScalingFactors、strrchr、strcasecmp、putchar、strtol，使用字符串 ".bmp"，并访问全局量 DAT\_0002a2ac，按多分支选择处理路径。
- [0x12060](functions/0x12060.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 log10、ABS、ceil、snprintf，使用字符串 "%%.0f"，根据条件分支处理，返回处理结果。

## 调用线索

[0x11460](functions/0x11460.c) → [0x14ab0](functions/0x14ab0.c) · [0x11460](functions/0x11460.c) → [0x150dc](functions/0x150dc.c) · [0x11460](functions/0x11460.c) → [0x129b8](functions/0x129b8.c) · [0x11460](functions/0x11460.c) → [0x133b0](functions/0x133b0.c) · [0x11460](functions/0x11460.c) → [0x13fec](functions/0x13fec.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2e6e2eeb6071e8e4` 和地址查找待复核项。
