<!-- index_readmes.py -->

# service · ARM:LE:32:v8 · 93e9b677de19

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 60 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/service`

原件 SHA-256 `93e9b677de19b5b5a5ec1291047e7897a2ba9a1ced97f5fd242edd2a8bd7fa6b`

分析输入 SHA-256 `93e9b677de19b5b5a5ec1291047e7897a2ba9a1ced97f5fd242edd2a8bd7fa6b`

## 建议阅读顺序

用户态程序 · entry、do\_destroy、do\_copy。以下功能依据静态注释推断。

- [0x11c24](functions/0x11c24.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11ce4](functions/0x11ce4.c) 实现 do\_destroy：清理、释放相关资源或注销对象；调用 android::String16::\~String16，包含循环遍历，读写参数对象字段，返回处理结果。
- [0x11cfa](functions/0x11cfa.c) 实现 do\_copy：复制、移动或整理数据；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。

## 调用线索

[0x11338](functions/0x11338.c) → [0x11c54](functions/0x11c54.c) · [0x1150c](functions/0x1150c.c) → [0x11e60](functions/0x11e60.c) · [0x1150c](functions/0x1150c.c) → [0x11efc](functions/0x11efc.c) · [0x1150c](functions/0x1150c.c) → [0x11e10](functions/0x11e10.c) · [0x1150c](functions/0x1150c.c) → [0x11d30](functions/0x11d30.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `93e9b677de19b5b5` 和地址查找待复核项。
