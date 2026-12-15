<!-- index_readmes.py -->

# rtwpriv · ARM:LE:32:v8 · 15e4b5fa5729

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 615 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 4 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/rtwpriv`

原件 SHA-256 `15e4b5fa57299def37d42de3d18aa22e24f1945ceff1b4798b1e5eaaa59dc17e`

分析输入 SHA-256 `15e4b5fa57299def37d42de3d18aa22e24f1945ceff1b4798b1e5eaaa59dc17e`

## 建议阅读顺序

用户态程序 · entry、thunk\_FUN\_00015410、thunk\_FUN\_00015e68。以下功能依据静态注释推断。

- [0x8904](functions/0x8904.c) 实现 entry：处理相关业务逻辑；调用 FUN\_0000d7ac，操作全局量 DAT\_00039eb8、DAT\_00039e9c。
- [0xd778](functions/0xd778.c) 实现 thunk\_FUN\_00015410：处理相关业务逻辑；调用 FUN\_00014540、FUN\_000139cc、FUN\_0000e878、FUN\_0001f320、FUN\_0001f448，使用字符串 "&lt;jemalloc&gt;: Error allocating TSD for quaranti…"，并访问全局量 PTR\_00039ff4，根据条件分支处理。
- [0xd77c](functions/0xd77c.c) 实现 thunk\_FUN\_00015e68：处理相关业务逻辑；调用 FUN\_00013b7c，根据条件分支处理。

## 调用线索

[0x8904](functions/0x8904.c) → [0xd7ac](functions/0xd7ac.c) · [0xd778](functions/0xd778.c) → [0x14540](functions/0x14540.c) · [0xd778](functions/0xd778.c) → [0x139cc](functions/0x139cc.c) · [0xd778](functions/0xd778.c) → [0xe878](functions/0xe878.c) · [0xd778](functions/0xd778.c) → [0x1f320](functions/0x1f320.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `15e4b5fa57299def` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x33dde | FUN\_00033dde | rtwpriv .rodata 0x33dbc 起为 jemalloc 统计首行，0x33dde 是换行后的 NUL，后接 version 和 Version: %s 字符串。原 Thumb 解码从终止字节跨入相邻字符串 |
