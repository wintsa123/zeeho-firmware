<!-- index_readmes.py -->

# libQt5Sql.so.5.3.2 · ARM:LE:32:v8 · 11d9088a8e76

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,014 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 26 · 已判定 1 · 待运行验证 25

原件路径 `filesystems/spsdk/qt/lib/libQt5Sql.so.5.3.2`

原件 SHA-256 `11d9088a8e7652ec5ad7c4982aca771ca609eea31f609b1d05dbe0df589de69f`

分析输入 SHA-256 `11d9088a8e7652ec5ad7c4982aca771ca609eea31f609b1d05dbe0df589de69f`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x1e366](functions/0x1e366.c) 实现 lastQuery：查询、读取或获取所需数据；调用 QSqlQuery::lastQuery、QSqlResult::lastQuery，返回处理结果。
- [0x1e384](functions/0x1e384.c) 实现 lastError：输出日志或调试信息；调用 QSqlQuery::lastError、QSqlResult::lastError，返回处理结果。
- [0x1e3a4](functions/0x1e3a4.c) 实现 value：处理相关业务逻辑；调用 QSqlQuery::value、isActive、isValid、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x1cf5c](functions/0x1cf5c.c) → [0x1e228](functions/0x1e228.c) · [0x1d0b4](functions/0x1d0b4.c) → [0x24eb2](functions/0x24eb2.c) · [0x1d240](functions/0x1d240.c) → [0x28da4](functions/0x28da4.c) · [0x1e1f4](functions/0x1e1f4.c) → [0x22dfc](functions/0x22dfc.c) · [0x1e2ac](functions/0x1e2ac.c) → [0x1e24c](functions/0x1e24c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `11d9088a8e7652ec` 和地址查找待复核项。
