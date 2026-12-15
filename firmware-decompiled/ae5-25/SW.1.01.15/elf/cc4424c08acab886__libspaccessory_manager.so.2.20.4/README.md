<!-- index_readmes.py -->

# libspaccessory_manager.so.2.20.4 · ARM:LE:32:v8 · cc4424c08aca

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 33 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spsdk/lib/libspaccessory_manager.so.2.20.4`

原件 SHA-256 `cc4424c08acab886dc638e387d8e8f0797f0360288b0e0fab336cfd54e5756f6`

分析输入 SHA-256 `cc4424c08acab886dc638e387d8e8f0797f0360288b0e0fab336cfd54e5756f6`

## 建议阅读顺序

共享库 · getDeviceCount、ReleaseInstance、GetInstance。以下功能依据静态注释推断。

- [0x11028](functions/0x11028.c) 实现 getDeviceCount：检查条件或比较数据并返回判断结果；调用 spaccessorymanager::SPAccessoryManagerImpl::getDeviceCount，返回处理结果。
- [0x11038](functions/0x11038.c) 实现 ReleaseInstance：中止执行流程或报告断言失败；调用 spaccessorymanager::SPAccessoryManager::ReleaseInstance、\_\_dynamic\_cast、\_\_android\_log\_print、\_\_assert\_fail，使用字符串 "instance"，并访问全局量 DAT\_0001134f，根据条件分支处理。
- [0x111a4](functions/0x111a4.c) 实现 GetInstance：查询、读取或获取所需数据；调用 spaccessorymanager::SPAccessoryManager::GetInstance、operator\_new、SPAccessoryManagerImpl::SPAccessoryManagerImpl、android::ProcessState::self、android::ProcessState::startThreadPool，根据条件分支处理，返回处理结果。

## 调用线索

[0x10e68](functions/0x10e68.c) → [0x10f60](functions/0x10f60.c) · [0x10fe4](functions/0x10fe4.c) → [0x10f84](functions/0x10f84.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `cc4424c08acab886` 和地址查找待复核项。
