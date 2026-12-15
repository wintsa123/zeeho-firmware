<!-- index_readmes.py -->

# libutils.so · ARM:LE:32:v8 · 8b1fb7408c4f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 624 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 10 · 已判定 0 · 待运行验证 10

原件路径 `filesystems/spsdk/lib/libutils.so`

原件 SHA-256 `8b1fb7408c4f9ba60a5aadd09808052ba40ae52b1cea07ab216d20652c2cc95f`

分析输入 SHA-256 `8b1fb7408c4f9ba60a5aadd09808052ba40ae52b1cea07ab216d20652c2cc95f`

## 建议阅读顺序

共享库 · printLine、printFormatLine。以下功能依据静态注释推断。

- [0x1ba10](functions/0x1ba10.c) 实现 printLine：输出日志或调试信息；调用 android::PrefixPrinter::printLine，操作全局量 DAT\_000205c4，返回处理结果。
- [0x1ba30](functions/0x1ba30.c) 实现 printFormatLine：转换、编码或序列化数据；调用 android::Printer::printFormatLine、vasprintf、\_\_android\_log\_print、free，使用字符串 "Printer"，根据条件分支处理，返回处理结果。
- [0x1baa4](functions/0x1baa4.c) 实现 printLine：输出日志或调试信息；调用 android::FdPrinter::printLine、\_\_android\_log\_print、range、dprintf，使用字符串 "Printer"，根据条件分支处理，返回处理结果。

## 调用线索

[0x1abfc](functions/0x1abfc.c) → [0x1b948](functions/0x1b948.c) · [0x1b9cc](functions/0x1b9cc.c) → [0x1b96c](functions/0x1b96c.c) · [0x1c17c](functions/0x1c17c.c) → [0x1c160](functions/0x1c160.c) · [0x1c1ac](functions/0x1c1ac.c) → [0x1c160](functions/0x1c160.c) · [0x1c1e0](functions/0x1c1e0.c) → [0x1c160](functions/0x1c160.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8b1fb7408c4f9ba6` 和地址查找待复核项。
