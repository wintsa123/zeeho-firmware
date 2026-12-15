<!-- index_readmes.py -->

# libnss_files-2.30.so · ARM:LE:32:v8 · 83f07417e682

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 146 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/rootfs/lib/libnss_files-2.30.so`

原件 SHA-256 `83f07417e6825778522e8b56f3da32722c7676499d7a5637b53c7aadbbf1edd3`

分析输入 SHA-256 `83f07417e6825778522e8b56f3da32722c7676499d7a5637b53c7aadbbf1edd3`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x11b14](functions/0x11b14.c) 内部函数：作为内部辅助例程执行数据处理；调用 rewind、fopen、coprocessor\_movefromRt，使用字符串 "/etc/protocols"，根据条件分支处理，读写参数对象字段。
- [0x11b60](functions/0x11b60.c) 实现 \_nss\_files\_parse\_protoent：解析输入并执行相应处理流程；调用 strlen、strpbrk、\_\_ctype\_b\_loc、strtoul，使用字符串 "# "，并访问全局量 LAB\_00011baa，根据条件分支处理。
- [0x11ce0](functions/0x11ce0.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_\_libc\_readline\_unlocked、coprocessor\_movefromRt、\_\_ctype\_b\_loc、\_nss\_files\_parse\_protoent、\_\_fseeko64，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x11ce0](functions/0x11ce0.c) → [0x11b60](functions/0x11b60.c) · [0x11804](functions/0x11804.c) → [0x11a4c](functions/0x11a4c.c) · [0x11ad0](functions/0x11ad0.c) → [0x11a70](functions/0x11a70.c) · [0x11db8](functions/0x11db8.c) → [0x11b14](functions/0x11b14.c) · [0x11e50](functions/0x11e50.c) → [0x11b14](functions/0x11b14.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `83f07417e6825778` 和地址查找待复核项。
