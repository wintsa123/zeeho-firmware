<!-- index_readmes.py -->

# libdl-2.30.so · ARM:LE:32:v8 · 684b49f95b70

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 40 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

原件路径 `filesystems/rootfs/lib/libdl-2.30.so`

原件 SHA-256 `684b49f95b700e96ce6a815f9c457e4c62b7cb57d1ec82d9555b3409a1f94caf`

分析输入 SHA-256 `684b49f95b700e96ce6a815f9c457e4c62b7cb57d1ec82d9555b3409a1f94caf`

## 建议阅读顺序

共享库 · entry、dlopen、dlclose。以下功能依据静态注释推断。

- [0x421c0998](functions/0x421c0998.c) 将调用转交给 FUN\_421c0d08。
- [0x421c0b0c](functions/0x421c0b0c.c) 实现 dlopen：处理相关业务逻辑；调用 FUN\_421c0f5c，操作全局量 DAT\_421c0a71，根据条件分支处理，返回处理结果。
- [0x421c0b7c](functions/0x421c0b7c.c) 实现 dlclose：处理相关业务逻辑；调用 FUN\_421c0f5c，操作全局量 LAB\_421c0b64\_1，根据条件分支处理，返回处理结果。

## 调用线索

[0x421c0998](functions/0x421c0998.c) → [0x421c0d08](functions/0x421c0d08.c) · [0x421c0b0c](functions/0x421c0b0c.c) → [0x421c0f5c](functions/0x421c0f5c.c) · [0x421c0b7c](functions/0x421c0b7c.c) → [0x421c0f5c](functions/0x421c0f5c.c) · [0x421c0884](functions/0x421c0884.c) → [0x421c09a8](functions/0x421c09a8.c) · [0x421c0a2c](functions/0x421c0a2c.c) → [0x421c09cc](functions/0x421c09cc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `684b49f95b700e96` 和地址查找待复核项。
