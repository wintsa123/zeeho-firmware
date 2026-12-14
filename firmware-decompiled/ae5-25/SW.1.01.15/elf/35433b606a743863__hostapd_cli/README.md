<!-- index_readmes.py -->

# hostapd_cli · ARM:LE:32:v8 · 35433b606a74

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 183 · 未确认 87 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/hostapd_cli`

原件 SHA-256 `35433b606a74386378607ef4251a1f13f027156863e2de2712520a9650fa72c0`

分析输入 SHA-256 `35433b606a74386378607ef4251a1f13f027156863e2de2712520a9650fa72c0`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11ac0](functions/0x11ac0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11af0](functions/0x11af0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11b14](functions/0x11b14.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x11340](functions/0x11340.c) → [0x11af0](functions/0x11af0.c) · [0x11b64](functions/0x11b64.c) → [0x11b14](functions/0x11b14.c) · [0x11ba0](functions/0x11ba0.c) → [0x13204](functions/0x13204.c) · [0x11c40](functions/0x11c40.c) → [0x11ba0](functions/0x11ba0.c) · [0x11cc4](functions/0x11cc4.c) → [0x15000](functions/0x15000.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `35433b606a743863` 和地址查找待复核项。
