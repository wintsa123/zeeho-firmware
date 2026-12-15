<!-- index_readmes.py -->

# as_rt · ARM:LE:32:v8 · 720e8ec16f4c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 23 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/as_rt`

原件 SHA-256 `720e8ec16f4cc3355111d4e5e240317dd60e764099f282c4de0f17206ed627e2`

分析输入 SHA-256 `720e8ec16f4cc3355111d4e5e240317dd60e764099f282c4de0f17206ed627e2`

## 建议阅读顺序

用户态程序 · entry、write、read。以下功能依据静态注释推断。

- [0x10a00](functions/0x10a00.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10ac0](functions/0x10ac0.c) 实现 write：设置、写入或发送数据；调用 AudioTrack::write，读写参数对象字段，返回处理结果。
- [0x10ad4](functions/0x10ad4.c) 实现 read：查询、读取或获取所需数据；调用 AudioRecord::read，读写参数对象字段，返回处理结果。

## 调用线索

[0x10624](functions/0x10624.c) → [0x10a30](functions/0x10a30.c) · [0x10aa4](functions/0x10aa4.c) → [0x10a54](functions/0x10a54.c) · [0x10ae8](functions/0x10ae8.c) → [0x10624](functions/0x10624.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `720e8ec16f4cc335` 和地址查找待复核项。
