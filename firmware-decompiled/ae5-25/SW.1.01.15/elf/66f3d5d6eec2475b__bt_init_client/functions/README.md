<!-- index_readmes.py -->

# bt_init_client · ARM:LE:32:v8 · 66f3d5d6eec2 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 59 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10d54 → 0x10e14 → 0x110c4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10c2c–0x11b6c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10c2c](0x10c2c.c) | `_DT_INIT` | 将调用转交给 FUN\_00010d84，不传入参数。 | 已注释 | — |
| [0x10c4c](0x10c4c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10c58](0x10c58.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10c70](0x10c70.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x10c7c](0x10c7c.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x10c88](0x10c88.c) | `<EXTERNAL>::__cxa_pure_virtual` | 通过过程链接表转发对 \_\_cxa\_pure\_virtual 的调用。 | 已注释 | — |
| [0x10c94](0x10c94.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x10ca0](0x10ca0.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x10cac](0x10cac.c) | `libspbluetooth.so::spbt::BTCBK_Rfcomm::BTCBK_Rfcomm` | 通过过程链接表转发对 libspbluetooth.so::spbt::BTCBK\_Rfcomm::BTCBK\_Rfcomm 的调用。 | 已注释 | — |
| [0x10cb8](0x10cb8.c) | `libspbluetooth.so::spbt::SPBlueTooth::GetInstance` | 通过过程链接表转发对 libspbluetooth.so::spbt::SPBlueTooth::GetInstance 的调用。 | 已注释 | — |
| [0x10cc4](0x10cc4.c) | `libspbluetooth.so::spbt::SPBlueTooth::ReleaseInstance` | 通过过程链接表转发对 libspbluetooth.so::spbt::SPBlueTooth::ReleaseInstance 的调用。 | 已注释 | — |
| [0x10cd0](0x10cd0.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x10ce8](0x10ce8.c) | `<EXTERNAL>::std::ios_base::Init::~Init` | 通过过程链接表转发对 std::ios\_base::Init::\~Init 的调用。 | 已注释 | — |
| [0x10cf4](0x10cf4.c) | `<EXTERNAL>::checkTimestamp` | 通过过程链接表转发对 checkTimestamp 的调用。 | 已注释 | — |
| [0x10d00](0x10d00.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10d0c](0x10d0c.c) | `libspbluetooth.so::spbt::BTSrvCBK_Service::BTSrvCBK_Service` | 通过过程链接表转发对 libspbluetooth.so::spbt::BTSrvCBK\_Service::BTSrvCBK\_Service 的调用。 | 已注释 | — |
| [0x10d18](0x10d18.c) | `<EXTERNAL>::std::ios_base::Init::Init` | 通过过程链接表转发对 std::ios\_base::Init::Init 的调用。 | 已注释 | — |
| [0x10d24](0x10d24.c) | `libspbluetooth.so::spbt::BTSrvCBK_Connection::BTSrvCBK_Connection` | 通过过程链接表转发对 libspbluetooth.so::spbt::BTSrvCBK\_Connection::BTSrvCBK\_Connection 的调用。 | 已注释 | — |
| [0x10d30](0x10d30.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10d3c](0x10d3c.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10d48](0x10d48.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x10d54](0x10d54.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10d84](0x10d84.c) | `FUN_00010d84` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10da8](0x10da8.c) | `FUN_00010da8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10dcc](0x10dcc.c) | `FUN_00010dcc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10df8](0x10df8.c) | `_FINI_0` | ELF 退出清理，0x230d8 标记非零时直接返回，否则调用 0x10da8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10e10](0x10e10.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e14](0x10e14.c) | `FUN_00010e14` | 内部函数：中止执行流程或报告断言失败；调用 printf、spbt::SPBlueTooth::GetInstance、FUN\_000111e8、FUN\_00011a38、FUN\_000117b8，使用字符串 "\[BT-INIT-CLIENT\] \[%s\] %s in "，并访问全局量 DAT\_000230f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110c4](0x110c4.c) | `FUN_000110c4` | 内部函数：初始化全局对象并登记析构回调；调用 std::ios\_base::Init::Init、\_\_aeabi\_atexit，操作全局量 DAT\_000230e0、DAT\_00023068，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1110e](0x1110e.c) | `_INIT_1` | 将调用转交给 FUN\_000110c4。 | 已注释 | — |
| [0x11120](0x11120.c) | `FUN_00011120` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_FUN\_00011120\_1\_000123a0，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11140](0x11140.c) | `FUN_00011140` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x11160](0x11160.c) | `FUN_00011160` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00011120，操作全局量 PTR\_FUN\_00011160\_1\_00012390，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11184](0x11184.c) | `FUN_00011184` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x111a4](0x111a4.c) | `FUN_000111a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00011160，操作全局量 DAT\_0001237c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111c8](0x111c8.c) | `FUN_000111c8` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x111e8](0x111e8.c) | `FUN_000111e8` | 内部函数：作为内部辅助例程执行数据处理；调用 spbt::BTSrvCBK\_Service::BTSrvCBK\_Service，操作全局量 PTR\_FUN\_0001120c\_1\_00012340，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1120c](0x1120c.c) | `FUN_0001120c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000111a4，操作全局量 PTR\_FUN\_0001120c\_1\_00012340，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11230](0x11230.c) | `FUN_00011230` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x11250](0x11250.c) | `FUN_00011250` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_000113e4、printf、abort、puts、sem\_post，使用字符串 "\[BT-INIT-CLIENT\] %s,%s "，并访问全局量 DAT\_000230fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x113e4](0x113e4.c) | `FUN_000113e4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "EVENT\_SRV\_BT\_ON"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11520](0x11520.c) | `FUN_00011520` | 内部函数：中止执行流程或报告断言失败；调用 printf、abort，使用字符串 "\[BT-INIT-CLIENT\] Error: \[%s\]\[line is %d\] Asse…"，并访问全局量 DAT\_000230f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1169a](0x1169a.c) | `FUN_0001169a` | 内部函数：中止执行流程或报告断言失败；调用 printf、abort，使用字符串 "\[BT-INIT-CLIENT\] Error: \[%s\]\[line is %d\] CHEC…"，并访问全局量 DAT\_000230f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11774](0x11774.c) | `FUN_00011774` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00011160，操作全局量 DAT\_00012368，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11798](0x11798.c) | `FUN_00011798` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x117b8](0x117b8.c) | `FUN_000117b8` | 内部函数：作为内部辅助例程执行数据处理；调用 spbt::BTSrvCBK\_Connection::BTSrvCBK\_Connection，操作全局量 PTR\_FUN\_000117dc\_1\_0001232c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x117dc](0x117dc.c) | `FUN_000117dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00011774，操作全局量 PTR\_FUN\_000117dc\_1\_0001232c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11800](0x11800.c) | `FUN_00011800` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x11820](0x11820.c) | `FUN_00011820` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_00011888、FUN\_0001191c、printf、checkTimestamp、sem\_post，使用字符串 "\[BT-INIT-CLIENT\] %s:%s . status is \[%s\]. "，并访问全局量 DAT\_000230e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11888](0x11888.c) | `FUN_00011888` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "HFPHF"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1191c](0x1191c.c) | `FUN_0001191c` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "DISCONNECTED"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11980](0x11980.c) | `FUN_00011980` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "EVENT\_RFCOMM\_REGISTER\_UUID"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x119f4](0x119f4.c) | `FUN_000119f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00011160，操作全局量 DAT\_00012354，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a18](0x11a18.c) | `FUN_00011a18` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x11a38](0x11a38.c) | `FUN_00011a38` | 内部函数：作为内部辅助例程执行数据处理；调用 spbt::BTCBK\_Rfcomm::BTCBK\_Rfcomm，操作全局量 PTR\_FUN\_00011a5c\_1\_00012318，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a5c](0x11a5c.c) | `FUN_00011a5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000119f4，操作全局量 PTR\_FUN\_00011a5c\_1\_00012318，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a80](0x11a80.c) | `FUN_00011a80` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x11aa0](0x11aa0.c) | `FUN_00011aa0` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_00011980、printf、checkTimestamp、sem\_post、puts，使用字符串 "\[BT-INIT-CLIENT\] %s:%d:%s "，并访问全局量 DAT\_000230e4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11b6c](0x11b6c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
