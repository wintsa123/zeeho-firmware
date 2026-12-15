<!-- index_readmes.py -->

# as_spaudiotrack · ARM:LE:32:v8 · 1bdae6b098dc

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 100 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/as_spaudiotrack`

原件 SHA-256 `1bdae6b098dc9f1e04d9aa91710f6ee172fc400060f34ac3377d612e8c2cda00`

分析输入 SHA-256 `1bdae6b098dc9f1e04d9aa91710f6ee172fc400060f34ac3377d612e8c2cda00`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11eac](functions/0x11eac.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11fac](functions/0x11fac.c) 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00012a04，操作全局量 PTR\_FUN\_00011fac\_1\_00027da0，读写参数对象字段，返回处理结果。
- [0x11fe0](functions/0x11fe0.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000142e8、fwrite、fprintf、error，使用字符串 "syncWord"，并访问全局量 DAT\_00014b74，根据条件分支处理。

## 调用线索

[0x11fac](functions/0x11fac.c) → [0x12a04](functions/0x12a04.c) · [0x11fe0](functions/0x11fe0.c) → [0x142e8](functions/0x142e8.c) · [0x10de4](functions/0x10de4.c) → [0x11edc](functions/0x11edc.c) · [0x11f50](functions/0x11f50.c) → [0x11f00](functions/0x11f00.c) · [0x11fcc](functions/0x11fcc.c) → [0x11fac](functions/0x11fac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1bdae6b098dc9f1e` 和地址查找待复核项。
