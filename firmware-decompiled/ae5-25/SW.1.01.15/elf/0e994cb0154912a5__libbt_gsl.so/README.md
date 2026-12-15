<!-- index_readmes.py -->

# libbt_gsl.so · ARM:LE:32:v8 · 0e994cb01549

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 182 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libbt_gsl.so`

原件 SHA-256 `0e994cb0154912a58089d876ca97993fe92c3f33587acf9f118b986f5a31781f`

分析输入 SHA-256 `0e994cb0154912a58089d876ca97993fe92c3f33587acf9f118b986f5a31781f`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x120f4](functions/0x120f4.c) 实现 GL\_TimerCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、timer\_create、strncpy、pthread\_mutex\_init，使用字符串 "\[Bt\_Stack\]\[gl\_timer\]timer\_settime,errno=%d "，并访问全局量 LAB\_00012202，根据条件分支处理。
- [0x1235c](functions/0x1235c.c) 实现 GL\_TimerDisable：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、timer\_settime、pthread\_mutex\_unlock、logsystem\_get\_level、\_\_errno\_location，使用字符串 "\[Bt\_Stack\]\[gl\_timer\]timer\_settime,errno=%d "，根据条件分支处理，读写参数对象字段。
- [0x123b8](functions/0x123b8.c) 实现 GL\_TimerEnable：初始化、分配或创建对象并建立所需关联；调用 pthread\_mutex\_lock、timer\_settime、pthread\_mutex\_unlock、logsystem\_get\_level、\_\_errno\_location，使用字符串 "\[Bt\_Stack\]\[gl\_timer\]timer\_settime,errno=%d "，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x11b38](functions/0x11b38.c) → [0x11fb4](functions/0x11fb4.c) · [0x12038](functions/0x12038.c) → [0x11fd8](functions/0x11fd8.c) · [0x12734](functions/0x12734.c) → [0x12850](functions/0x12850.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0e994cb0154912a5` 和地址查找待复核项。
