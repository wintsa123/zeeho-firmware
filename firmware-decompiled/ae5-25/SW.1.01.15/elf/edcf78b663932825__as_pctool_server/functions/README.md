<!-- index_readmes.py -->

# as_pctool_server · ARM:LE:32:v8 · edcf78b66393 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 106 · 未确认 46 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

建议从 0x11348 → 0x11378 → 0x1139c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1101c–0x16214](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1101c](0x1101c.c) | `_DT_INIT` | 将调用转交给 FUN\_00011378，不传入参数。 | 已注释 | — |
| [0x1103c](0x1103c.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x11048](0x11048.c) | `<EXTERNAL>::AudioCreator::createAudioVolumeSetting` | 通过过程链接表转发对 AudioCreator::createAudioVolumeSetting 的调用。 | 已注释 | — |
| [0x11054](0x11054.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x11060](0x11060.c) | `<EXTERNAL>::AudioThread::requestExitAndWait` | 通过过程链接表转发对 AudioThread::requestExitAndWait 的调用。 | 已注释 | — |
| [0x1106c](0x1106c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x11084](0x11084.c) | `<EXTERNAL>::AudioSleep` | 通过过程链接表转发对 AudioSleep 的调用。 | 已注释 | — |
| [0x11090](0x11090.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x1109c](0x1109c.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x110a8](0x110a8.c) | `<EXTERNAL>::AudioThread::run` | 通过过程链接表转发对 AudioThread::run 的调用。 | 已注释 | — |
| [0x110b4](0x110b4.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x110c0](0x110c0.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x110cc](0x110cc.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x110d8](0x110d8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x110e4](0x110e4.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x110f0](0x110f0.c) | `<EXTERNAL>::AudioCreator::createAudioSourceSetting` | 通过过程链接表转发对 AudioCreator::createAudioSourceSetting 的调用。 | 已注释 | — |
| [0x110fc](0x110fc.c) | `<EXTERNAL>::__cxa_pure_virtual` | 通过过程链接表转发对 \_\_cxa\_pure\_virtual 的调用。 | 已注释 | — |
| [0x11108](0x11108.c) | `<EXTERNAL>::cfmakeraw` | 通过过程链接表转发对 cfmakeraw 的调用。 | 已注释 | — |
| [0x11114](0x11114.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x11120](0x11120.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x1112c](0x1112c.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x11138](0x11138.c) | `<EXTERNAL>::audioPrint` | 通过过程链接表转发对 audioPrint 的调用。 | 已注释 | — |
| [0x11144](0x11144.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x1115c](0x1115c.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x11168](0x11168.c) | `<EXTERNAL>::AudioThread::requestExit` | 通过过程链接表转发对 AudioThread::requestExit 的调用。 | 已注释 | — |
| [0x11174](0x11174.c) | `<EXTERNAL>::AudioThread::readyToRun` | 通过过程链接表转发对 AudioThread::readyToRun 的调用。 | 已注释 | — |
| [0x11180](0x11180.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x1118c](0x1118c.c) | `<EXTERNAL>::AudioCreator::createAudioAppSetting` | 通过过程链接表转发对 AudioCreator::createAudioAppSetting 的调用。 | 已注释 | — |
| [0x11198](0x11198.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x111a4](0x111a4.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x111b0](0x111b0.c) | `<EXTERNAL>::AudioThread::exitPending` | 通过过程链接表转发对 AudioThread::exitPending 的调用。 | 已注释 | — |
| [0x111bc](0x111bc.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x111c8](0x111c8.c) | `<EXTERNAL>::AudioThread::join` | 通过过程链接表转发对 AudioThread::join 的调用。 | 已注释 | — |
| [0x111d4](0x111d4.c) | `<EXTERNAL>::AudioCreator::createAudioToolSetting` | 通过过程链接表转发对 AudioCreator::createAudioToolSetting 的调用。 | 已注释 | — |
| [0x111e0](0x111e0.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x111ec](0x111ec.c) | `<EXTERNAL>::cfsetospeed` | 通过过程链接表转发对 cfsetospeed 的调用。 | 已注释 | — |
| [0x111f8](0x111f8.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x11204](0x11204.c) | `<EXTERNAL>::strtok` | 通过过程链接表转发对 strtok 的调用。 | 已注释 | — |
| [0x11210](0x11210.c) | `<EXTERNAL>::AudioThread::~AudioThread` | 通过过程链接表转发对 AudioThread::\~AudioThread 的调用。 | 已注释 | — |
| [0x1121c](0x1121c.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x11228](0x11228.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x11234](0x11234.c) | `<EXTERNAL>::AudioThread::AudioThread` | 通过过程链接表转发对 AudioThread::AudioThread 的调用。 | 已注释 | — |
| [0x11240](0x11240.c) | `<EXTERNAL>::AudioCreator::createAudioMixerSetting` | 通过过程链接表转发对 AudioCreator::createAudioMixerSetting 的调用。 | 已注释 | — |
| [0x1124c](0x1124c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x11258](0x11258.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x11264](0x11264.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x11270](0x11270.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1127c](0x1127c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x11288](0x11288.c) | `<EXTERNAL>::cfsetispeed` | 通过过程链接表转发对 cfsetispeed 的调用。 | 已注释 | — |
| [0x11294](0x11294.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x112a0](0x112a0.c) | `FUN_000112a0` | 功能未能确认；可见对 strtod 的调用。 | 待确认 | — |
| [0x11348](0x11348.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11378](0x11378.c) | `FUN_00011378` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1139c](0x1139c.c) | `FUN_0001139c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x113c0](0x113c0.c) | `FUN_000113c0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x113ec](0x113ec.c) | `_FINI_0` | ELF 退出清理，0x28148 标记非零时直接返回，否则调用 0x1139c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11404](0x11404.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11420](0x11420.c) | `FUN_00011420` | 功能未能确认；函数体调用了 FUN\_000156dc。 | 待确认 | — |
| [0x1149c](0x1149c.c) | `FUN_0001149c` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x114b8](0x114b8.c) | `FUN_000114b8` | 功能未能确认；可见对 calloc、audioPrint 的调用。 | 待确认 | — |
| [0x11f4c](0x11f4c.c) | `FUN_00011f4c` | 功能未能确认；可见对 calloc、audioPrint 的调用。 | 待确认 | — |
| [0x1242c](0x1242c.c) | `FUN_0001242c` | 功能未能确认。 | 待确认 | — |
| [0x12440](0x12440.c) | `FUN_00012440` | 功能未能确认；可见对 strtol、audioPrint 的调用。 | 待确认 | — |
| [0x12510](0x12510.c) | `FUN_00012510` | 功能未能确认；可见对 strtol、audioPrint 的调用。 | 待确认 | — |
| [0x12658](0x12658.c) | `FUN_00012658` | 功能未能确认；可见对 strtol、strtod 的调用。 | 待确认 | — |
| [0x12780](0x12780.c) | `FUN_00012780` | 功能未能确认；可见对 strtol、audioPrint 的调用。 | 待确认 | — |
| [0x12a24](0x12a24.c) | `FUN_00012a24` | 功能未能确认；可见对 strcmp、audioPrint 的调用。 | 待确认 | — |
| [0x12e84](0x12e84.c) | `FUN_00012e84` | 功能未能确认；可见对 strtol、audioPrint 的调用。 | 待确认 | — |
| [0x13034](0x13034.c) | `FUN_00013034` | 功能未能确认；可见对 strtol、audioPrint 的调用。 | 待确认 | — |
| [0x13128](0x13128.c) | `FUN_00013128` | 功能未能确认；可见对 strtol、audioPrint 的调用。 | 待确认 | — |
| [0x13290](0x13290.c) | `FUN_00013290` | 功能未能确认；可见对 strtol、audioPrint 的调用。 | 待确认 | — |
| [0x13440](0x13440.c) | `FUN_00013440` | 功能未能确认；可见对 strtol、audioPrint 的调用。 | 待确认 | — |
| [0x136b8](0x136b8.c) | `FUN_000136b8` | 功能未能确认；可见对 audioPrint、strcmp 的调用。 | 待确认 | — |
| [0x14280](0x14280.c) | `FUN_00014280` | 功能未能确认；可见对 audioPrint、strtol 的调用。 | 待确认 | — |
| [0x14588](0x14588.c) | `FUN_00014588` | 功能未能确认；可见对 calloc、audioPrint 的调用。 | 待确认 | — |
| [0x146ec](0x146ec.c) | `FUN_000146ec` | 功能未能确认；可见对 AudioCreator::createAudioAppSetting、AudioCreator::createAudioSourceSetting 的调用。 | 待确认 | — |
| [0x14c4c](0x14c4c.c) | `FUN_00014c4c` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x14d00](0x14d00.c) | `FUN_00014d00` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x14db4](0x14db4.c) | `FUN_00014db4` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x14e68](0x14e68.c) | `FUN_00014e68` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x14f1c](0x14f1c.c) | `FUN_00014f1c` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x14fd0](0x14fd0.c) | `FUN_00014fd0` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x15084](0x15084.c) | `FUN_00015084` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x15138](0x15138.c) | `FUN_00015138` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x151ec](0x151ec.c) | `FUN_000151ec` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x152a0](0x152a0.c) | `FUN_000152a0` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x15354](0x15354.c) | `FUN_00015354` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x15408](0x15408.c) | `FUN_00015408` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x154bc](0x154bc.c) | `FUN_000154bc` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x15570](0x15570.c) | `FUN_00015570` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x15624](0x15624.c) | `FUN_00015624` | 功能未能确认；可见对 strtok、audioPrint 的调用。 | 待确认 | — |
| [0x156dc](0x156dc.c) | `FUN_000156dc` | 功能未能确认；通过 \*piVar2 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x15728](0x15728.c) | `FUN_00015728` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1573c](0x1573c.c) | `FUN_0001573c` | 功能未能确认；可见对 std::\_\_detail::\_List\_node\_base::\_M\_hook、strcmp 的调用。 | 待确认 | — |
| [0x157ac](0x157ac.c) | `FUN_000157ac` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x157ec](0x157ec.c) | `FUN_000157ec` | 功能未能确认；可见对 SBORROW4、strcmp 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000158e2） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x158f0](0x158f0.c) | `FUN_000158f0` | 功能未能确认。 | 待确认 | — |
| [0x15918](0x15918.c) | `FUN_00015918` | 功能未能确认；可见对 AudioThread::join、AudioThread::requestExit 的调用。 | 待确认 | — |
| [0x159cc](0x159cc.c) | `FUN_000159cc` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x159e0](0x159e0.c) | `FUN_000159e0` | 功能未能确认；可见对 write、audioPrint 的调用。 | 待确认 | — |
| [0x15a48](0x15a48.c) | `FUN_00015a48` | 功能未能确认；可见对 sprintf、audioPrint 的调用。 | 待确认 | — |
| [0x1608c](0x1608c.c) | `FUN_0001608c` | 功能未能确认；可见对 AudioThread::AudioThread、audioPrint 的调用。 | 待确认 | — |
| [0x16174](0x16174.c) | `FUN_00016174` | 功能未能确认；可见对 puts 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000161a4） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x161b0](0x161b0.c) | `FUN_000161b0` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x161d0](0x161d0.c) | `FUN_000161d0` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x16214](0x16214.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
