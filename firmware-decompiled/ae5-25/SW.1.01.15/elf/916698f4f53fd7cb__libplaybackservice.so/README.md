<!-- index_readmes.py -->

# libplaybackservice.so · ARM:LE:32:v8 · 916698f4f53f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 126 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 27 · 已判定 0 · 待运行验证 27

原件路径 `filesystems/spsdk/lib/libplaybackservice.so`

原件 SHA-256 `916698f4f53fd7cbccafe7af7f5482ddeccea2387f70b9497d056b38dcb7f84e`

分析输入 SHA-256 `916698f4f53fd7cbccafe7af7f5482ddeccea2387f70b9497d056b38dcb7f84e`

## 建议阅读顺序

共享库 · name、transform。以下功能依据静态注释推断。

- [0x136a0](functions/0x136a0.c) 实现 name：处理相关业务逻辑；调用 MetaDataService::name，使用字符串 "MetaDataService"，返回处理结果。
- [0x13788](functions/0x13788.c) 实现 name：处理相关业务逻辑；调用 PlayerService::name，使用字符串 "PlayerService"，返回处理结果。
- [0x1387c](functions/0x1387c.c) 实现 transform：转换、编码或序列化数据；调用 block、ServerMetaData::transform、operator\_new、Parameter::Parameter、Parameter::readInt，使用字符串 "&lt;3&gt;\[xxxxxxxxxx\]\[%s %s %s %d\] ERR:"，并访问全局量 LAB\_00013b6e，按多分支选择处理路径。

## 调用线索

[0x13350](functions/0x13350.c) → [0x135d8](functions/0x135d8.c) · [0x133d0](functions/0x133d0.c) → [0x13838](functions/0x13838.c) · [0x13550](functions/0x13550.c) → [0x13744](functions/0x13744.c) · [0x1365c](functions/0x1365c.c) → [0x135fc](functions/0x135fc.c) · [0x136e4](functions/0x136e4.c) → [0x13744](functions/0x13744.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `916698f4f53fd7cb` 和地址查找待复核项。
