<!-- index_readmes.py -->

# libnss_hesiod-2.30.so · ARM:LE:32:v8 · 518ea3b3724d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 65 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libnss_hesiod-2.30.so`

原件 SHA-256 `518ea3b3724d092807685a3f245c7d30a018ef2992c7eb16196fc6fd7f549c66`

分析输入 SHA-256 `518ea3b3724d092807685a3f245c7d30a018ef2992c7eb16196fc6fd7f549c66`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10d28](functions/0x10d28.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、fopen、fgets、fclose、strcasecmp，使用字符串 "rce"，并访问全局量 LAB\_00010d82，根据条件分支处理。
- [0x10fb0](functions/0x10fb0.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_res\_mkquery、\_\_res\_send、coprocessor\_movefromRt、\_\_dn\_skipname、malloc，操作全局量 LAB\_00011026、LAB\_00011114，根据条件分支处理，包含循环遍历。
- [0x111e0](functions/0x111e0.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、\_\_libc\_secure\_getenv、FUN\_00010d28、FUN\_000111ac、coprocessor\_movefromRt，使用字符串 "HESIOD\_CONFIG"，并访问全局量 LAB\_00011270，根据条件分支处理。

## 调用线索

[0x111e0](functions/0x111e0.c) → [0x10d28](functions/0x10d28.c) · [0x111e0](functions/0x111e0.c) → [0x111ac](functions/0x111ac.c) · [0x10ae0](functions/0x10ae0.c) → [0x10c60](functions/0x10c60.c) · [0x10ce4](functions/0x10ce4.c) → [0x10c84](functions/0x10c84.c) · [0x112bc](functions/0x112bc.c) → [0x113dc](functions/0x113dc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `518ea3b3724d0928` 和地址查找待复核项。
