<!-- index_readmes.py -->

# dumpsys · ARM:LE:32:v8 · 2482a33be4b4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/dumpsys`

原件 SHA-256 `2482a33be4b4f9a51e793588c959c9c268f6160825993de4b1eb3fb558b9e6ea`

分析输入 SHA-256 `2482a33be4b4f9a51e793588c959c9c268f6160825993de4b1eb3fb558b9e6ea`

## 建议阅读顺序

用户态程序 · entry、do\_destroy、do\_move\_forward。以下功能依据静态注释推断。

- [0x114b4](functions/0x114b4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11574](functions/0x11574.c) 实现 do\_destroy：清理、释放相关资源或注销对象；调用 android::String16::\~String16，包含循环遍历，读写参数对象字段，返回处理结果。
- [0x1158a](functions/0x1158a.c) 实现 do\_move\_forward：复制、移动或整理数据；操作全局量 LAB\_00011180，返回处理结果。

## 调用线索

[0x1102c](functions/0x1102c.c) → [0x114e4](functions/0x114e4.c) · [0x111a4](functions/0x111a4.c) → [0x1164c](functions/0x1164c.c) · [0x11558](functions/0x11558.c) → [0x11508](functions/0x11508.c) · [0x116b4](functions/0x116b4.c) → [0x1102c](functions/0x1102c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2482a33be4b4f9a5` 和地址查找待复核项。
