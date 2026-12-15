<!-- index_readmes.py -->

# as_spaudiosetting · ARM:LE:32:v8 · 69047fcda5e5 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 66 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 0 · 待运行验证 4

建议从 0x115b0 → 0x11770 → 0x11870 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x110b0–0x17db4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x110b0](0x110b0.c) | `_DT_INIT` | 将调用转交给 FUN\_000115e0，不传入参数。 | 已注释 | — |
| [0x110d0](0x110d0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x110dc](0x110dc.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x110e8](0x110e8.c) | `<EXTERNAL>::__aeabi_ldivmod` | 通过过程链接表转发对 \_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x11100](0x11100.c) | `<EXTERNAL>::audio::SPAudioSetting::createMixer` | 通过过程链接表转发对 audio::SPAudioSetting::createMixer 的调用。 | 已注释 | — |
| [0x1110c](0x1110c.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x11118](0x11118.c) | `<EXTERNAL>::AudioCreator::ctreateAudioCtrl` | 通过过程链接表转发对 AudioCreator::ctreateAudioCtrl 的调用。 | 已注释 | — |
| [0x11124](0x11124.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x11130](0x11130.c) | `<EXTERNAL>::audio::SPAudioSetting::destroy` | 通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。 | 已注释 | — |
| [0x1113c](0x1113c.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x11148](0x11148.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x11154](0x11154.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x11160](0x11160.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x1116c](0x1116c.c) | `<EXTERNAL>::strtoll` | 通过过程链接表转发对 strtoll 的调用。 | 已注释 | — |
| [0x11178](0x11178.c) | `<EXTERNAL>::backtrace_symbols` | 通过过程链接表转发对 backtrace\_symbols 的调用。 | 已注释 | — |
| [0x11184](0x11184.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x11190](0x11190.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1119c](0x1119c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x111a8](0x111a8.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x111b4](0x111b4.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x111c0](0x111c0.c) | `<EXTERNAL>::audio::SPAudioSetting::createVolume` | 通过过程链接表转发对 audio::SPAudioSetting::createVolume 的调用。 | 已注释 | — |
| [0x111cc](0x111cc.c) | `<EXTERNAL>::audio::SPAudioSetting::createApp` | 通过过程链接表转发对 audio::SPAudioSetting::createApp 的调用。 | 已注释 | — |
| [0x111d8](0x111d8.c) | `<EXTERNAL>::ClientVersionSetting::ClientVersionSetting` | 通过过程链接表转发对 ClientVersionSetting::ClientVersionSetting 的调用。 | 已注释 | — |
| [0x111e4](0x111e4.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x111f0](0x111f0.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x111fc](0x111fc.c) | `<EXTERNAL>::backtrace` | 通过过程链接表转发对 backtrace 的调用。 | 已注释 | — |
| [0x11208](0x11208.c) | `<EXTERNAL>::AudioAutoDump::removeDumpInfo` | 通过过程链接表转发对 AudioAutoDump::removeDumpInfo 的调用。 | 已注释 | — |
| [0x11214](0x11214.c) | `<EXTERNAL>::settimeofday` | 通过过程链接表转发对 settimeofday 的调用。 | 已注释 | — |
| [0x11220](0x11220.c) | `<EXTERNAL>::__aeabi_uidiv` | 通过过程链接表转发对 \_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x1122c](0x1122c.c) | `<EXTERNAL>::strtof` | 通过过程链接表转发对 strtof 的调用。 | 已注释 | — |
| [0x11238](0x11238.c) | `<EXTERNAL>::audio::SPAudioSetting::destroy` | 通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。 | 已注释 | — |
| [0x11248](0x11248.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x11254](0x11254.c) | `<EXTERNAL>::audio::SPAudioSetting::destroy` | 通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。 | 已注释 | — |
| [0x11260](0x11260.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x1126c](0x1126c.c) | `<EXTERNAL>::AudioAutoDump::clearDumpInfo` | 通过过程链接表转发对 AudioAutoDump::clearDumpInfo 的调用。 | 已注释 | — |
| [0x11278](0x11278.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x11284](0x11284.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x11290](0x11290.c) | `<EXTERNAL>::ClientVersionSetting::initCheck` | 通过过程链接表转发对 ClientVersionSetting::initCheck 的调用。 | 已注释 | — |
| [0x112a0](0x112a0.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x112ac](0x112ac.c) | `<EXTERNAL>::audio::SPAudioSetting::createSource` | 通过过程链接表转发对 audio::SPAudioSetting::createSource 的调用。 | 已注释 | — |
| [0x112b8](0x112b8.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x112c4](0x112c4.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x112d0](0x112d0.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x112dc](0x112dc.c) | `<EXTERNAL>::audio::SPAudioSetting::destroy` | 通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。 | 已注释 | — |
| [0x112e8](0x112e8.c) | `<EXTERNAL>::AudioAutoDump::addDumpInfo` | 通过过程链接表转发对 AudioAutoDump::addDumpInfo 的调用。 | 已注释 | — |
| [0x112f4](0x112f4.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x11300](0x11300.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x115b0](0x115b0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x115e0](0x115e0.c) | `FUN_000115e0` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11604](0x11604.c) | `FUN_00011604` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11628](0x11628.c) | `FUN_00011628` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11654](0x11654.c) | `_FINI_0` | ELF 退出清理，0x2e108 标记非零时直接返回，否则调用 0x11604 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1166c](0x1166c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11770](0x11770.c) | `FUN_00011770` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigaction、perror，使用字符串 "SIGUSR1"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11870](0x11870.c) | `FUN_00011870` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 fputc、fwrite、step、capability、mode，使用字符串 "NAME "。 | 已确认（静态）、重点复核 | — |
| [0x11bd8](0x11bd8.c) | `FUN_00011bd8` | 内部函数：作为内部辅助例程执行数据处理；调用 fputc、fwrite，使用字符串 "NAME "。 | 已确认（静态）、重点复核 | — |
| [0x11d1c](0x11d1c.c) | `FUN_00011d1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fputc、fwrite、buffered、time、alternative，使用字符串 "NAME "。 | 已确认（静态）、重点复核 | — |
| [0x120b0](0x120b0.c) | `FUN_000120b0` | 内部函数：作为内部辅助例程执行数据处理；调用 fputc、fwrite，使用字符串 "NAME "。 | 已确认（静态）、重点复核 | — |
| [0x15e14](0x15e14.c) | `FUN_00015e14` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputc、fwrite、is、fprintf、operator\_delete，使用字符串 "NAME "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17ce8](0x17ce8.c) | `AudioAppSetting::setLoudness` | AudioAppSetting：设置 Loudness。 | 已注释 | conditional 跳转目标未完全恢复（0x00017cee） 按原厂 ELF（Thumb）反汇编至警告点：0x17cee: 0x17cea ldr.w r3, \[r3, #0xdc\]；0x17cee bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x17cf0](0x17cf0.c) | `AudioAppSetting::getLoudness` | 通过表中偏移 0xe0 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00017cf6） 按原厂 ELF（Thumb）反汇编至警告点：0x17cf6: 0x17cf2 ldr.w r3, \[r3, #0xe0\]；0x17cf6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x17d28](0x17d28.c) | `AudioSourceSetting::setInputMuxPin` | AudioSourceSetting：设置 InputMuxPin。 | 已注释 | conditional 跳转目标未完全恢复（0x00017d2e） 按原厂 ELF（Thumb）反汇编至警告点：0x17d2e: 0x17d2a ldr.w r3, \[r3, #0x94\]；0x17d2e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x17d30](0x17d30.c) | `AudioSourceSetting::getInputMuxPin` | 通过表中偏移 0x98 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00017d36） 按原厂 ELF（Thumb）反汇编至警告点：0x17d36: 0x17d32 ldr.w r3, \[r3, #0x98\]；0x17d36 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x17d3c](0x17d3c.c) | `FUN_00017d3c` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_delete，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17d70](0x17d70.c) | `FUN_00017d70` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17db4](0x17db4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
