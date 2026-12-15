<!-- index_readmes.py -->

# neweggplayer · ARM:LE:32:v8 · c0ad4cecb025 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 40 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

建议从 0x113e0 → 0x11014 → 0x11058 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10e8c–0x118c8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10e8c](0x10e8c.c) | `_DT_INIT` | 将调用转交给 FUN\_00011410，不传入参数。 | 已注释 | — |
| [0x10eac](0x10eac.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10eb8](0x10eb8.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10ec4](0x10ec4.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x10ed0](0x10ed0.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x10edc](0x10edc.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10ef4](0x10ef4.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x10f00](0x10f00.c) | `<EXTERNAL>::dispctrl::SPDispControl::ReleaseInstance` | 通过过程链接表转发对 dispctrl::SPDispControl::ReleaseInstance 的调用。 | 已注释 | — |
| [0x10f0c](0x10f0c.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x10f18](0x10f18.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10f24](0x10f24.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10f30](0x10f30.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x10f3c](0x10f3c.c) | `<EXTERNAL>::dispctrl::SPDispControl::GetInstance` | 通过过程链接表转发对 dispctrl::SPDispControl::GetInstance 的调用。 | 已注释 | — |
| [0x10f48](0x10f48.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x10f54](0x10f54.c) | `<EXTERNAL>::video::SPVideoUiRender::destroy` | 通过过程链接表转发对 video::SPVideoUiRender::destroy 的调用。 | 已注释 | — |
| [0x10f60](0x10f60.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10f6c](0x10f6c.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x10f78](0x10f78.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10f84](0x10f84.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x10fa0](0x10fa0.c) | `<EXTERNAL>::setvbuf` | 通过过程链接表转发对 setvbuf 的调用。 | 已注释 | — |
| [0x10fac](0x10fac.c) | `<EXTERNAL>::dup2` | 通过过程链接表转发对 dup2 的调用。 | 已注释 | — |
| [0x10fbc](0x10fbc.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10fc8](0x10fc8.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x10fd4](0x10fd4.c) | `<EXTERNAL>::resourcemanager::ResourceManager::self` | 通过过程链接表转发对 resourcemanager::ResourceManager::self 的调用。 | 已注释 | — |
| [0x10fe4](0x10fe4.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10ffc](0x10ffc.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x11008](0x11008.c) | `<EXTERNAL>::video::SPVideoUiRender::create` | 通过过程链接表转发对 video::SPVideoUiRender::create 的调用。 | 已注释 | — |
| [0x11014](0x11014.c) | `_INIT_1` | 实现 \_INIT\_1：初始化、分配或创建对象并建立所需关联；调用 open、dup2、setvbuf、close，使用字符串 "/dev/log\_main"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11058](0x11058.c) | `FUN_00011058` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、\_INIT\_1、puts、dispctrl::SPDispControl::GetInstance、\_\_xstat，使用字符串 "please input play file."，并访问全局量 DAT\_003220b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x113e0](0x113e0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11410](0x11410.c) | `FUN_00011410` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11434](0x11434.c) | `FUN_00011434` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11458](0x11458.c) | `FUN_00011458` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11484](0x11484.c) | `_FINI_0` | ELF 退出清理，0x220a8 标记非零时直接返回，否则调用 0x11434 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1149c](0x1149c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x114a0](0x114a0.c) | `FUN_000114a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、puts、builtin\_strncpy、operator\_new、DataMemoryBarrier，使用字符串 "Error: mH264Playback is NULL"，并访问全局量 PTR\_LAB\_00011788\_1\_00021e38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x117c4](0x117c4.c) | `FUN_000117c4` | 内部函数：作为内部辅助例程执行数据处理；调用 puts、video::SPVideoUiRender::destroy，使用字符串 "taked"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1180c](0x1180c.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001186a） 按原厂 ELF（Thumb）反汇编至警告点：0x1186a: 0x11868 ldr r3, \[r3, #0xc\]；0x1186a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11884](0x11884.c) | `FUN_00011884` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x118c8](0x118c8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
