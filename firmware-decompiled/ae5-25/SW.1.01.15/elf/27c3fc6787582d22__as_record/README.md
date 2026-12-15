<!-- index_readmes.py -->

# as_record · ARM:LE:32:v8 · 27c3fc678758

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 51 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/as_record`

原件 SHA-256 `27c3fc6787582d2281a4f4ba4bda331f77fe1a8bc785192fed14eed6e15aea82`

分析输入 SHA-256 `27c3fc6787582d2281a4f4ba4bda331f77fe1a8bc785192fed14eed6e15aea82`

## 建议阅读顺序

用户态程序 · entry、read。以下功能依据静态注释推断。

- [0x11020](functions/0x11020.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x118e0](functions/0x118e0.c) 实现 read：查询、读取或获取所需数据；调用 AudioRecord::read，读写参数对象字段，返回处理结果。
- [0x10d88](functions/0x10d88.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 AudioLogInit、FUN\_000110e0、strtol、FUN\_0001112c、strcmp，使用字符串 "/media/sda1/RecordTest.log"，并访问全局量 DAT\_000230a8，根据条件分支处理。

## 调用线索

[0x10d88](functions/0x10d88.c) → [0x110e0](functions/0x110e0.c) · [0x10d88](functions/0x10d88.c) → [0x1112c](functions/0x1112c.c) · [0x10d88](functions/0x10d88.c) → [0x11220](functions/0x11220.c) · [0x10bc4](functions/0x10bc4.c) → [0x11050](functions/0x11050.c) · [0x110c4](functions/0x110c4.c) → [0x11074](functions/0x11074.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `27c3fc6787582d22` 和地址查找待复核项。
