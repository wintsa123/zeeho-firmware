<!-- index_readmes.py -->

# hostapd_cli · ARM:LE:32:v8 · 35433b606a74

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 183 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/bin/hostapd_cli`

原件 SHA-256 `35433b606a74386378607ef4251a1f13f027156863e2de2712520a9650fa72c0`

分析输入 SHA-256 `35433b606a74386378607ef4251a1f13f027156863e2de2712520a9650fa72c0`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11ac0](functions/0x11ac0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11ba0](functions/0x11ba0.c) 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 puts、strlen、FUN\_00013204、printf，使用字符串 "Not connected to hostapd - command dropped."，并访问全局量 DAT\_0002a194，根据条件分支处理。
- [0x11cc4](functions/0x11cc4.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、FUN\_00015000、FUN\_000145c8、snprintf、FUN\_0001396e，使用字符串 "AP-STA-CONNECTED"，并访问全局量 PTR\_LOOP\_0002a15c，根据条件分支处理。

## 调用线索

[0x11ba0](functions/0x11ba0.c) → [0x13204](functions/0x13204.c) · [0x11cc4](functions/0x11cc4.c) → [0x15000](functions/0x15000.c) · [0x11cc4](functions/0x11cc4.c) → [0x145c8](functions/0x145c8.c) · [0x11cc4](functions/0x11cc4.c) → [0x1396e](functions/0x1396e.c) · [0x11cc4](functions/0x11cc4.c) → [0x13a08](functions/0x13a08.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `35433b606a743863` 和地址查找待复核项。
