<!-- index_readmes.py -->

# libbt_controller.so · ARM:LE:32:v8 · b4470f7a5136

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 21 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libbt_controller.so`

原件 SHA-256 `b4470f7a5136a5323bf37b50587c669e3efed2225e28c856301e5175b24355d3`

分析输入 SHA-256 `b4470f7a5136a5323bf37b50587c669e3efed2225e28c856301e5175b24355d3`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x106cc](functions/0x106cc.c) 实现 controller\_init：初始化、分配或创建对象并建立所需关联；调用 controller\_module\_init、logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\]controller\_init succ…"，根据条件分支处理。
- [0x10730](functions/0x10730.c) 实现 controller\_enable：初始化、分配或创建对象并建立所需关联；调用 controller\_module\_enable、logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\]controller\_enable su…"，根据条件分支处理，返回处理结果。
- [0x1076c](functions/0x1076c.c) 实现 controller\_disable：清理、释放相关资源或注销对象；调用 controller\_module\_disable、logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\]controller\_disable s…"，根据条件分支处理，返回处理结果。

## 调用线索

[0x1056c](functions/0x1056c.c) → [0x10604](functions/0x10604.c) · [0x10688](functions/0x10688.c) → [0x10628](functions/0x10628.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b4470f7a5136a532` 和地址查找待复核项。
