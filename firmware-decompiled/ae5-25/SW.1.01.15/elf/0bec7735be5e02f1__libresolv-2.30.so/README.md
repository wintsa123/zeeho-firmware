<!-- index_readmes.py -->

# libresolv-2.30.so · ARM:LE:32:v8 · 0bec7735be5e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 189 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 2 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libresolv-2.30.so`

原件 SHA-256 `0bec7735be5e02f1d419aa1b399995537c9ad2dc6c26f61a75243f00d7be7438`

分析输入 SHA-256 `0bec7735be5e02f1d419aa1b399995537c9ad2dc6c26f61a75243f00d7be7438`

## 建议阅读顺序

共享库 · inet\_net\_ntop、inet\_net\_pton、inet\_neta。以下功能依据静态注释推断。

- [0x15f1c](functions/0x15f1c.c) 实现 inet\_net\_ntop：处理相关业务逻辑；调用 coprocessor\_movefromRt、sprintf，使用字符串 "%u"，并访问全局量 LAB\_00015ff0，根据条件分支处理。
- [0x1604c](functions/0x1604c.c) 实现 inet\_net\_pton：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc、\_\_rawmemchr、\_\_assert\_fail，使用字符串 "0123456789abcdef"，并访问全局量 LAB\_0001606e，根据条件分支处理。
- [0x16358](functions/0x16358.c) 实现 inet\_neta：处理相关业务逻辑；调用 sprintf、builtin\_strncpy、coprocessor\_movefromRt，使用字符串 "%u"，并访问全局量 LAB\_000163c0，根据条件分支处理。

## 调用线索

[0x120d4](functions/0x120d4.c) → [0x123b8](functions/0x123b8.c) · [0x1243c](functions/0x1243c.c) → [0x123dc](functions/0x123dc.c) · [0x124c0](functions/0x124c0.c) → [0x17120](functions/0x17120.c) · [0x124e0](functions/0x124e0.c) → [0x16c0c](functions/0x16c0c.c) · [0x124e0](functions/0x124e0.c) → [0x16ec8](functions/0x16ec8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0bec7735be5e02f1` 和地址查找待复核项。
