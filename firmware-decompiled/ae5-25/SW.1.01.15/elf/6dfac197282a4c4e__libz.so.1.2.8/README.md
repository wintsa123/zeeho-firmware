<!-- index_readmes.py -->

# libz.so.1.2.8 · ARM:LE:32:v8 · 6dfac197282a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 170 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libz.so.1.2.8`

原件 SHA-256 `6dfac197282a4c4e7f4e2d51d52da9b810b1041aa5328984b03d54cde833b9b0`

分析输入 SHA-256 `6dfac197282a4c4e7f4e2d51d52da9b810b1041aa5328984b03d54cde833b9b0`

## 建议阅读顺序

共享库 · adler32、adler32\_combine64、crc32。以下功能依据静态注释推断。

- [0x11bb4](functions/0x11bb4.c) 实现 adler32：处理相关业务逻辑；调用 FUN\_0001864c，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x11de6](functions/0x11de6.c) 实现 adler32\_combine64：处理相关业务逻辑；调用 FUN\_00018918、FUN\_0001864c，根据条件分支处理，返回处理结果。
- [0x11edc](functions/0x11edc.c) 实现 crc32：处理相关业务逻辑；操作全局量 LAB\_00011f46、DAT\_00018ae0，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x11bb4](functions/0x11bb4.c) → [0x1864c](functions/0x1864c.c) · [0x11de6](functions/0x11de6.c) → [0x18918](functions/0x18918.c) · [0x11de6](functions/0x11de6.c) → [0x1864c](functions/0x1864c.c) · [0x11810](functions/0x11810.c) → [0x11a70](functions/0x11a70.c) · [0x11af4](functions/0x11af4.c) → [0x11a94](functions/0x11a94.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `6dfac197282a4c4e` 和地址查找待复核项。
