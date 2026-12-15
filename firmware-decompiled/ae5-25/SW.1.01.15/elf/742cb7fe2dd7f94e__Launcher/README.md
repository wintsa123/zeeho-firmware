<!-- index_readmes.py -->

# Launcher · ARM:LE:32:v8 · 742cb7fe2dd7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 200 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spapp/bin/Launcher`

原件 SHA-256 `742cb7fe2dd7f94ee1f91ea8604a304c2f70fa9f05d4f38454fe83d91edbe9ae`

分析输入 SHA-256 `742cb7fe2dd7f94ee1f91ea8604a304c2f70fa9f05d4f38454fe83d91edbe9ae`

## 建议阅读顺序

应用启动与服务初始化。以下功能依据静态注释推断。

- [0x14c90](functions/0x14c90.c) 创建 Qt 应用并安装日志处理器，设置 UTF-8 编码，启动 MainStart 后进入事件循环。
- [0x15c2c](functions/0x15c2c.c) 建立模块就绪、服务启动与定时器的信号连接，在对应分支运行默认活动。
- [0x14868](functions/0x14868.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。

## 调用线索

[0x14c90](functions/0x14c90.c) → [0x16788](functions/0x16788.c) · [0x14c90](functions/0x14c90.c) → [0x14964](functions/0x14964.c) · [0x14c90](functions/0x14c90.c) → [0x16ff4](functions/0x16ff4.c) · [0x14c90](functions/0x14c90.c) → [0x15074](functions/0x15074.c) · [0x14428](functions/0x14428.c) → [0x14898](functions/0x14898.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `742cb7fe2dd7f94e` 和地址查找待复核项。
