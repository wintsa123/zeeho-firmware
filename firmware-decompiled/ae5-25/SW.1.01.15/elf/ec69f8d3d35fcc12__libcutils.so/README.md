<!-- index_readmes.py -->

# libcutils.so · ARM:LE:32:v8 · ec69f8d3d35f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 275 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libcutils.so`

原件 SHA-256 `ec69f8d3d35fcc1269959dc489f3effa2c54888c98dfeac7de115a206246a151`

分析输入 SHA-256 `ec69f8d3d35fcc1269959dc489f3effa2c54888c98dfeac7de115a206246a151`

## 建议阅读顺序

共享库 · entry、android\_reboot、android\_atomic\_acquire\_load。以下功能依据静态注释推断。

- [0x42183490](functions/0x42183490.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x4218360c](functions/0x4218360c.c) 实现 android\_reboot：处理相关业务逻辑；调用 sync、open64、write、close、FUN\_42183558，使用字符串 "/proc/sysrq-trigger"，并访问全局量 DAT\_42186222，根据条件分支处理。
- [0x4218368e](functions/0x4218368e.c) 实现 android\_atomic\_acquire\_load：查询、读取或获取所需数据；调用 android\_memory\_barrier，返回处理结果。

## 调用线索

[0x4218360c](functions/0x4218360c.c) → [0x42183558](functions/0x42183558.c) · [0x42182e2c](functions/0x42182e2c.c) → [0x42183490](functions/0x42183490.c) · [0x42183514](functions/0x42183514.c) → [0x421834b4](functions/0x421834b4.c) · [0x42183b94](functions/0x42183b94.c) → [0x42183aba](functions/0x42183aba.c) · [0x42183b94](functions/0x42183b94.c) → [0x42183a5a](functions/0x42183a5a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ec69f8d3d35fcc12` 和地址查找待复核项。
