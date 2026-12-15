<!-- index_readmes.py -->

# libbt_storage.so · ARM:LE:32:v8 · 180c22cb1e09

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libbt_storage.so`

原件 SHA-256 `180c22cb1e09c1c5aaa58bb3fd74b335b832311d633bb05a0c82819ee0ff37fd`

分析输入 SHA-256 `180c22cb1e09c1c5aaa58bb3fd74b335b832311d633bb05a0c82819ee0ff37fd`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10964](functions/0x10964.c) 实现 BT\_NVM\_crc32：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
- [0x10990](functions/0x10990.c) 实现 BT\_NVM\_FS\_Init：初始化、分配或创建对象并建立所需关联；调用 logsystem\_get\_level、printf、FUN\_00011140、BT\_GL\_SemaphoreCreate、puts，使用字符串 "\[Bt\_Stack\]\[BT\_NVMFS\]%s "，并访问全局量 DAT\_00022080，根据条件分支处理。
- [0x10ab4](functions/0x10ab4.c) 实现 BT\_NVM\_FS\_Deinit：清理、释放相关资源或注销对象；调用 BT\_GL\_SemaphoreDelete，操作全局量 DAT\_00022080，根据条件分支处理，返回处理结果。

## 调用线索

[0x10990](functions/0x10990.c) → [0x11140](functions/0x11140.c) · [0x10764](functions/0x10764.c) → [0x1089c](functions/0x1089c.c) · [0x10920](functions/0x10920.c) → [0x108c0](functions/0x108c0.c) · [0x10c00](functions/0x10c00.c) → [0x11140](functions/0x11140.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `180c22cb1e09c1c5` 和地址查找待复核项。
