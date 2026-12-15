<!-- index_readmes.py -->

# dbus-uuidgen · ARM:LE:32:v8 · 1a0e18b63976 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 27 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x108f8 → 0x109b8 → 0x109e8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10688–0x10a7c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10688](0x10688.c) | `_DT_INIT` | 将调用转交给 FUN\_00010928，不传入参数。 | 已注释 | — |
| [0x106a8](0x106a8.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x106b4](0x106b4.c) | `<EXTERNAL>::dbus_free` | 通过过程链接表转发对 dbus\_free 的调用。 | 已注释 | — |
| [0x106c0](0x106c0.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x106cc](0x106cc.c) | `<EXTERNAL>::dbus_error_init` | 通过过程链接表转发对 dbus\_error\_init 的调用。 | 已注释 | — |
| [0x106d8](0x106d8.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x106e4](0x106e4.c) | `<EXTERNAL>::dbus_error_free` | 通过过程链接表转发对 dbus\_error\_free 的调用。 | 已注释 | — |
| [0x106f0](0x106f0.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x106fc](0x106fc.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10708](0x10708.c) | `<EXTERNAL>::dbus_internal_do_not_use_get_uuid` | 通过过程链接表转发对 dbus\_internal\_do\_not\_use\_get\_uuid 的调用。 | 已注释 | — |
| [0x10720](0x10720.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x1072c](0x1072c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10738](0x10738.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10744](0x10744.c) | `<EXTERNAL>::dbus_set_error` | 通过过程链接表转发对 dbus\_set\_error 的调用。 | 已注释 | — |
| [0x10750](0x10750.c) | `<EXTERNAL>::dbus_error_is_set` | 通过过程链接表转发对 dbus\_error\_is\_set 的调用。 | 已注释 | — |
| [0x1075c](0x1075c.c) | `<EXTERNAL>::dbus_internal_do_not_use_create_uuid` | 通过过程链接表转发对 dbus\_internal\_do\_not\_use\_create\_uuid 的调用。 | 已注释 | — |
| [0x10768](0x10768.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x10774](0x10774.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x108f8](0x108f8.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10928](0x10928.c) | `FUN_00010928` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1094c](0x1094c.c) | `FUN_0001094c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10970](0x10970.c) | `FUN_00010970` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1099c](0x1099c.c) | `_FINI_0` | ELF 退出清理，0x21064 标记非零时直接返回，否则调用 0x1094c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x109b4](0x109b4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109b8](0x109b8.c) | `FUN_000109b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、exit，使用字符串 "dbus-uuidgen"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x109e8](0x109e8.c) | `FUN_000109e8` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_000109b8、\_DT\_INIT，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00010a6a） 按原厂 ELF（Thumb）反汇编至警告点：0x10a6a: 0x10a6a pop.w {r3, r4, r5, r6, r7, r8, sb, pc} 为函数返回弹栈（pop 含 pc）。这是函数返回指令，Ghidra 误判为间接跳转。 |
| [0x10a7c](0x10a7c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
