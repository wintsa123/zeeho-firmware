<!-- index_readmes.py -->

# atrace · ARM:LE:32:v8 · b7f36756ee8a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 116 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/atrace`

原件 SHA-256 `b7f36756ee8a109da5f280499bffe514ca14b48d98239cdda10917953f0a168c`

分析输入 SHA-256 `b7f36756ee8a109da5f280499bffe514ca14b48d98239cdda10917953f0a168c`

## 建议阅读顺序

用户态程序 · entry、do\_move\_forward、do\_move\_backward。以下功能依据静态注释推断。

- [0x12d98](functions/0x12d98.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x12ee2](functions/0x12ee2.c) 实现 do\_move\_forward：复制、移动或整理数据；操作全局量 LAB\_00011fd0，返回处理结果。
- [0x12eec](functions/0x12eec.c) 实现 do\_move\_backward：复制、移动或整理数据；操作全局量 LAB\_00011fd0，返回处理结果。

## 调用线索

[0x11cd8](functions/0x11cd8.c) → [0x12dc8](functions/0x12dc8.c) · [0x12094](functions/0x12094.c) → [0x12e74](functions/0x12e74.c) · [0x12094](functions/0x12094.c) → [0x13034](functions/0x13034.c) · [0x12094](functions/0x12094.c) → [0x13270](functions/0x13270.c) · [0x12094](functions/0x12094.c) → [0x12f58](functions/0x12f58.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b7f36756ee8a109d` 和地址查找待复核项。
