<!-- index_readmes.py -->

# rtwpriv · ARM:LE:32:v8 · 15e4b5fa5729

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 615 · 未确认 570 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 1 · 剩余疑点 3

原件路径 `filesystems/spsdk/bin/rtwpriv`

原件 SHA-256 `15e4b5fa57299def37d42de3d18aa22e24f1945ceff1b4798b1e5eaaa59dc17e`

分析输入 SHA-256 `15e4b5fa57299def37d42de3d18aa22e24f1945ceff1b4798b1e5eaaa59dc17e`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x8904](functions/0x8904.c) 功能未能确认；函数体调用了 FUN\_0000d7ac。
- [0xe54c](functions/0xe54c.c) 保存线程退出值，依次弹出清理回调并处理线程状态，最后将原映射地址和长度交给 0x20180。
- [0x20180](functions/0x20180.c) 用当前 r0 和 r1 请求解除映射，随后以零状态退出线程。

## 调用线索

[0x8904](functions/0x8904.c) → [0xd7ac](functions/0xd7ac.c) · [0xe54c](functions/0xe54c.c) → [0xe658](functions/0xe658.c) · [0xe54c](functions/0xe54c.c) → [0xe70c](functions/0xe70c.c) · [0xe54c](functions/0xe54c.c) → [0x13660](functions/0x13660.c) · [0xe54c](functions/0xe54c.c) → [0xd35c](functions/0xd35c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `15e4b5fa57299def` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x33dde | FUN\_00033dde | rtwpriv .rodata 0x33dbc 起为 jemalloc 统计首行，0x33dde 是换行后的 NUL，后接 version 和 Version: %s 字符串。原 Thumb 解码从终止字节跨入相邻字符串 |
