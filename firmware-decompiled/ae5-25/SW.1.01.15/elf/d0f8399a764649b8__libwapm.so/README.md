<!-- index_readmes.py -->

# libwapm.so · ARM:LE:32:v8 · d0f8399a7646

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,413 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 19 · 已判定 3 · 待运行验证 16

原件路径 `filesystems/spsdk/lib/libwapm.so`

原件 SHA-256 `d0f8399a764649b8d1444e730aa545de278e23cdaeb77f26131dd775c4a2e499`

分析输入 SHA-256 `d0f8399a764649b8d1444e730aa545de278e23cdaeb77f26131dd775c4a2e499`

## 建议阅读顺序

共享库 · Reset、ResetIfNeeded、Push。以下功能依据静态注释推断。

- [0x26488](functions/0x26488.c) 实现 Reset：清理、释放相关资源或注销对象；调用 webrtc::Resampler::Reset、free、Resampler、operator\_delete、FUN\_00043c3c，操作全局量 LAB\_000265da、LAB\_000265e4，按多分支选择处理路径，包含循环遍历。
- [0x268b8](functions/0x268b8.c) 实现 ResetIfNeeded：清理、释放相关资源或注销对象；调用 webrtc::Resampler::ResetIfNeeded、Reset，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x268f4](functions/0x268f4.c) 实现 Push：设置、写入或发送数据；调用 webrtc::Resampler::Push、malloc、free、memcpy、WebRtcSpl\_UpsampleBy2，操作全局量 LAB\_000269b8、LAB\_000269f8，按多分支选择处理路径，包含循环遍历。

## 调用线索

[0x26488](functions/0x26488.c) → [0x43c3c](functions/0x43c3c.c) · [0x26488](functions/0x26488.c) → [0x439a8](functions/0x439a8.c) · [0x268f4](functions/0x268f4.c) → [0x43c3c](functions/0x43c3c.c) · [0x24bcc](functions/0x24bcc.c) → [0x26348](functions/0x26348.c) · [0x24d98](functions/0x24d98.c) → [0x42da4](functions/0x42da4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d0f8399a764649b8` 和地址查找待复核项。
