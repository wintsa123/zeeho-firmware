<!-- index_readmes.py -->

# getprop · ARM:LE:32:v8 · ddaba369caa8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 27 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/getprop`

原件 SHA-256 `ddaba369caa84709a97e0404e3b2d24c0ba38de53fe09d9807c88532be3f7fda`

分析输入 SHA-256 `ddaba369caa84709a97e0404e3b2d24c0ba38de53fe09d9807c88532be3f7fda`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x106bc](functions/0x106bc.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10644](functions/0x10644.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_\_system\_properties\_init、property\_list、FUN\_00010864、puts、FUN\_0001083e，操作全局量 DAT\_000108fe，根据条件分支处理，包含循环遍历。
- [0x1078e](functions/0x1078e.c) 内部函数：中止执行流程或报告断言失败；调用 realloc、abort，操作全局量 LAB\_000107d0，根据条件分支处理，包含循环遍历。

## 调用线索

[0x10644](functions/0x10644.c) → [0x10864](functions/0x10864.c) · [0x10644](functions/0x10644.c) → [0x1083e](functions/0x1083e.c) · [0x10568](functions/0x10568.c) → [0x106ec](functions/0x106ec.c) · [0x10760](functions/0x10760.c) → [0x10710](functions/0x10710.c) · [0x10824](functions/0x10824.c) → [0x1078e](functions/0x1078e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ddaba369caa84709` 和地址查找待复核项。
