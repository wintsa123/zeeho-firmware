<!-- index_readmes.py -->

# libvideoservice.so · ARM:LE:32:v8 · 767b7019d354

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 90 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

原件路径 `filesystems/spsdk/lib/libvideoservice.so`

原件 SHA-256 `767b7019d3548cbfc0e33911acf0a11f86256e850ddc3feb444606452bd64878`

分析输入 SHA-256 `767b7019d3548cbfc0e33911acf0a11f86256e850ddc3feb444606452bd64878`

## 建议阅读顺序

共享库 · transform。以下功能依据静态注释推断。

- [0x12f88](functions/0x12f88.c) 实现 transform：转换、编码或序列化数据；调用 block、video::ServerDecoder::transform、operator\_new、Parameter::Parameter、Parameter::readInt，使用字符串 "&lt;3&gt;\[video\]\[%s %s %s %d\] ERR:"，按多分支选择处理路径，返回处理结果。
- [0x13300](functions/0x13300.c) 实现 transform：转换、编码或序列化数据；调用 block、video::ServerRender::transform、operator\_new、Parameter::Parameter、Parameter::readInt，使用字符串 "&lt;3&gt;\[xxxxxxxxxx\]\[%s %s %s %d\] ERR:"，并访问全局量 LAB\_000133d2，按多分支选择处理路径。
- [0x139a4](functions/0x139a4.c) 实现 transform：转换、编码或序列化数据；调用 block、video::ServerUiRender::transform、operator\_new、Parameter::Parameter、Parameter::readInt，使用字符串 "&lt;3&gt;\[video\]\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。

## 调用线索

[0x12c28](functions/0x12c28.c) → [0x12e70](functions/0x12e70.c) · [0x12c90](functions/0x12c90.c) → [0x1421c](functions/0x1421c.c) · [0x12dd4](functions/0x12dd4.c) → [0x14074](functions/0x14074.c) · [0x12e34](functions/0x12e34.c) → [0x13e6c](functions/0x13e6c.c) · [0x12ef4](functions/0x12ef4.c) → [0x12e94](functions/0x12e94.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `767b7019d3548cbf` 和地址查找待复核项。
