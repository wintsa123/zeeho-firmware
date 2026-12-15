<!-- index_readmes.py -->

# gst-typefind-1.0 · ARM:LE:32:v8 · 642787a9e160

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 61 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/gst-typefind-1.0`

原件 SHA-256 `642787a9e160e6f045c28895d79055bcaba60833c6a9bcd01902764f967636b1`

分析输入 SHA-256 `642787a9e160e6f045c28895d79055bcaba60833c6a9bcd01902764f967636b1`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x9148](functions/0x9148.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x92e4](functions/0x92e4.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst\_version\_string、g\_get\_prgname、g\_print、g\_free、exit，使用字符串 "%s version %d.%d.%d "，并访问全局量 DAT\_00012220，根据条件分支处理。
- [0x936c](functions/0x936c.c) 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0000929c，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x936c](functions/0x936c.c) → [0x929c](functions/0x929c.c) · [0x8ef4](functions/0x8ef4.c) → [0x9184](functions/0x9184.c) · [0x9220](functions/0x9220.c) → [0x91a8](functions/0x91a8.c) · [0x93b0](functions/0x93b0.c) → [0x92c4](functions/0x92c4.c) · [0x93b0](functions/0x93b0.c) → [0x927c](functions/0x927c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `642787a9e160e6f0` 和地址查找待复核项。
