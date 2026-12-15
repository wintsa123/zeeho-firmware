<!-- index_readmes.py -->

# uirender · ARM:LE:32:v8 · b08c75857dcd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 41 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/bin/uirender`

原件 SHA-256 `b08c75857dcd12d521cf870208936a04c8c2a016469f2066c6f8e8ac42a8f6e0`

分析输入 SHA-256 `b08c75857dcd12d521cf870208936a04c8c2a016469f2066c6f8e8ac42a8f6e0`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x1144c](functions/0x1144c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11058](functions/0x11058.c) 实现 \_INIT\_1：初始化、分配或创建对象并建立所需关联；调用 open、dup2、setvbuf、close，使用字符串 "/dev/log\_main"，根据条件分支处理。
- [0x1109c](functions/0x1109c.c) 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 \_INIT\_1、puts、property\_set、dispctrl::SPDispControl::GetInstance、\_\_xstat，使用字符串 "please input play file."，并访问全局量 DAT\_000119cc，根据条件分支处理。

## 调用线索

[0x1109c](functions/0x1109c.c) → [0x11058](functions/0x11058.c) · [0x1109c](functions/0x1109c.c) → [0x1150c](functions/0x1150c.c) · [0x10ec4](functions/0x10ec4.c) → [0x1147c](functions/0x1147c.c) · [0x114f0](functions/0x114f0.c) → [0x114a0](functions/0x114a0.c) · [0x118f0](functions/0x118f0.c) → [0x10ec4](functions/0x10ec4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b08c75857dcd12d5` 和地址查找待复核项。
