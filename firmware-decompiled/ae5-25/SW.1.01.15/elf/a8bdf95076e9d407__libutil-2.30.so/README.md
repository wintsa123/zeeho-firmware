<!-- index_readmes.py -->

# libutil-2.30.so · ARM:LE:32:v8 · a8bdf95076e9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libutil-2.30.so`

原件 SHA-256 `a8bdf95076e9d4074a84c889741850c7aa6a0ff3d4f290ac7e8d49586b75eac2`

分析输入 SHA-256 `a8bdf95076e9d4074a84c889741850c7aa6a0ff3d4f290ac7e8d49586b75eac2`

## 建议阅读顺序

共享库 · login、login\_tty、logout。以下功能依据静态注释推断。

- [0x10b10](functions/0x10b10.c) 实现 login：处理相关业务逻辑；调用 memcpy、getpid、FUN\_00010a8c、strncpy、strncmp，使用字符串 "???"，根据条件分支处理。
- [0x10be8](functions/0x10be8.c) 实现 login\_tty：处理相关业务逻辑；调用 setsid、ioctl、coprocessor\_movefromRt、dup2、close，根据条件分支处理，包含循环遍历，返回处理结果。
- [0x10c7c](functions/0x10c7c.c) 实现 logout：处理相关业务逻辑；调用 utmpname、setutent、strncpy、getutline\_r、memset，使用字符串 "/var/run/utmp"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x10b10](functions/0x10b10.c) → [0x10a8c](functions/0x10a8c.c) · [0x10818](functions/0x10818.c) → [0x109c4](functions/0x109c4.c) · [0x10a48](functions/0x10a48.c) → [0x109e8](functions/0x109e8.c) · [0x10e08](functions/0x10e08.c) → [0x10d84](functions/0x10d84.c) · [0x10f1c](functions/0x10f1c.c) → [0x10e08](functions/0x10e08.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a8bdf95076e9d407` 和地址查找待复核项。
