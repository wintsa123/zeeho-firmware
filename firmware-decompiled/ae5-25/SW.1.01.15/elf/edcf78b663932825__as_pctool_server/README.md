<!-- index_readmes.py -->

# as_pctool_server · ARM:LE:32:v8 · edcf78b66393

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 106 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spsdk/bin/as_pctool_server`

原件 SHA-256 `edcf78b663932825cf119f2346057ba7c2e46e27f106088c4412d29ff77a2eb1`

分析输入 SHA-256 `edcf78b663932825cf119f2346057ba7c2e46e27f106088c4412d29ff77a2eb1`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11348](functions/0x11348.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x112a0](functions/0x112a0.c) 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000158f0、operator\_new、FUN\_000146ec、FUN\_0001573c、strtod，操作全局量 PTR\_FUN\_00016174\_1\_00027ec8，根据条件分支处理，读写参数对象字段。
- [0x11420](functions/0x11420.c) 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000156dc，操作全局量 PTR\_FUN\_00011420\_1\_00027dd4、PTR\_LAB\_00011494\_1\_00027df0，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x112a0](functions/0x112a0.c) → [0x158f0](functions/0x158f0.c) · [0x112a0](functions/0x112a0.c) → [0x146ec](functions/0x146ec.c) · [0x112a0](functions/0x112a0.c) → [0x1573c](functions/0x1573c.c) · [0x112a0](functions/0x112a0.c) → [0x1608c](functions/0x1608c.c) · [0x112a0](functions/0x112a0.c) → [0x159cc](functions/0x159cc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `edcf78b663932825` 和地址查找待复核项。
