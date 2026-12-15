<!-- index_readmes.py -->

# libusb-1.0.so.0.1.0 · ARM:LE:32:v8 · 4816c48856aa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 280 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 1 · 待运行验证 2

原件路径 `filesystems/spsdk/lib/libusb-1.0.so.0.1.0`

原件 SHA-256 `4816c48856aa21a21a6ca77931638c01b4228f920988cf9a619f9052812a4f85`

分析输入 SHA-256 `4816c48856aa21a21a6ca77931638c01b4228f920988cf9a619f9052812a4f85`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x12dd8](functions/0x12dd8.c) 实现 libusb\_dev\_mem\_alloc：初始化、分配或创建对象并建立所需关联；调用 mmap、\_\_errno\_location、FUN\_00013230，使用字符串 "op\_dev\_mem\_alloc"，根据条件分支处理，读写参数对象字段。
- [0x12df8](functions/0x12df8.c) 实现 libusb\_dev\_mem\_free：清理、释放相关资源或注销对象；调用 block、munmap、\_\_errno\_location、FUN\_00013230，使用字符串 "op\_dev\_mem\_free"，根据条件分支处理，读写参数对象字段。
- [0x12e20](functions/0x12e20.c) 实现 libusb\_set\_auto\_detach\_kernel\_driver：清理、释放相关资源或注销对象；调用 block，读写参数对象字段，返回处理结果。

## 调用线索

[0x12dd8](functions/0x12dd8.c) → [0x13230](functions/0x13230.c) · [0x12df8](functions/0x12df8.c) → [0x13230](functions/0x13230.c) · [0x12700](functions/0x12700.c) → [0x12c08](functions/0x12c08.c) · [0x12c8c](functions/0x12c8c.c) → [0x12c2c](functions/0x12c2c.c) · [0x12f2c](functions/0x12f2c.c) → [0x13230](functions/0x13230.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `4816c48856aa21a2` 和地址查找待复核项。
