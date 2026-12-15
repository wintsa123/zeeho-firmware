<!-- index_readmes.py -->

# libavcodec.so.56.13.100 · ARM:LE:32:v8 · d0a0d17a1e22

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 3,366 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 58 · 已判定 5 · 待运行验证 53

原件路径 `filesystems/spsdk/lib/libavcodec.so.56.13.100`

原件 SHA-256 `d0a0d17a1e227eaac47546a87c19407d223f7c29b0f437f2cd81729df3ece127`

分析输入 SHA-256 `d0a0d17a1e227eaac47546a87c19407d223f7c29b0f437f2cd81729df3ece127`

## 建议阅读顺序

音视频处理。以下功能依据静态注释推断。

- [0x2f072](functions/0x2f072.c) 实现 av\_fft\_end：处理相关业务逻辑；调用 FUN\_00033300、av\_free，根据条件分支处理。
- [0x2f088](functions/0x2f088.c) 实现 av\_mdct\_end：处理相关业务逻辑；调用 FUN\_0003dc08、av\_free，根据条件分支处理。
- [0x2f09e](functions/0x2f09e.c) 实现 av\_rdft\_end：处理相关业务逻辑；调用 FUN\_00047880、av\_free，根据条件分支处理。

## 调用线索

[0x2f072](functions/0x2f072.c) → [0x33300](functions/0x33300.c) · [0x2f088](functions/0x2f088.c) → [0x3dc08](functions/0x3dc08.c) · [0x2f09e](functions/0x2f09e.c) → [0x47880](functions/0x47880.c) · [0x295e0](functions/0x295e0.c) → [0x524e0](functions/0x524e0.c) · [0x2bb84](functions/0x2bb84.c) → [0x3e7d00](functions/0x3e7d00.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d0a0d17a1e227eaa` 和地址查找待复核项。
