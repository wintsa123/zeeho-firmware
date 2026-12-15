<!-- index_readmes.py -->

# dbus-daemon · ARM:LE:32:v8 · 2d54e1636b53

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,432 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 22 · 已判定 2 · 待运行验证 20

原件路径 `filesystems/spsdk/bin/dbus-daemon`

原件 SHA-256 `2d54e1636b5358402da2c42f554b883687700f7b65567522ed449b873f6f9e13`

分析输入 SHA-256 `2d54e1636b5358402da2c42f554b883687700f7b65567522ed449b873f6f9e13`

## 建议阅读顺序

用户态程序 · entry、thunk\_FUN\_0002fae8、thunk\_FUN\_0002faf8。以下功能依据静态注释推断。

- [0x13188](functions/0x13188.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1c540](functions/0x1c540.c) 实现 thunk\_FUN\_0002fae8：处理相关业务逻辑；调用 FUN\_0002fac0、FUN\_0002f91c。
- [0x1c544](functions/0x1c544.c) 实现 thunk\_FUN\_0002faf8：处理相关业务逻辑；调用 FUN\_0002fae8，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x1c540](functions/0x1c540.c) → [0x2fac0](functions/0x2fac0.c) · [0x1c540](functions/0x1c540.c) → [0x2f91c](functions/0x2f91c.c) · [0x1c544](functions/0x1c544.c) → [0x2fae8](functions/0x2fae8.c) · [0x12348](functions/0x12348.c) → [0x131b8](functions/0x131b8.c) · [0x12b10](functions/0x12b10.c) → [0x3096c](functions/0x3096c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2d54e1636b535840` 和地址查找待复核项。
