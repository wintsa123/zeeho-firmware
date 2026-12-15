<!-- index_readmes.py -->

# libaudio_converter.so.1.0.1 · ARM:LE:32:v8 · cf4fdb2da5f3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 52 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libaudio_converter.so.1.0.1`

原件 SHA-256 `cf4fdb2da5f34076a8245e5c65c76475d5f4e52037a31e87f91af40fca625ad0`

分析输入 SHA-256 `cf4fdb2da5f34076a8245e5c65c76475d5f4e52037a31e87f91af40fca625ad0`

## 建议阅读顺序

音频服务。以下功能依据静态注释推断。

- [0x116a0](functions/0x116a0.c) 实现 resample：处理相关业务逻辑；调用 audio\_converter::AudioStreamResampler::resample、\_\_android\_log\_print、\_\_aeabi\_uidiv、av\_rescale\_rnd、buffer，使用字符串 "ASResampler"，根据条件分支处理，返回处理结果。
- [0x115b8](functions/0x115b8.c) 由初始化数组进入，尾跳至采样映射初始化函数。
- [0x11a44](functions/0x11a44.c) 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 operator\_delete，包含循环遍历，读写参数对象字段。

## 调用线索

[0x115b8](functions/0x115b8.c) → [0x114f8](functions/0x114f8.c) · [0x11370](functions/0x11370.c) → [0x115bc](functions/0x115bc.c) · [0x11640](functions/0x11640.c) → [0x115e0](functions/0x115e0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `cf4fdb2da5f34076` 和地址查找待复核项。
