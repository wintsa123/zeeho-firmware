<!-- index_readmes.py -->

# libaudio.so.2.14.4 · ARM:LE:32:v8 · 1c18689a5119

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 41 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 6 · 已判定 0 · 待运行验证 6

原件路径 `filesystems/spsdk/lib/libaudio.so.2.14.4`

原件 SHA-256 `1c18689a51191c0de98fcf68fde5b6e8a57d190fef1ad890d19035c1fab95748`

分析输入 SHA-256 `1c18689a51191c0de98fcf68fde5b6e8a57d190fef1ad890d19035c1fab95748`

## 建议阅读顺序

音频服务。以下功能依据静态注释推断。

- [0x10df0](functions/0x10df0.c) 实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioRecord::create、audioPrint、name、tag、strcmp，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。
- [0x11074](functions/0x11074.c) 实现 destroy：清理、释放相关资源或注销对象；调用 audio::SPAudioRecord::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x11080](functions/0x11080.c) 实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioRecord::create、audioPrint、name、tag、AUDIO\_FMT\_S16，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x10c0c](functions/0x10c0c.c) → [0x10d28](functions/0x10d28.c) · [0x10dac](functions/0x10dac.c) → [0x10d4c](functions/0x10d4c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1c18689a51191c0d` 和地址查找待复核项。
