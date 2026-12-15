<!-- index_readmes.py -->

# ld-2.30.so · ARM:LE:32:v8 · d9ca928c857c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 202 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 11 · 已判定 6 · 待运行验证 5

原件路径 `filesystems/rootfs/lib/ld-2.30.so`

原件 SHA-256 `d9ca928c857c8a6f2a88863743f526c67422b79192aea6cf24e7873c90a8413f`

分析输入 SHA-256 `d9ca928c857c8a6f2a88863743f526c67422b79192aea6cf24e7873c90a8413f`

## 建议阅读顺序

共享库 · entry。以下功能依据静态注释推断。

- [0x41000a00](functions/0x41000a00.c) 实现 entry：处理相关业务逻辑；调用 FUN\_410010d0、FUN\_4100b724，操作全局量 DAT\_41029950、UNK\_4100b7fd，根据条件分支处理，包含循环遍历。
- [0x41000ac0](functions/0x41000ac0.c) 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41028ab0、DAT\_41028aac，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x41000b68](functions/0x41000b68.c) 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_410075f0，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x41000a00](functions/0x41000a00.c) → [0x410010d0](functions/0x410010d0.c) · [0x41000a00](functions/0x41000a00.c) → [0x4100b724](functions/0x4100b724.c) · [0x41000b68](functions/0x41000b68.c) → [0x410075f0](functions/0x410075f0.c) · [0x41000c14](functions/0x41000c14.c) → [0x4100bef4](functions/0x4100bef4.c) · [0x41000c88](functions/0x41000c88.c) → [0x41006378](functions/0x41006378.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d9ca928c857c8a6f` 和地址查找待复核项。
