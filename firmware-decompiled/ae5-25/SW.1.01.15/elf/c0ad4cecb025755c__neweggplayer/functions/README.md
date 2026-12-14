<!-- index_readmes.py -->

# neweggplayer · ARM:LE:32:v8 · c0ad4cecb025 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 40 · 未确认 5 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

建议从 0x113e0 → 0x11410 → 0x11434 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x11014](0x11014.c) | `_INIT_1` | 功能未能确认；可见对 open、dup2 的调用。 | 待确认 | — |
| [0x11058](0x11058.c) | `FUN_00011058` | 功能未能确认；可见对 \_INIT\_1、dispctrl::SPDispControl::GetInstance 的调用。 | 待确认 | — |
| [0x113e0](0x113e0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11410](0x11410.c) | `FUN_00011410` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11434](0x11434.c) | `FUN_00011434` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11458](0x11458.c) | `FUN_00011458` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11484](0x11484.c) | `_FINI_0` | ELF 退出清理，0x220a8 标记非零时直接返回，否则调用 0x11434 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1149c](0x1149c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x114a0](0x114a0.c) | `FUN_000114a0` | 功能未能确认；可见对 builtin\_strncpy、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x117c4](0x117c4.c) | `FUN_000117c4` | 功能未能确认；可见对 video::SPVideoUiRender::destroy 的调用。 | 待确认 | — |
| [0x1180c](0x1180c.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0001186a） .text Thumb，入口 ldr r3, \[pc, #0x6c\]。核对间接跳转目标及返回寄存器 |
| [0x11884](0x11884.c) | `FUN_00011884` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x118c8](0x118c8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
