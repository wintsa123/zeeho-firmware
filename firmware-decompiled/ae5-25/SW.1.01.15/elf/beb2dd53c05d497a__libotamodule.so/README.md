<!-- index_readmes.py -->

# libotamodule.so · ARM:LE:32:v8 · beb2dd53c05d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 377 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spapp/lib/module/libotamodule.so`

原件 SHA-256 `beb2dd53c05d497a9573bd94420a0f007fe7c7fac74c47a67627accaec02a9ae`

分析输入 SHA-256 `beb2dd53c05d497a9573bd94420a0f007fe7c7fac74c47a67627accaec02a9ae`

## 建议阅读顺序

升级状态与进度通知。以下功能依据静态注释推断。

- [0x16f9c](functions/0x16f9c.c) 每次定时回调增加 15 点下载文件校验显示进度，超过 90 时封顶并停表，进度不代表校验结果。
- [0x16fb4](functions/0x16fb4.c) 定时模拟升级包校验进度，每次加 15，不超过 90 时通知。超出时把对象 +0x38 设为 90，停止 +0x34 的定时器，不发送完成信号。
- [0x19888](functions/0x19888.c) 处理 BT960 升级进度。100 和 -1 均走结束通知，其他值原样发送进度，单凭结束信号不能判断升级成功。

## 调用线索

[0x1637c](functions/0x1637c.c) → [0x16e68](functions/0x16e68.c) · [0x16eec](functions/0x16eec.c) → [0x16e8c](functions/0x16e8c.c) · [0x17516](functions/0x17516.c) → [0x174f0](functions/0x174f0.c) · [0x17526](functions/0x17526.c) → [0x174f0](functions/0x174f0.c) · [0x17536](functions/0x17536.c) → [0x174f0](functions/0x174f0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `beb2dd53c05d497a` 和地址查找待复核项。
