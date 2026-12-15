<!-- index_readmes.py -->

# dfbinspector · ARM:LE:32:v8 · 0bce72417606

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 35 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/dfbinspector`

原件 SHA-256 `0bce72417606fc7242ef4b6d40abd3668eeaaa5cd99d832408eaa94c5e2f135e`

分析输入 SHA-256 `0bce72417606fc7242ef4b6d40abd3668eeaaa5cd99d832408eaa94c5e2f135e`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10ae8](functions/0x10ae8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x109e0](functions/0x109e0.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_\_gnu\_mcount\_nc、DirectFBInit、strcmp、direct\_messages\_error、DirectFBCreate，使用字符串 "-d"，根据条件分支处理，包含循环遍历。
- [0x10b30](functions/0x10b30.c) 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，操作全局量 DAT\_0002208c、DAT\_000110c0，根据条件分支处理。

## 调用线索

[0x109e0](functions/0x109e0.c) → [0x10c00](functions/0x10c00.c) · [0x108a4](functions/0x108a4.c) → [0x10b70](functions/0x10b70.c) · [0x10be4](functions/0x10be4.c) → [0x10b94](functions/0x10b94.c) · [0x1105c](functions/0x1105c.c) → [0x108a4](functions/0x108a4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0bce72417606fc72` 和地址查找待复核项。
