<!-- index_readmes.py -->

# libaudio.so.2.14.4 · ARM:LE:32:v8 · 1c18689a5119 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 41 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 6 · 已判定 0 · 待运行验证 6

建议从 0x10df0 → 0x11074 → 0x11080 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10c0c–0x11ac0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10c0c](0x10c0c.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10c2c](0x10c2c.c) | `<EXTERNAL>::ClientTrack::initCheck` | 通过过程链接表转发对 ClientTrack::initCheck 的调用。 | 已注释 | — |
| [0x10c44](0x10c44.c) | `<EXTERNAL>::ClientRecordRt::initCheck` | 通过过程链接表转发对 ClientRecordRt::initCheck 的调用。 | 已注释 | — |
| [0x10c50](0x10c50.c) | `<EXTERNAL>::audioPrint` | 通过过程链接表转发对 audioPrint 的调用。 | 已注释 | — |
| [0x10c5c](0x10c5c.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x10c68](0x10c68.c) | `<EXTERNAL>::ClientSink::initCheck` | 通过过程链接表转发对 ClientSink::initCheck 的调用。 | 已注释 | — |
| [0x10c74](0x10c74.c) | `<EXTERNAL>::ClientTrack::ClientTrack` | 通过过程链接表转发对 ClientTrack::ClientTrack 的调用。 | 已注释 | — |
| [0x10c80](0x10c80.c) | `<EXTERNAL>::ClientSink::ClientSink` | 通过过程链接表转发对 ClientSink::ClientSink 的调用。 | 已注释 | — |
| [0x10c8c](0x10c8c.c) | `<EXTERNAL>::ClientSink::ClientSink` | 通过过程链接表转发对 ClientSink::ClientSink 的调用。 | 已注释 | — |
| [0x10c98](0x10c98.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x10ca4](0x10ca4.c) | `<EXTERNAL>::ClientRecordRt::ClientRecordRt` | 通过过程链接表转发对 ClientRecordRt::ClientRecordRt 的调用。 | 已注释 | — |
| [0x10cb0](0x10cb0.c) | `<EXTERNAL>::ClientAppSetting::ClientAppSetting` | 通过过程链接表转发对 ClientAppSetting::ClientAppSetting 的调用。 | 已注释 | — |
| [0x10cbc](0x10cbc.c) | `<EXTERNAL>::ClientVolumeSetting::ClientVolumeSetting` | 通过过程链接表转发对 ClientVolumeSetting::ClientVolumeSetting 的调用。 | 已注释 | — |
| [0x10cc8](0x10cc8.c) | `<EXTERNAL>::ClientTrack::ClientTrack` | 通过过程链接表转发对 ClientTrack::ClientTrack 的调用。 | 已注释 | — |
| [0x10cd4](0x10cd4.c) | `<EXTERNAL>::ClientSourceSetting::ClientSourceSetting` | 通过过程链接表转发对 ClientSourceSetting::ClientSourceSetting 的调用。 | 已注释 | — |
| [0x10ce0](0x10ce0.c) | `<EXTERNAL>::ClientMixerSetting::ClientMixerSetting` | 通过过程链接表转发对 ClientMixerSetting::ClientMixerSetting 的调用。 | 已注释 | — |
| [0x10cec](0x10cec.c) | `<EXTERNAL>::ClientRecord::ClientRecord` | 通过过程链接表转发对 ClientRecord::ClientRecord 的调用。 | 已注释 | — |
| [0x10cf8](0x10cf8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10d04](0x10d04.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x10d10](0x10d10.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10d1c](0x10d1c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10d28](0x10d28.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10d4c](0x10d4c.c) | `FUN_00010d4c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d78](0x10d78.c) | `FUN_00010d78` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10dac](0x10dac.c) | `_FINI_0` | ELF 退出清理，0x23074 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10d1c 调用 \_\_cxa\_finalize，再调用 0x10d4c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10dec](0x10dec.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10df0](0x10df0.c) | `audio::SPAudioRecord::create` | 实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioRecord::create、audioPrint、name、tag、strcmp，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11074](0x11074.c) | `audio::SPAudioRecord::destroy` | 实现 destroy：清理、释放相关资源或注销对象；调用 audio::SPAudioRecord::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001107a） 按原厂 ELF（Thumb）反汇编至警告点：0x1107a: 0x1078 ldr r3, \[r3, #0x28\]；0x107a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11080](0x11080.c) | `audio::SPAudioRecord::create` | 实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioRecord::create、audioPrint、name、tag、AUDIO\_FMT\_S16，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11384](0x11384.c) | `audio::SPAudioSetting::createMixer` | SPAudioSetting：创建 Mixer。 | 已注释 | — |
| [0x113a4](0x113a4.c) | `audio::SPAudioSetting::createVolume` | SPAudioSetting：创建 音量。 | 已注释 | — |
| [0x113c4](0x113c4.c) | `audio::SPAudioSetting::createSource` | SPAudioSetting：创建 来源。 | 已注释 | — |
| [0x113e4](0x113e4.c) | `audio::SPAudioSetting::createApp` | SPAudioSetting：创建 App。 | 已注释 | — |
| [0x11404](0x11404.c) | `audio::SPAudioSetting::destroy` | 实现 destroy：清理、释放相关资源或注销对象；调用 audio::SPAudioSetting::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001140a） 按原厂 ELF（Thumb）反汇编至警告点：0x1140a: 0x1408 ldr r3, \[r3, #0x30\]；0x140a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11410](0x11410.c) | `audio::SPAudioSetting::destroy` | 实现 destroy：清理、释放相关资源或注销对象；调用 audio::SPAudioSetting::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00011418） 按原厂 ELF（Thumb）反汇编至警告点：0x11418: 0x1414 ldr.w r3, \[r3, #0xb8\]；0x1418 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1141c](0x1141c.c) | `audio::SPAudioSetting::destroy` | 实现 destroy：清理、释放相关资源或注销对象；调用 audio::SPAudioSetting::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00011424） 按原厂 ELF（Thumb）反汇编至警告点：0x11424: 0x1420 ldr.w r3, \[r3, #0x84\]；0x1424 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11428](0x11428.c) | `audio::SPAudioSetting::destroy` | 实现 destroy：清理、释放相关资源或注销对象；调用 audio::SPAudioSetting::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00011430） 按原厂 ELF（Thumb）反汇编至警告点：0x11430: 0x142c ldr.w r3, \[r3, #0xc4\]；0x1430 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11434](0x11434.c) | `audio::SPAudioTrack::destroy` | 实现 destroy：清理、释放相关资源或注销对象；调用 audio::SPAudioTrack::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001143a） 按原厂 ELF（Thumb）反汇编至警告点：0x1143a: 0x1438 ldr r3, \[r3, #0x3c\]；0x143a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11440](0x11440.c) | `audio::SPAudioTrack::create` | 实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioTrack::create、audioPrint、name、tag、strcmp，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11724](0x11724.c) | `audio::SPAudioTrack::create` | 实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioTrack::create、audioPrint、name、tag、param，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 LAB\_000117ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11ac0](0x11ac0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
