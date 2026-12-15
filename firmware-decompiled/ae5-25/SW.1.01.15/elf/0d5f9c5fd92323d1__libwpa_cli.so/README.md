<!-- index_readmes.py -->

# libwpa_cli.so · ARM:LE:32:v8 · 0d5f9c5fd923

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 321 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libwpa_cli.so`

原件 SHA-256 `0d5f9c5fd92323d1b6de24fded2a29f103838f9c41bbb0b8a971f506748822f6`

分析输入 SHA-256 `0d5f9c5fd92323d1b6de24fded2a29f103838f9c41bbb0b8a971f506748822f6`

## 建议阅读顺序

共享库 · wpa\_cli\_attach、wpa\_cli\_detach、wpa\_cli\_register\_cmd\_sock。以下功能依据静态注释推断。

- [0x18830](functions/0x18830.c) 实现 wpa\_cli\_attach：处理相关业务逻辑；调用 wpa\_printf、eloop\_init、pthread\_create、\_\_errno\_location、strerror，使用字符串 "Invalid parameter, Attach wpa\_cli fail!"，并访问全局量 DAT\_00033264，根据条件分支处理。
- [0x18a50](functions/0x18a50.c) 实现 wpa\_cli\_detach：清理、释放相关资源或注销对象；调用 wpa\_printf、eloop\_unregister\_read\_sock、cli\_txt\_list\_flush、eloop\_cancel\_timeout、FUN\_00015f00，使用字符串 "Invalid parameter, Dttach wpa\_cli fail!"，并访问全局量 LAB\_000187c0\_1，根据条件分支处理。
- [0x18ab8](functions/0x18ab8.c) 实现 wpa\_cli\_register\_cmd\_sock：初始化、分配或创建对象并建立所需关联；调用 wpa\_printf、eloop\_register\_read\_sock，使用字符串 "Invalid parameter, wpa\_cli\_register\_cmd\_sock …"，并访问全局量 LAB\_00015c24\_1，根据条件分支处理。

## 调用线索

[0x18830](functions/0x18830.c) → [0x168f0](functions/0x168f0.c) · [0x18830](functions/0x18830.c) → [0x15f3a](functions/0x15f3a.c) · [0x18830](functions/0x18830.c) → [0x15e64](functions/0x15e64.c) · [0x18830](functions/0x18830.c) → [0x16768](functions/0x16768.c) · [0x18a50](functions/0x18a50.c) → [0x15f00](functions/0x15f00.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0d5f9c5fd92323d1` 和地址查找待复核项。
