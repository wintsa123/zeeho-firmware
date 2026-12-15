<!-- index_readmes.py -->

# bs_loglevelsetting · ARM:LE:32:v8 · afbb82c11a3a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 19 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x105cc → 0x1068c → 0x10748 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10498–0x1078c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10498](0x10498.c) | `_DT_INIT` | 将调用转交给 FUN\_000105fc，不传入参数。 | 已注释 | — |
| [0x104b8](0x104b8.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x104c4](0x104c4.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x104dc](0x104dc.c) | `<EXTERNAL>::BT_NVM_crc32` | 通过过程链接表转发对 BT\_NVM\_crc32 的调用。 | 已注释 | — |
| [0x104e8](0x104e8.c) | `<EXTERNAL>::BT_NVM_FS_Write` | 通过过程链接表转发对 BT\_NVM\_FS\_Write 的调用。 | 已注释 | — |
| [0x104f4](0x104f4.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10500](0x10500.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x1050c](0x1050c.c) | `<EXTERNAL>::logsystem_get_level` | 通过过程链接表转发对 logsystem\_get\_level 的调用。 | 已注释 | — |
| [0x1051c](0x1051c.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10528](0x10528.c) | `<EXTERNAL>::BT_NVM_FS_Read` | 通过过程链接表转发对 BT\_NVM\_FS\_Read 的调用。 | 已注释 | — |
| [0x105cc](0x105cc.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x105fc](0x105fc.c) | `FUN_000105fc` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10620](0x10620.c) | `FUN_00010620` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10644](0x10644.c) | `FUN_00010644` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10670](0x10670.c) | `_FINI_0` | ELF 退出清理，0x21038 标记非零时直接返回，否则调用 0x10620 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10688](0x10688.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1068c](0x1068c.c) | `FUN_0001068c` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BS\_loglevelsetting\]Usage:bs\_loglev…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10748](0x10748.c) | `FUN_00010748` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1078c](0x1078c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
