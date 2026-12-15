<!-- index_readmes.py -->

# libservice_common.so · ARM:LE:32:v8 · b3791b3c9e7a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 83 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libservice_common.so`

原件 SHA-256 `b3791b3c9e7aa08f4b204f42961b3e31695051a2d46092efcfcd89ce189678b6`

分析输入 SHA-256 `b3791b3c9e7aa08f4b204f42961b3e31695051a2d46092efcfcd89ce189678b6`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x11b8c](functions/0x11b8c.c) 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x11c10](functions/0x11c10.c) 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 sp、operator\_delete，包含循环遍历，读写参数对象字段。
- [0x11c36](functions/0x11c36.c) 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 operator\_delete，包含循环遍历，读写参数对象字段。

## 调用线索

[0x11894](functions/0x11894.c) → [0x11ac4](functions/0x11ac4.c) · [0x11b48](functions/0x11b48.c) → [0x11ae8](functions/0x11ae8.c) · [0x11f34](functions/0x11f34.c) → [0x11b8c](functions/0x11b8c.c) · [0x128f4](functions/0x128f4.c) → [0x11b8c](functions/0x11b8c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b3791b3c9e7aa08f` 和地址查找待复核项。
