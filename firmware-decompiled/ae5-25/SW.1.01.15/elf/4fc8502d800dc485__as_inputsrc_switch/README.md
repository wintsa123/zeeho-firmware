<!-- index_readmes.py -->

# as_inputsrc_switch · ARM:LE:32:v8 · 4fc8502d800d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/as_inputsrc_switch`

原件 SHA-256 `4fc8502d800dc4850fc67c6ed97356694e829ba9383a129b48a2133a3e4d553b`

分析输入 SHA-256 `4fc8502d800dc4850fc67c6ed97356694e829ba9383a129b48a2133a3e4d553b`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10ec0](functions/0x10ec0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10b18](functions/0x10b18.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 audio::SPAudioSetting::createSource、audio::SPAudioTrack::create、printf、setOutPutSource、puts，使用字符串 "trksrc1"，并访问全局量 DAT\_000220a0，根据条件分支处理。
- [0x10f80](functions/0x10f80.c) 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，根据条件分支处理，返回处理结果。

## 调用线索

[0x109b4](functions/0x109b4.c) → [0x10ef0](functions/0x10ef0.c) · [0x10f64](functions/0x10f64.c) → [0x10f14](functions/0x10f14.c) · [0x10fc4](functions/0x10fc4.c) → [0x10f80](functions/0x10f80.c) · [0x111fc](functions/0x111fc.c) → [0x109b4](functions/0x109b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `4fc8502d800dc485` 和地址查找待复核项。
