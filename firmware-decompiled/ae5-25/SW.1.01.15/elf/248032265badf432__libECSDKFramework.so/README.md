<!-- index_readmes.py -->

# libECSDKFramework.so · ARM:LE:32:v8 · 248032265bad

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [事件分派表](dispatch.md)

正文 1,860 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 28 · 已判定 0 · 待运行验证 28

原件路径 `filesystems/spsdk/lib/libECSDKFramework.so`

原件 SHA-256 `248032265badf432bb675c0a55cc9fe402d57eb7e67efd7a74ae4ee16cc117b3`

分析输入 SHA-256 `248032265badf432bb675c0a55cc9fe402d57eb7e67efd7a74ae4ee16cc117b3`

## 建议阅读顺序

投屏应用事件分派与通话记录。以下功能依据静态注释推断。

- [0x50954](functions/0x50954.c) 按 23 个事件编号分派投屏应用请求，其他编号返回零。0x1700 交给蓝牙通话数据处理函数。
- [0x50b34](functions/0x50b34.c) 创建编号 0x1700 的蓝牙通话上传事件，写入 type、uploadState 与 data 后经对象回调交给分派层。
- [0x5053c](functions/0x5053c.c) 取蓝牙通话记录、类型和上传状态，组装每项 252 字节的数组后调用 SDK 虚表 +0x180，缺少字段时返回 -2。

## 调用线索

[0x5053c](functions/0x5053c.c) → [0x4bf5c](functions/0x4bf5c.c) · [0x5053c](functions/0x5053c.c) → [0x3e080](functions/0x3e080.c) · [0x50954](functions/0x50954.c) → [0x4c2f0](functions/0x4c2f0.c) · [0x50954](functions/0x50954.c) → [0x4c350](functions/0x4c350.c) · [0x50954](functions/0x50954.c) → [0x4c420](functions/0x4c420.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `248032265badf432` 和地址查找待复核项。
