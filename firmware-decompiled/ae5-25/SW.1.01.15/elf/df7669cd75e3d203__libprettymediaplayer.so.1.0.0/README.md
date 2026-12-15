<!-- index_readmes.py -->

# libprettymediaplayer.so.1.0.0 · ARM:LE:32:v8 · df7669cd75e3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 293 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/qt/plugins/mediaservice/libprettymediaplayer.so.1.0.0`

原件 SHA-256 `df7669cd75e3d2037281db507cbca8d3fa2cb28f2d22e94ca7ff9f79b796ca8a`

分析输入 SHA-256 `df7669cd75e3d2037281db507cbca8d3fa2cb28f2d22e94ca7ff9f79b796ca8a`

## 建议阅读顺序

共享库 · deref、position、duration。以下功能依据静态注释推断。

- [0x16e68](functions/0x16e68.c) 实现 deref：处理相关业务逻辑；调用 QtPrivate::RefCount::deref、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
- [0x1717c](functions/0x1717c.c) 实现 position：处理相关业务逻辑；调用 QFunnyPlayerControl::position，操作全局量 LAB\_000165d0，返回处理结果。
- [0x17182](functions/0x17182.c) 实现 duration：处理相关业务逻辑；调用 QFunnyPlayerControl::duration，操作全局量 LAB\_00016760，返回处理结果。

## 调用线索

[0x16534](functions/0x16534.c) → [0x16da0](functions/0x16da0.c) · [0x16e24](functions/0x16e24.c) → [0x16dc4](functions/0x16dc4.c) · [0x17fb2](functions/0x17fb2.c) → [0x17f76](functions/0x17f76.c) · [0x17fc8](functions/0x17fc8.c) → [0x17f5a](functions/0x17f5a.c) · [0x18008](functions/0x18008.c) → [0x17f5a](functions/0x17f5a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `df7669cd75e3d203` 和地址查找待复核项。
