<!-- index_readmes.py -->

# libQt5Core.so.5.3.2 · ARM:LE:32:v8 · 2f1666e5647a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 10,314 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 92 · 已判定 4 · 待运行验证 88

原件路径 `filesystems/spsdk/qt/lib/libQt5Core.so.5.3.2`

原件 SHA-256 `2f1666e5647a963671b5da064ec6ed0635bbb4ca2fd4cea6d180fb91eae6f6ba`

分析输入 SHA-256 `2f1666e5647a963671b5da064ec6ed0635bbb4ca2fd4cea6d180fb91eae6f6ba`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x414d36a8](functions/0x414d36a8.c) 实现 qBadAlloc：构造异常对象并抛出异常；调用 \_\_cxa\_allocate\_exception、\_\_cxa\_throw，返回处理结果。
- [0x414d36e0](functions/0x414d36e0.c) 实现 fatal：中止执行流程或报告断言失败；调用 QMessageLogger::fatal、FUN\_414db208、abort，返回处理结果。
- [0x414d3710](functions/0x414d3710.c) 实现 raise：构造异常对象并抛出异常；调用 QException::raise、\_\_cxa\_allocate\_exception、\_\_cxa\_throw，操作全局量 PTR\_FUN\_414dcb68\_1\_41786a10，返回处理结果。

## 调用线索

[0x414d36e0](functions/0x414d36e0.c) → [0x414db208](functions/0x414db208.c) · [0x414cb880](functions/0x414cb880.c) → [0x414d3808](functions/0x414d3808.c) · [0x414cbba4](functions/0x414cbba4.c) → [0x41514150](functions/0x41514150.c) · [0x414cbd04](functions/0x414cbd04.c) → [0x415c954c](functions/0x415c954c.c) · [0x414cc0d0](functions/0x414cc0d0.c) → [0x41594ca8](functions/0x41594ca8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2f1666e5647a9636` 和地址查找待复核项。
