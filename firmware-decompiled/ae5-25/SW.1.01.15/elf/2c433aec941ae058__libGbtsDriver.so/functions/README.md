<!-- index_readmes.py -->

# libGbtsDriver.so · ARM:LE:32:v8 · 2c433aec941a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,226 · 未确认 1,774 · 截断正文 54 · 无正文 9 · 候选 1,439 · 原始警告 15 · 已解释 0 · 剩余疑点 15

建议从 0x1708c → 0x17098 → 0x17e40 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x151fc–0xd8f50](#range-0) · [0xd8f5c–0x11b390](#range-1000) · [0x11b39c–0x11be28](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x151fc](0x151fc.c) | `FUN_000151fc` | 功能未能确认；入口落在非执行节 .gnu.version\_r，可能是元数据。 | 待确认 | unresolved 入口落在非执行节 .gnu.version\_r，可能是元数据 .gnu.version\_r Thumb，入口 movs r0, #0x50。核对间接跳转目标及返回寄存器 |
| [0x16110](0x16110.c) | `_init` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x16130](0x16130.c) | `wifi_genrate_addr_by_serial` | 通过过程链接表转发对 wifi\_genrate\_addr\_by\_serial 的调用。 | 已注释 | — |
| [0x1613c](0x1613c.c) | `driver_CsrTmBluecoreResetIndSend` | 通过过程链接表转发对 driver\_CsrTmBluecoreResetIndSend 的调用。 | 已注释 | — |
| [0x16148](0x16148.c) | `CsrAbcspCancelTconfTimer` | 通过过程链接表转发对 CsrAbcspCancelTconfTimer 的调用。 | 已注释 | — |
| [0x16154](0x16154.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x16160](0x16160.c) | `<EXTERNAL>::init_module` | 通过过程链接表转发对 init\_module 的调用。 | 已注释 | — |
| [0x1616c](0x1616c.c) | `CsrAbcspInit` | 通过过程链接表转发对 CsrAbcspInit 的调用。 | 已注释 | — |
| [0x16178](0x16178.c) | `ClockOperation` | 通过过程链接表转发对 ClockOperation 的调用。 | 已注释 | — |
| [0x16184](0x16184.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x16190](0x16190.c) | `CsrStrNCpyZero` | 通过过程链接表转发对 CsrStrNCpyZero 的调用。 | 已注释 | — |
| [0x1619c](0x1619c.c) | `send_hci_cmd` | 通过过程链接表转发对 send\_hci\_cmd 的调用。 | 已注释 | — |
| [0x161a8](0x161a8.c) | `start_3007` | 通过过程链接表转发对 start\_3007 的调用。 | 已注释 | — |
| [0x161b4](0x161b4.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x161c0](0x161c0.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x161cc](0x161cc.c) | `CsrAbcspTxSlipFlush` | 通过过程链接表转发对 CsrAbcspTxSlipFlush 的调用。 | 已注释 | — |
| [0x161d8](0x161d8.c) | `save_server_database` | 通过过程链接表转发对 save\_server\_database 的调用。 | 已注释 | — |
| [0x161e4](0x161e4.c) | `MD5Init` | 通过过程链接表转发对 MD5Init 的调用。 | 已注释 | — |
| [0x161f0](0x161f0.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x161fc](0x161fc.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x16208](0x16208.c) | `splitcmd` | 通过过程链接表转发对 splitcmd 的调用。 | 已注释 | — |
| [0x16214](0x16214.c) | `get_server_addr6` | 通过过程链接表转发对 get\_server\_addr6 的调用。 | 已注释 | — |
| [0x16220](0x16220.c) | `driver_bt_vendor_mct_stop` | 通过过程链接表转发对 driver\_bt\_vendor\_mct\_stop 的调用。 | 已注释 | — |
| [0x1622c](0x1622c.c) | `<EXTERNAL>::localtime` | 通过过程链接表转发对 localtime 的调用。 | 已注释 | — |
| [0x16238](0x16238.c) | `driver_onHciEvtBtVendor` | 通过过程链接表转发对 driver\_onHciEvtBtVendor 的调用。 | 已注释 | — |
| [0x16244](0x16244.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x16250](0x16250.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x1625c](0x1625c.c) | `driver_change_baudrate_by_bandrate_parity_flow` | 通过过程链接表转发对 driver\_change\_baudrate\_by\_bandrate\_parity\_flow 的调用。 | 已注释 | — |
| [0x16268](0x16268.c) | `<EXTERNAL>::sysconf` | 通过过程链接表转发对 sysconf 的调用。 | 已注释 | — |
| [0x16274](0x16274.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x16280](0x16280.c) | `config_destroy` | 通过过程链接表转发对 config\_destroy 的调用。 | 已注释 | — |
| [0x1628c](0x1628c.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x16298](0x16298.c) | `read_handle` | 通过过程链接表转发对 read\_handle 的调用。 | 已注释 | — |
| [0x162a4](0x162a4.c) | `CsrAbcspStartBcspTimer` | 通过过程链接表转发对 CsrAbcspStartBcspTimer 的调用。 | 已注释 | — |
| [0x162b0](0x162b0.c) | `CsrAbcspTxSlipInit` | 通过过程链接表转发对 CsrAbcspTxSlipInit 的调用。 | 已注释 | — |
| [0x162bc](0x162bc.c) | `CsrAbcspCrcBlock` | 通过过程链接表转发对 CsrAbcspCrcBlock 的调用。 | 已注释 | — |
| [0x162c8](0x162c8.c) | `config_init_key` | 通过过程链接表转发对 config\_init\_key 的调用。 | 已注释 | — |
| [0x162d4](0x162d4.c) | `driver_CsrPmemAlloc` | 通过过程链接表转发对 driver\_CsrPmemAlloc 的调用。 | 已注释 | — |
| [0x162e0](0x162e0.c) | `pclose_ext_tmp` | 通过过程链接表转发对 pclose\_ext\_tmp 的调用。 | 已注释 | — |
| [0x162ec](0x162ec.c) | `driver_get_customer_id` | 通过过程链接表转发对 driver\_get\_customer\_id 的调用。 | 已注释 | — |
| [0x162f8](0x162f8.c) | `CsrH4MsgSend` | 通过过程链接表转发对 CsrH4MsgSend 的调用。 | 已注释 | — |
| [0x16304](0x16304.c) | `<EXTERNAL>::epoll_create` | 通过过程链接表转发对 epoll\_create 的调用。 | 已注释 | — |
| [0x16310](0x16310.c) | `driver_on_bcsp_le_done` | 通过过程链接表转发对 driver\_on\_bcsp\_le\_done 的调用。 | 已注释 | — |
| [0x1631c](0x1631c.c) | `getSuperMode` | 通过过程链接表转发对 getSuperMode 的调用。 | 已注释 | — |
| [0x16328](0x16328.c) | `<EXTERNAL>::pthread_attr_setschedpolicy` | 通过过程链接表转发对 pthread\_attr\_setschedpolicy 的调用。 | 已注释 | — |
| [0x16334](0x16334.c) | `onHciEvtnxp` | 通过过程链接表转发对 onHciEvtnxp 的调用。 | 已注释 | — |
| [0x1634c](0x1634c.c) | `print_time` | 通过过程链接表转发对 print\_time 的调用。 | 已注释 | — |
| [0x16358](0x16358.c) | `driver_set_logcat` | 通过过程链接表转发对 driver\_set\_logcat 的调用。 | 已注释 | — |
| [0x16364](0x16364.c) | `get_app_wifi_status` | 通过过程链接表转发对 get\_app\_wifi\_status 的调用。 | 已注释 | — |
| [0x16370](0x16370.c) | `driver_CsrUartDrvStop` | 通过过程链接表转发对 driver\_CsrUartDrvStop 的调用。 | 已注释 | — |
| [0x1637c](0x1637c.c) | `CsrAbcspStartTconfTimer` | 通过过程链接表转发对 CsrAbcspStartTconfTimer 的调用。 | 已注释 | — |
| [0x16388](0x16388.c) | `GetMcuLocalBtAddr` | 通过过程链接表转发对 GetMcuLocalBtAddr 的调用。 | 已注释 | — |
| [0x16394](0x16394.c) | `CsrAbcspTxMsgInitRead` | 通过过程链接表转发对 CsrAbcspTxMsgInitRead 的调用。 | 已注释 | — |
| [0x163a0](0x163a0.c) | `CsrAbcspBgintSend` | 通过过程链接表转发对 CsrAbcspBgintSend 的调用。 | 已注释 | — |
| [0x163ac](0x163ac.c) | `bluez_open` | 通过过程链接表转发对 bluez\_open 的调用。 | 已注释 | — |
| [0x163b8](0x163b8.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x163c4](0x163c4.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x163d0](0x163d0.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x163dc](0x163dc.c) | `is_insmod_bybt` | 通过过程链接表转发对 is\_insmod\_bybt 的调用。 | 已注释 | — |
| [0x163e8](0x163e8.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x163f4](0x163f4.c) | `driver_change_baudrate_by_bandrate_parity` | 通过过程链接表转发对 driver\_change\_baudrate\_by\_bandrate\_parity 的调用。 | 已注释 | — |
| [0x16400](0x16400.c) | `start_usb_check` | 通过过程链接表转发对 start\_usb\_check 的调用。 | 已注释 | — |
| [0x1640c](0x1640c.c) | `MD5Transform` | 通过过程链接表转发对 MD5Transform 的调用。 | 已注释 | — |
| [0x16418](0x16418.c) | `<EXTERNAL>::system` | 通过过程链接表转发对 system 的调用。 | 已注释 | — |
| [0x16424](0x16424.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x16430](0x16430.c) | `driver_CsrSchedStop` | 通过过程链接表转发对 driver\_CsrSchedStop 的调用。 | 已注释 | — |
| [0x1643c](0x1643c.c) | `onHciEvtBrcm` | 通过过程链接表转发对 onHciEvtBrcm 的调用。 | 已注释 | — |
| [0x16448](0x16448.c) | `vendor_send_hci_cmd` | 通过过程链接表转发对 vendor\_send\_hci\_cmd 的调用。 | 已注释 | — |
| [0x16454](0x16454.c) | `CsrAbcspTxMsgInit` | 通过过程链接表转发对 CsrAbcspTxMsgInit 的调用。 | 已注释 | — |
| [0x16460](0x16460.c) | `<EXTERNAL>::pclose` | 通过过程链接表转发对 pclose 的调用。 | 已注释 | — |
| [0x1646c](0x1646c.c) | `driver_set_module` | 通过过程链接表转发对 driver\_set\_module 的调用。 | 已注释 | — |
| [0x16474](0x16474.c) | `driver_set_module` | 通过过程链接表转发对 driver\_set\_module 的调用。 | 已注释 | — |
| [0x16478](0x16478.c) | `driver_CsrUartDrvGetBaudrate` | 通过过程链接表转发对 driver\_CsrUartDrvGetBaudrate 的调用。 | 已注释 | — |
| [0x16484](0x16484.c) | `get_goc_random` | 通过过程链接表转发对 get\_goc\_random 的调用。 | 已注释 | — |
| [0x16490](0x16490.c) | `copy_file` | 通过过程链接表转发对 copy\_file 的调用。 | 已注释 | — |
| [0x1649c](0x1649c.c) | `driver_CsrUartDrvRegister` | 通过过程链接表转发对 driver\_CsrUartDrvRegister 的调用。 | 已注释 | — |
| [0x164a8](0x164a8.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x164b4](0x164b4.c) | `CsrH4Deinitialize` | 通过过程链接表转发对 CsrH4Deinitialize 的调用。 | 已注释 | — |
| [0x164c0](0x164c0.c) | `onHciEvtAic8800` | 通过过程链接表转发对 onHciEvtAic8800 的调用。 | 已注释 | — |
| [0x164cc](0x164cc.c) | `config_key_read` | 通过过程链接表转发对 config\_key\_read 的调用。 | 已注释 | — |
| [0x164d8](0x164d8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x164e4](0x164e4.c) | `download_patch_aic` | 通过过程链接表转发对 download\_patch\_aic 的调用。 | 已注释 | — |
| [0x164f0](0x164f0.c) | `get_day_of_month` | 通过过程链接表转发对 get\_day\_of\_month 的调用。 | 已注释 | — |
| [0x164fc](0x164fc.c) | `CsrAbcspBcspLeMsgPut` | 通过过程链接表转发对 CsrAbcspBcspLeMsgPut 的调用。 | 已注释 | — |
| [0x16508](0x16508.c) | `psk_auth_elf` | 通过过程链接表转发对 psk\_auth\_elf 的调用。 | 已注释 | — |
| [0x16514](0x16514.c) | `CsrAbcspTshyTimedEvent` | 通过过程链接表转发对 CsrAbcspTshyTimedEvent 的调用。 | 已注释 | — |
| [0x16520](0x16520.c) | `get_auth_wifi` | 通过过程链接表转发对 get\_auth\_wifi 的调用。 | 已注释 | — |
| [0x1652c](0x1652c.c) | `CsrUartDrvOpen` | 通过过程链接表转发对 CsrUartDrvOpen 的调用。 | 已注释 | — |
| [0x16538](0x16538.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x16544](0x16544.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x16550](0x16550.c) | `<EXTERNAL>::execvp` | 通过过程链接表转发对 execvp 的调用。 | 已注释 | — |
| [0x1655c](0x1655c.c) | `BccmdHeaderInterpretation` | 通过过程链接表转发对 BccmdHeaderInterpretation 的调用。 | 已注释 | — |
| [0x16568](0x16568.c) | `rechange_nvm_qcom` | 通过过程链接表转发对 rechange\_nvm\_qcom 的调用。 | 已注释 | — |
| [0x16574](0x16574.c) | `<EXTERNAL>::pthread_attr_setschedparam` | 通过过程链接表转发对 pthread\_attr\_setschedparam 的调用。 | 已注释 | — |
| [0x16580](0x16580.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x1658c](0x1658c.c) | `load_file` | 通过过程链接表转发对 load\_file 的调用。 | 已注释 | — |
| [0x16598](0x16598.c) | `MD5Update` | 通过过程链接表转发对 MD5Update 的调用。 | 已注释 | — |
| [0x165a4](0x165a4.c) | `driver_CsrTmBlueCoreTransportMsgRx` | 通过过程链接表转发对 driver\_CsrTmBlueCoreTransportMsgRx 的调用。 | 已注释 | — |
| [0x165b0](0x165b0.c) | `get_qcom_pcm_conf` | 通过过程链接表转发对 get\_qcom\_pcm\_conf 的调用。 | 已注释 | — |
| [0x165bc](0x165bc.c) | `GOC_MD5_supper_check` | 通过过程链接表转发对 GOC\_MD5\_supper\_check 的调用。 | 已注释 | — |
| [0x165c8](0x165c8.c) | `FACTORY_ADDR_MD5` | 通过过程链接表转发对 FACTORY\_ADDR\_MD5 的调用。 | 已注释 | — |
| [0x165d4](0x165d4.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x165e0](0x165e0.c) | `CsrAbcspTxMsgQueueClean` | 通过过程链接表转发对 CsrAbcspTxMsgQueueClean 的调用。 | 已注释 | — |
| [0x165ec](0x165ec.c) | `rechange_firmware_qcom` | 通过过程链接表转发对 rechange\_firmware\_qcom 的调用。 | 已注释 | — |
| [0x165f8](0x165f8.c) | `CsrAbcspTxMsgTaken` | 通过过程链接表转发对 CsrAbcspTxMsgTaken 的调用。 | 已注释 | — |
| [0x16604](0x16604.c) | `driver_CsrRandom` | 通过过程链接表转发对 driver\_CsrRandom 的调用。 | 已注释 | — |
| [0x16610](0x16610.c) | `driver_get_serial_port` | 通过过程链接表转发对 driver\_get\_serial\_port 的调用。 | 已注释 | — |
| [0x1661c](0x1661c.c) | `set_change_bandrate_flag` | 通过过程链接表转发对 set\_change\_bandrate\_flag 的调用。 | 已注释 | — |
| [0x16628](0x16628.c) | `driver_get_log_level` | 通过过程链接表转发对 driver\_get\_log\_level 的调用。 | 已注释 | — |
| [0x16634](0x16634.c) | `CsrAbcspTxMsgDeinit` | 通过过程链接表转发对 CsrAbcspTxMsgDeinit 的调用。 | 已注释 | — |
| [0x16640](0x16640.c) | `driver_get_time_s` | 通过过程链接表转发对 driver\_get\_time\_s 的调用。 | 已注释 | — |
| [0x1664c](0x1664c.c) | `processReassembledPacket` | 通过过程链接表转发对 processReassembledPacket 的调用。 | 已注释 | — |
| [0x16658](0x16658.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x16664](0x16664.c) | `onHciEvtRtl` | 通过过程链接表转发对 onHciEvtRtl 的调用。 | 已注释 | — |
| [0x16670](0x16670.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x1667c](0x1667c.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x16688](0x16688.c) | `CsrAbcspCancelBcspTimer` | 通过过程链接表转发对 CsrAbcspCancelBcspTimer 的调用。 | 已注释 | — |
| [0x16694](0x16694.c) | `is_wifi_insmod` | 通过过程链接表转发对 is\_wifi\_insmod 的调用。 | 已注释 | — |
| [0x166a0](0x166a0.c) | `file_access_check` | 通过过程链接表转发对 file\_access\_check 的调用。 | 已注释 | — |
| [0x166ac](0x166ac.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x166b8](0x166b8.c) | `CsrTransportBcspStop` | 通过过程链接表转发对 CsrTransportBcspStop 的调用。 | 已注释 | — |
| [0x166c4](0x166c4.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x166d0](0x166d0.c) | `CsrAbcspUartBytesSend` | 通过过程链接表转发对 CsrAbcspUartBytesSend 的调用。 | 已注释 | — |
| [0x166dc](0x166dc.c) | `CsrAbcspMsgSend` | 通过过程链接表转发对 CsrAbcspMsgSend 的调用。 | 已注释 | — |
| [0x166e8](0x166e8.c) | `fd_clear` | 通过过程链接表转发对 fd\_clear 的调用。 | 已注释 | — |
| [0x166f4](0x166f4.c) | `CsrH4RxMsgPut` | 通过过程链接表转发对 CsrH4RxMsgPut 的调用。 | 已注释 | — |
| [0x16700](0x16700.c) | `check_wifi_delay` | 通过过程链接表转发对 check\_wifi\_delay 的调用。 | 已注释 | — |
| [0x1670c](0x1670c.c) | `driver_bt_vendor_download_patch` | 通过过程链接表转发对 driver\_bt\_vendor\_download\_patch 的调用。 | 已注释 | — |
| [0x16718](0x16718.c) | `driver_CsrUartDrvTx` | 通过过程链接表转发对 driver\_CsrUartDrvTx 的调用。 | 已注释 | — |
| [0x16724](0x16724.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x16730](0x16730.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x1673c](0x1673c.c) | `mtk` | 通过过程链接表转发对 mtk 的调用。 | 已注释 | — |
| [0x16748](0x16748.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x16754](0x16754.c) | `CsrAbcspEvent` | 通过过程链接表转发对 CsrAbcspEvent 的调用。 | 已注释 | — |
| [0x16760](0x16760.c) | `get_check_suc` | 通过过程链接表转发对 get\_check\_suc 的调用。 | 已注释 | — |
| [0x1676c](0x1676c.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x16778](0x16778.c) | `GetWifiAddr` | 通过过程链接表转发对 GetWifiAddr 的调用。 | 已注释 | — |
| [0x16784](0x16784.c) | `pwd_mcu_513b_pwd5` | 通过过程链接表转发对 pwd\_mcu\_513b\_pwd5 的调用。 | 已注释 | — |
| [0x16790](0x16790.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x1679c](0x1679c.c) | `MD5Final` | 通过过程链接表转发对 MD5Final 的调用。 | 已注释 | — |
| [0x167a8](0x167a8.c) | `update_rx_data` | 通过过程链接表转发对 update\_rx\_data 的调用。 | 已注释 | — |
| [0x167b4](0x167b4.c) | `<EXTERNAL>::epoll_wait` | 通过过程链接表转发对 epoll\_wait 的调用。 | 已注释 | — |
| [0x167c0](0x167c0.c) | `get_enc_pwdtype` | 通过过程链接表转发对 get\_enc\_pwdtype 的调用。 | 已注释 | — |
| [0x167cc](0x167cc.c) | `GOC_MD5` | 通过过程链接表转发对 GOC\_MD5 的调用。 | 已注释 | — |
| [0x167d8](0x167d8.c) | `driver_CsrPanic` | 通过过程链接表转发对 driver\_CsrPanic 的调用。 | 已注释 | — |
| [0x167e4](0x167e4.c) | `is_goodocom_dev` | 通过过程链接表转发对 is\_goodocom\_dev 的调用。 | 已注释 | — |
| [0x167f0](0x167f0.c) | `CsrAbcspDeinit` | 通过过程链接表转发对 CsrAbcspDeinit 的调用。 | 已注释 | — |
| [0x167fc](0x167fc.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x16808](0x16808.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x16814](0x16814.c) | `find_auth_database` | 通过过程链接表转发对 find\_auth\_database 的调用。 | 已注释 | — |
| [0x16820](0x16820.c) | `get_base_dir` | 通过过程链接表转发对 get\_base\_dir 的调用。 | 已注释 | — |
| [0x1682c](0x1682c.c) | `driver_change_baudrate` | 通过过程链接表转发对 driver\_change\_baudrate 的调用。 | 已注释 | — |
| [0x16838](0x16838.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x16844](0x16844.c) | `generate_MD5_license` | 通过过程链接表转发对 generate\_MD5\_license 的调用。 | 已注释 | — |
| [0x16850](0x16850.c) | `driver_CsrQueueLength` | 通过过程链接表转发对 driver\_CsrQueueLength 的调用。 | 已注释 | — |
| [0x1685c](0x1685c.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x16868](0x16868.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x16874](0x16874.c) | `driver_get_firmware_path` | 通过过程链接表转发对 driver\_get\_firmware\_path 的调用。 | 已注释 | — |
| [0x16880](0x16880.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1688c](0x1688c.c) | `CsrH4Panic` | 通过过程链接表转发对 CsrH4Panic 的调用。 | 已注释 | — |
| [0x16898](0x16898.c) | `start_auth_from_server` | 通过过程链接表转发对 start\_auth\_from\_server 的调用。 | 已注释 | — |
| [0x168a4](0x168a4.c) | `CsrAbcspBcspLeDeinit` | 通过过程链接表转发对 CsrAbcspBcspLeDeinit 的调用。 | 已注释 | — |
| [0x168b0](0x168b0.c) | `driver_set_patch_done` | 通过过程链接表转发对 driver\_set\_patch\_done 的调用。 | 已注释 | — |
| [0x168bc](0x168bc.c) | `driver_CsrRandomSeed` | 通过过程链接表转发对 driver\_CsrRandomSeed 的调用。 | 已注释 | — |
| [0x168c8](0x168c8.c) | `driver_CsrUartDrvStart` | 通过过程链接表转发对 driver\_CsrUartDrvStart 的调用。 | 已注释 | — |
| [0x168d4](0x168d4.c) | `CsrAbcspCrcReverse` | 通过过程链接表转发对 CsrAbcspCrcReverse 的调用。 | 已注释 | — |
| [0x168e0](0x168e0.c) | `CsrAbcspUartInit` | 通过过程链接表转发对 CsrAbcspUartInit 的调用。 | 已注释 | — |
| [0x168ec](0x168ec.c) | `driver_get_bt_conf_path` | 通过过程链接表转发对 driver\_get\_bt\_conf\_path 的调用。 | 已注释 | — |
| [0x168f8](0x168f8.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x16904](0x16904.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x16910](0x16910.c) | `CsrAbcspUartTxBufGet` | 通过过程链接表转发对 CsrAbcspUartTxBufGet 的调用。 | 已注释 | — |
| [0x1691c](0x1691c.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x16928](0x16928.c) | `CsrAbcspTxMsgBufGet` | 通过过程链接表转发对 CsrAbcspTxMsgBufGet 的调用。 | 已注释 | — |
| [0x16934](0x16934.c) | `CsrAbcspTxMsgLength` | 通过过程链接表转发对 CsrAbcspTxMsgLength 的调用。 | 已注释 | — |
| [0x16940](0x16940.c) | `CsrH4UartBytesSend` | 通过过程链接表转发对 CsrH4UartBytesSend 的调用。 | 已注释 | — |
| [0x1694c](0x1694c.c) | `MD5Decode` | 通过过程链接表转发对 MD5Decode 的调用。 | 已注释 | — |
| [0x16958](0x16958.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x16964](0x16964.c) | `download_patch_brcm` | 通过过程链接表转发对 download\_patch\_brcm 的调用。 | 已注释 | — |
| [0x16970](0x16970.c) | `print_hex` | 通过过程链接表转发对 print\_hex 的调用。 | 已注释 | — |
| [0x1697c](0x1697c.c) | `is_change_bandrate` | 通过过程链接表转发对 is\_change\_bandrate 的调用。 | 已注释 | — |
| [0x16988](0x16988.c) | `uartDeviceConfigure` | 通过过程链接表转发对 uartDeviceConfigure 的调用。 | 已注释 | — |
| [0x16994](0x16994.c) | `driver_watch_goodocom_value` | 通过过程链接表转发对 driver\_watch\_goodocom\_value 的调用。 | 已注释 | — |
| [0x169a0](0x169a0.c) | `check_enc` | 通过过程链接表转发对 check\_enc 的调用。 | 已注释 | — |
| [0x169ac](0x169ac.c) | `CsrH4Event` | 通过过程链接表转发对 CsrH4Event 的调用。 | 已注释 | — |
| [0x169b8](0x169b8.c) | `CsrAbcspBcspTimedEvent` | 通过过程链接表转发对 CsrAbcspBcspTimedEvent 的调用。 | 已注释 | — |
| [0x169c4](0x169c4.c) | `CsrAbcspCrcUpdate` | 通过过程链接表转发对 CsrAbcspCrcUpdate 的调用。 | 已注释 | — |
| [0x169d0](0x169d0.c) | `driver_get_module` | 通过过程链接表转发对 driver\_get\_module 的调用。 | 已注释 | — |
| [0x169dc](0x169dc.c) | `driver_has_mmc` | 通过过程链接表转发对 driver\_has\_mmc 的调用。 | 已注释 | — |
| [0x169e8](0x169e8.c) | `CsrAbcspTconfTimedEvent` | 通过过程链接表转发对 CsrAbcspTconfTimedEvent 的调用。 | 已注释 | — |
| [0x169f4](0x169f4.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x16a00](0x16a00.c) | `<EXTERNAL>::fdopen` | 通过过程链接表转发对 fdopen 的调用。 | 已注释 | — |
| [0x16a0c](0x16a0c.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x16a18](0x16a18.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x16a24](0x16a24.c) | `download_patch` | 通过过程链接表转发对 download\_patch 的调用。 | 已注释 | — |
| [0x16a30](0x16a30.c) | `rda_poweron_init` | 通过过程链接表转发对 rda\_poweron\_init 的调用。 | 已注释 | — |
| [0x16a3c](0x16a3c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x16a48](0x16a48.c) | `Pwd_flag_0304` | 通过过程链接表转发对 Pwd\_flag\_0304 的调用。 | 已注释 | — |
| [0x16a54](0x16a54.c) | `driver_get_goc_dir` | 通过过程链接表转发对 driver\_get\_goc\_dir 的调用。 | 已注释 | — |
| [0x16a60](0x16a60.c) | `Pwd_mcu_inter` | 通过过程链接表转发对 Pwd\_mcu\_inter 的调用。 | 已注释 | — |
| [0x16a6c](0x16a6c.c) | `CsrAbcspTxSlipSendBuf` | 通过过程链接表转发对 CsrAbcspTxSlipSendBuf 的调用。 | 已注释 | — |
| [0x16a78](0x16a78.c) | `patch_qcom_get_addr_from_file` | 通过过程链接表转发对 patch\_qcom\_get\_addr\_from\_file 的调用。 | 已注释 | — |
| [0x16a84](0x16a84.c) | `CsrTransportBcspRestart` | 通过过程链接表转发对 CsrTransportBcspRestart 的调用。 | 已注释 | — |
| [0x16a90](0x16a90.c) | `driver_CsrPmemFree` | 通过过程链接表转发对 driver\_CsrPmemFree 的调用。 | 已注释 | — |
| [0x16a9c](0x16a9c.c) | `<EXTERNAL>::remove` | 通过过程链接表转发对 remove 的调用。 | 已注释 | — |
| [0x16aa8](0x16aa8.c) | `CsrAbcspCrcInit` | 通过过程链接表转发对 CsrAbcspCrcInit 的调用。 | 已注释 | — |
| [0x16ab4](0x16ab4.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x16ac0](0x16ac0.c) | `download_patch_nxp` | 通过过程链接表转发对 download\_patch\_nxp 的调用。 | 已注释 | — |
| [0x16acc](0x16acc.c) | `get_server_addr` | 通过过程链接表转发对 get\_server\_addr 的调用。 | 已注释 | — |
| [0x16ad8](0x16ad8.c) | `goc_vendor_init` | 通过过程链接表转发对 goc\_vendor\_init 的调用。 | 已注释 | — |
| [0x16ae4](0x16ae4.c) | `send_next_cmd` | 通过过程链接表转发对 send\_next\_cmd 的调用。 | 已注释 | — |
| [0x16af0](0x16af0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x16afc](0x16afc.c) | `driver_bt_vendor_mct_download_patch` | 通过过程链接表转发对 driver\_bt\_vendor\_mct\_download\_patch 的调用。 | 已注释 | — |
| [0x16b08](0x16b08.c) | `set_cusetom_id` | 通过过程链接表转发对 set\_cusetom\_id 的调用。 | 已注释 | — |
| [0x16b14](0x16b14.c) | `rtl_get_local_addr` | 通过过程链接表转发对 rtl\_get\_local\_addr 的调用。 | 已注释 | — |
| [0x16b20](0x16b20.c) | `venfor_get_addr` | 通过过程链接表转发对 venfor\_get\_addr 的调用。 | 已注释 | — |
| [0x16b2c](0x16b2c.c) | `driver_CsrQueueMsgTake` | 通过过程链接表转发对 driver\_CsrQueueMsgTake 的调用。 | 已注释 | — |
| [0x16b38](0x16b38.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x16b44](0x16b44.c) | `<EXTERNAL>::cfsetospeed` | 通过过程链接表转发对 cfsetospeed 的调用。 | 已注释 | — |
| [0x16b50](0x16b50.c) | `driver_get_pcm_type` | 通过过程链接表转发对 driver\_get\_pcm\_type 的调用。 | 已注释 | — |
| [0x16b5c](0x16b5c.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x16b68](0x16b68.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x16b74](0x16b74.c) | `pwd_513b_pwd5_get_addr` | 通过过程链接表转发对 pwd\_513b\_pwd5\_get\_addr 的调用。 | 已注释 | — |
| [0x16b80](0x16b80.c) | `check_wifi_addr` | 通过过程链接表转发对 check\_wifi\_addr 的调用。 | 已注释 | — |
| [0x16b8c](0x16b8c.c) | `bt_vendor_open` | 通过过程链接表转发对 bt\_vendor\_open 的调用。 | 已注释 | — |
| [0x16b98](0x16b98.c) | `transport_start_inter_auth` | 通过过程链接表转发对 transport\_start\_inter\_auth 的调用。 | 已注释 | — |
| [0x16ba4](0x16ba4.c) | `log_uart` | 通过过程链接表转发对 log\_uart 的调用。 | 已注释 | — |
| [0x16bb0](0x16bb0.c) | `find_auth_database_local` | 通过过程链接表转发对 find\_auth\_database\_local 的调用。 | 已注释 | — |
| [0x16bbc](0x16bbc.c) | `driver_send_register` | 通过过程链接表转发对 driver\_send\_register 的调用。 | 已注释 | — |
| [0x16bc8](0x16bc8.c) | `driver_get_baudrate` | 通过过程链接表转发对 driver\_get\_baudrate 的调用。 | 已注释 | — |
| [0x16bd4](0x16bd4.c) | `set_check_supper_database` | 通过过程链接表转发对 set\_check\_supper\_database 的调用。 | 已注释 | — |
| [0x16be0](0x16be0.c) | `<EXTERNAL>::ftruncate` | 通过过程链接表转发对 ftruncate 的调用。 | 已注释 | — |
| [0x16bec](0x16bec.c) | `get_pcm_conf` | 通过过程链接表转发对 get\_pcm\_conf 的调用。 | 已注释 | — |
| [0x16bf8](0x16bf8.c) | `prepare_patch` | 通过过程链接表转发对 prepare\_patch 的调用。 | 已注释 | — |
| [0x16c04](0x16c04.c) | `set_pcm_routing_brcm` | 通过过程链接表转发对 set\_pcm\_routing\_brcm 的调用。 | 已注释 | — |
| [0x16c10](0x16c10.c) | `patch_config_read` | 通过过程链接表转发对 patch\_config\_read 的调用。 | 已注释 | — |
| [0x16c1c](0x16c1c.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x16c28](0x16c28.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x16c34](0x16c34.c) | `driver_is_patch_done` | 通过过程链接表转发对 driver\_is\_patch\_done 的调用。 | 已注释 | — |
| [0x16c40](0x16c40.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x16c4c](0x16c4c.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x16c58](0x16c58.c) | `goc_vendor_send_hci` | 通过过程链接表转发对 goc\_vendor\_send\_hci 的调用。 | 已注释 | — |
| [0x16c64](0x16c64.c) | `get_tag_name` | 通过过程链接表转发对 get\_tag\_name 的调用。 | 已注释 | — |
| [0x16c70](0x16c70.c) | `GOC_MD5_USBcheck` | 通过过程链接表转发对 GOC\_MD5\_USBcheck 的调用。 | 已注释 | — |
| [0x16c7c](0x16c7c.c) | `download_patch_qcom` | 通过过程链接表转发对 download\_patch\_qcom 的调用。 | 已注释 | — |
| [0x16c88](0x16c88.c) | `driver_get_init_baudrate` | 通过过程链接表转发对 driver\_get\_init\_baudrate 的调用。 | 已注释 | — |
| [0x16c94](0x16c94.c) | `<EXTERNAL>::dup2` | 通过过程链接表转发对 dup2 的调用。 | 已注释 | — |
| [0x16ca0](0x16ca0.c) | `first_shutdown` | 通过过程链接表转发对 first\_shutdown 的调用。 | 已注释 | — |
| [0x16cac](0x16cac.c) | `print_step_time` | 通过过程链接表转发对 print\_step\_time 的调用。 | 已注释 | — |
| [0x16cb8](0x16cb8.c) | `Pwd_flag_inter` | 通过过程链接表转发对 Pwd\_flag\_inter 的调用。 | 已注释 | — |
| [0x16cc4](0x16cc4.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x16cd0](0x16cd0.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x16cdc](0x16cdc.c) | `CsrAbcspRegisterUartHandle` | 通过过程链接表转发对 CsrAbcspRegisterUartHandle 的调用。 | 已注释 | — |
| [0x16ce8](0x16ce8.c) | `rechange_firmware` | 通过过程链接表转发对 rechange\_firmware 的调用。 | 已注释 | — |
| [0x16cf4](0x16cf4.c) | `rtl_set_config_addr` | 通过过程链接表转发对 rtl\_set\_config\_addr 的调用。 | 已注释 | — |
| [0x16d00](0x16d00.c) | `config_init_bcm` | 通过过程链接表转发对 config\_init\_bcm 的调用。 | 已注释 | — |
| [0x16d0c](0x16d0c.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x16d18](0x16d18.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x16d24](0x16d24.c) | `GetMcuLocalBtAddr_inter` | 通过过程链接表转发对 GetMcuLocalBtAddr\_inter 的调用。 | 已注释 | — |
| [0x16d30](0x16d30.c) | `driver_CsrUartDrvLowLevelTransportRx` | 通过过程链接表转发对 driver\_CsrUartDrvLowLevelTransportRx 的调用。 | 已注释 | — |
| [0x16d3c](0x16d3c.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x16d48](0x16d48.c) | `Pwd_mcu_0304` | 通过过程链接表转发对 Pwd\_mcu\_0304 的调用。 | 已注释 | — |
| [0x16d54](0x16d54.c) | `set_check_type` | 通过过程链接表转发对 set\_check\_type 的调用。 | 已注释 | — |
| [0x16d60](0x16d60.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x16d6c](0x16d6c.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x16d78](0x16d78.c) | `onHciEvtQcom` | 通过过程链接表转发对 onHciEvtQcom 的调用。 | 已注释 | — |
| [0x16d84](0x16d84.c) | `CsrAbcspPumpTxMsgs` | 通过过程链接表转发对 CsrAbcspPumpTxMsgs 的调用。 | 已注释 | — |
| [0x16d90](0x16d90.c) | `GetMcuLocalBtAddr_0304` | 通过过程链接表转发对 GetMcuLocalBtAddr\_0304 的调用。 | 已注释 | — |
| [0x16d9c](0x16d9c.c) | `driver_is_uart_logcat` | 通过过程链接表转发对 driver\_is\_uart\_logcat 的调用。 | 已注释 | — |
| [0x16da8](0x16da8.c) | `FACTORY_BE_MD5` | 通过过程链接表转发对 FACTORY\_BE\_MD5 的调用。 | 已注释 | — |
| [0x16db4](0x16db4.c) | `<EXTERNAL>::delete_module` | 通过过程链接表转发对 delete\_module 的调用。 | 已注释 | — |
| [0x16dc0](0x16dc0.c) | `MD5Encode` | 通过过程链接表转发对 MD5Encode 的调用。 | 已注释 | — |
| [0x16dcc](0x16dcc.c) | `is_has_mmc_cid` | 通过过程链接表转发对 is\_has\_mmc\_cid 的调用。 | 已注释 | — |
| [0x16dd8](0x16dd8.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x16de4](0x16de4.c) | `CsrAbcspStartTshyTimer` | 通过过程链接表转发对 CsrAbcspStartTshyTimer 的调用。 | 已注释 | — |
| [0x16df0](0x16df0.c) | `CsrTmBlueCoreTransportInit` | 通过过程链接表转发对 CsrTmBlueCoreTransportInit 的调用。 | 已注释 | — |
| [0x16dfc](0x16dfc.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x16e08](0x16e08.c) | `CsrAbcspReqPumpTxMsgs` | 通过过程链接表转发对 CsrAbcspReqPumpTxMsgs 的调用。 | 已注释 | — |
| [0x16e14](0x16e14.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x16e20](0x16e20.c) | `CsrAbcspTxMsgDone` | 通过过程链接表转发对 CsrAbcspTxMsgDone 的调用。 | 已注释 | — |
| [0x16e2c](0x16e2c.c) | `<EXTERNAL>::gmtime` | 通过过程链接表转发对 gmtime 的调用。 | 已注释 | — |
| [0x16e38](0x16e38.c) | `config_key_write` | 通过过程链接表转发对 config\_key\_write 的调用。 | 已注释 | — |
| [0x16e44](0x16e44.c) | `bt_vendor_tx_mct` | 通过过程链接表转发对 bt\_vendor\_tx\_mct 的调用。 | 已注释 | — |
| [0x16e50](0x16e50.c) | `<EXTERNAL>::gethostbyname` | 通过过程链接表转发对 gethostbyname 的调用。 | 已注释 | — |
| [0x16e5c](0x16e5c.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x16e68](0x16e68.c) | `CsrAbcspTxSlipMsgDelim` | 通过过程链接表转发对 CsrAbcspTxSlipMsgDelim 的调用。 | 已注释 | — |
| [0x16e74](0x16e74.c) | `bt_vendor_open_mct` | 通过过程链接表转发对 bt\_vendor\_open\_mct 的调用。 | 已注释 | — |
| [0x16e80](0x16e80.c) | `<EXTERNAL>::epoll_ctl` | 通过过程链接表转发对 epoll\_ctl 的调用。 | 已注释 | — |
| [0x16e8c](0x16e8c.c) | `wifi_unload` | 通过过程链接表转发对 wifi\_unload 的调用。 | 已注释 | — |
| [0x16e98](0x16e98.c) | `get_addr_from_random` | 通过过程链接表转发对 get\_addr\_from\_random 的调用。 | 已注释 | — |
| [0x16ea4](0x16ea4.c) | `CsrAbcspBcspLeInit` | 通过过程链接表转发对 CsrAbcspBcspLeInit 的调用。 | 已注释 | — |
| [0x16eb0](0x16eb0.c) | `<EXTERNAL>::pipe` | 通过过程链接表转发对 pipe 的调用。 | 已注释 | — |
| [0x16ebc](0x16ebc.c) | `driver_CsrQueueMsgStore` | 通过过程链接表转发对 driver\_CsrQueueMsgStore 的调用。 | 已注释 | — |
| [0x16ec8](0x16ec8.c) | `download_patch_rtl` | 通过过程链接表转发对 download\_patch\_rtl 的调用。 | 已注释 | — |
| [0x16ed4](0x16ed4.c) | `driver_CsrHciCommandReqSend` | 通过过程链接表转发对 driver\_CsrHciCommandReqSend 的调用。 | 已注释 | — |
| [0x16ee0](0x16ee0.c) | `vendor_deinit` | 通过过程链接表转发对 vendor\_deinit 的调用。 | 已注释 | — |
| [0x16eec](0x16eec.c) | `vendor_init` | 通过过程链接表转发对 vendor\_init 的调用。 | 已注释 | — |
| [0x16ef8](0x16ef8.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x16f04](0x16f04.c) | `check_supper_database` | 通过过程链接表转发对 check\_supper\_database 的调用。 | 已注释 | — |
| [0x16f10](0x16f10.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x16f1c](0x16f1c.c) | `CsrAbcspCancelTshyTimer` | 通过过程链接表转发对 CsrAbcspCancelTshyTimer 的调用。 | 已注释 | — |
| [0x16f28](0x16f28.c) | `<EXTERNAL>::cfsetispeed` | 通过过程链接表转发对 cfsetispeed 的调用。 | 已注释 | — |
| [0x16f34](0x16f34.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x16f40](0x16f40.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x16f4c](0x16f4c.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x16f58](0x16f58.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x16f64](0x16f64.c) | `driver_get_time_ms` | 通过过程链接表转发对 driver\_get\_time\_ms 的调用。 | 已注释 | — |
| [0x16f70](0x16f70.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x16f7c](0x16f7c.c) | `pwd_flag_513b_pwd5` | 通过过程链接表转发对 pwd\_flag\_513b\_pwd5 的调用。 | 已注释 | — |
| [0x16f88](0x16f88.c) | `CsrH4Initialize` | 通过过程链接表转发对 CsrH4Initialize 的调用。 | 已注释 | — |
| [0x16f98](0x16f98.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x16fbc](0x16fbc.c) | `FUN_00016fbc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ffc](0x16ffc.c) | `FUN_00016ffc` | 功能未能确认；通过 param\_4 + 0x590 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001700a） .text Thumb，入口 add.w r1, r1, r1, lsr #31。核对间接跳转目标及返回寄存器 |
| [0x17020](0x17020.c) | `_FINI_0` | ELF 退出清理，0x13144c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16f40 调用 \_\_cxa\_finalize，再调用 0x16fbc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x17060](0x17060.c) | `_INIT_0` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 待确认 | unresolved 存在坏指令警告，无显式停止 .text Thumb，入口 ldr r0, \[pc, #0x1c\]。核对非连续块和共享尾段 |
| [0x1708c](0x1708c.c) | `get_check_suc` | 读取 check\_suc。 | 已注释 | — |
| [0x17098](0x17098.c) | `set_check_type` | 设置 check\_type。 | 已注释 | — |
| [0x170ac](0x170ac.c) | `driver_onHciEvt` | 功能未能确认；可见对 driver\_get\_module、onHciEvtBrcm 的调用。 | 待确认 | — |
| [0x176d8](0x176d8.c) | `download_patch` | 功能未能确认；可见对 driver\_get\_module、download\_patch\_brcm 的调用。 | 待确认 | — |
| [0x1780a](0x1780a.c) | `FUN_0001780a` | 功能未能确认；可见对 driver\_bt\_vendor\_download\_patch、driver\_get\_module 的调用。 | 待确认 | — |
| [0x17d84](0x17d84.c) | `FACTORY_ADDR_MD5` | 功能未能确认；可见对 MD5Init、MD5Update 的调用。 | 待确认 | — |
| [0x17dd4](0x17dd4.c) | `FACTORY_BE_MD5` | 功能未能确认；可见对 MD5Init、MD5Update 的调用。 | 待确认 | — |
| [0x17e40](0x17e40.c) | `is_goodocom_dev` | 判断是否为 goodocom\_dev。 | 已注释 | — |
| [0x17fd8](0x17fd8.c) | `driver_is_patch_done` | 功能未能确认；可见返回表达式 patch\_done == 1。 | 待确认 | — |
| [0x17ff4](0x17ff4.c) | `driver_set_patch_done` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x18018](0x18018.c) | `driver_getLocalAddr` | 功能未能确认；可见对 driver\_get\_module、rtl\_get\_local\_addr 的调用。 | 待确认 | — |
| [0x18128](0x18128.c) | `FUN_00018128` | 功能未能确认。 | 待确认 | — |
| [0x18148](0x18148.c) | `FUN_00018148` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_serial\_port 的调用。 | 待确认 | — |
| [0x18298](0x18298.c) | `FUN_00018298` | 功能未能确认；可见对 time、srand 的调用。 | 待确认 | — |
| [0x182dc](0x182dc.c) | `FUN_000182dc` | 功能未能确认；可见调用方 pwd\_mcu\_513b\_pwd5。 | 待确认 | — |
| [0x18314](0x18314.c) | `FUN_00018314` | 功能未能确认；可见对 driver\_get\_time\_ms、usleep 的调用。 | 待确认 | — |
| [0x1845c](0x1845c.c) | `check_enc` | 检查 enc。 | 已注释 | — |
| [0x184bc](0x184bc.c) | `pwd_flag_513b_pwd5` | 功能未能确认；可见对 rand 的调用。 | 待确认 | — |
| [0x184f8](0x184f8.c) | `pwd_513b_pwd5_get_addr` | 返回表达式 &amp;DAT\_0013122c 的值。 | 已注释 | — |
| [0x18504](0x18504.c) | `pwd_mcu_513b_pwd5` | 功能未能确认；可见对 driver\_get\_log\_level、close 的调用。 | 待确认 | — |
| [0x18810](0x18810.c) | `ldo_down` | 功能未能确认；可见对 driver\_get\_log\_level、close 的调用。 | 待确认 | — |
| [0x18954](0x18954.c) | `ldo_reset` | 功能未能确认；可见对 driver\_get\_log\_level、close 的调用。 | 待确认 | — |
| [0x18ad0](0x18ad0.c) | `driver_set_has_mmc` | 将 param\_1 写入 DAT\_00131234。 | 已注释 | — |
| [0x18adc](0x18adc.c) | `driver_has_mmc` | 返回全局数据 DAT\_00131234。 | 已注释 | — |
| [0x18ae8](0x18ae8.c) | `driver_set_check_time` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x18b60](0x18b60.c) | `driver_set_enc_pwdtype` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x18cc8](0x18cc8.c) | `get_enc_pwdtype` | 读取 enc\_pwdtype。 | 已注释 | — |
| [0x18d60](0x18d60.c) | `watch_eye` | 功能未能确认；可见对 rand、driver\_get\_module 的调用。 | 待确认 | — |
| [0x19006](0x19006.c) | `FUN_00019006` | 功能未能确认；可见对 Pwd\_flag\_inter、rand 的调用。 | 待确认 | — |
| [0x190e8](0x190e8.c) | `driver_watch_goodocom_value` | 功能未能确认；可见对 driver\_get\_time\_s、driver\_get\_module 的调用。 | 待确认 | — |
| [0x1919c](0x1919c.c) | `thunk_FUN_0001923a` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_time\_s 的调用。 | 待确认 | — |
| [0x191da](0x191da.c) | `FUN_000191da` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_time\_s 的调用。 | 待确认 | — |
| [0x1923a](0x1923a.c) | `FUN_0001923a` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_time\_s 的调用。 | 待确认 | — |
| [0x1950c](0x1950c.c) | `GetMcuLocalBtAddr` | 功能未能确认；可见对 driver\_get\_module、GetMcuLocalBtAddr\_inter 的调用。 | 待确认 | — |
| [0x1956c](0x1956c.c) | `FUN_0001956c` | 功能未能确认；可见创建线程的操作。 | 待确认 | — |
| [0x195fc](0x195fc.c) | `FUN_000195fc` | 功能未能确认；可见调用方 start\_auth\_from\_server\_supper。 | 待确认 | — |
| [0x19628](0x19628.c) | `FUN_00019628` | 创建线程（pthread\_create）。 | 已注释 | — |
| [0x19648](0x19648.c) | `FUN_00019648` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x19698](0x19698.c) | `FUN_00019698` | 功能未能确认；可见对 driver\_get\_module、get\_enc\_pwdtype 的调用。 | 待确认 | — |
| [0x196fc](0x196fc.c) | `FUN_000196fc` | 功能未能确认；可见对 time、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x1986c](0x1986c.c) | `FUN_0001986c` | 功能未能确认；可见对 open、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x1998c](0x1998c.c) | `FUN_0001998c` | 功能未能确认；可见对 strcmp、get\_enc\_pwdtype 的调用。 | 待确认 | — |
| [0x19aec](0x19aec.c) | `FUN_00019aec` | 功能未能确认；可见对 driver\_get\_goc\_dir、sprintf 的调用。 | 待确认 | — |
| [0x19b0e](0x19b0e.c) | `FUN_00019b0e` | 功能未能确认；可见对 driver\_get\_goc\_dir、sprintf 的调用。 | 待确认 | — |
| [0x19be8](0x19be8.c) | `FUN_00019be8` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x19c9a](0x19c9a.c) | `FUN_00019c9a` | 功能未能确认；可见对 driver\_get\_log\_level、get\_enc\_pwdtype 的调用。 | 待确认 | — |
| [0x19cb4](0x19cb4.c) | `FUN_00019cb4` | 功能未能确认；可见对 driver\_get\_log\_level、get\_enc\_pwdtype 的调用。 | 待确认 | — |
| [0x19d14](0x19d14.c) | `FUN_00019d14` | 向文件流写入格式化内容（fprintf）。 | 已注释 | — |
| [0x19f8c](0x19f8c.c) | `FUN_00019f8c` | 功能未能确认；可见对 driver\_get\_log\_level、get\_enc\_pwdtype 的调用。 | 待确认 | — |
| [0x19fba](0x19fba.c) | `FUN_00019fba` | 功能未能确认；可见对 SBORROW4、open 的调用。 | 待确认 | — |
| [0x19fc2](0x19fc2.c) | `FUN_00019fc2` | 功能未能确认；可见对 SBORROW4、open 的调用。 | 待确认 | — |
| [0x1a0a4](0x1a0a4.c) | `FUN_0001a0a4` | 功能未能确认；可见对 driver\_get\_log\_level、strlen 的调用。 | 待确认 | — |
| [0x1a15c](0x1a15c.c) | `FUN_0001a15c` | 功能未能确认；可见对 usleep、strlen 的调用。 | 待确认 | — |
| [0x1a902](0x1a902.c) | `FUN_0001a902` | 功能未能确认；可见对 strtoul、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x1aac6](0x1aac6.c) | `FUN_0001aac6` | 功能未能确认；可见对 strtoul、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x1ae74](0x1ae74.c) | `FUN_0001ae74` | 功能未能确认；可见对 get\_enc\_pwdtype、driver\_get\_module 的调用。 | 待确认 | — |
| [0x1b13c](0x1b13c.c) | `FUN_0001b13c` | 功能未能确认；可见对 strstr、memcpy 的调用。 | 待确认 | — |
| [0x1b1bc](0x1b1bc.c) | `FUN_0001b1bc` | 功能未能确认；可见对 strstr、memcpy 的调用。 | 待确认 | — |
| [0x1b248](0x1b248.c) | `FUN_0001b248` | 功能未能确认；可见对 strstr、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x1b2cc](0x1b2cc.c) | `FUN_0001b2cc` | 功能未能确认；可见对 strstr、memcpy 的调用。 | 待确认 | — |
| [0x1b34c](0x1b34c.c) | `FUN_0001b34c` | 功能未能确认；可见查找子串、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1b394](0x1b394.c) | `FUN_0001b394` | 功能未能确认；可见对 access、open 的调用。 | 待确认 | — |
| [0x1b45c](0x1b45c.c) | `start_auth_from_server_query` | 启动 auth\_from\_server\_query。 | 已注释 | — |
| [0x1b4b0](0x1b4b0.c) | `FUN_0001b4b0` | 功能未能确认；可见对 sprintf、strcpy 的调用。 | 待确认 | — |
| [0x1b814](0x1b814.c) | `FUN_0001b814` | 功能未能确认；可见对 sprintf、strcpy 的调用。 | 待确认 | — |
| [0x1bb74](0x1bb74.c) | `FUN_0001bb74` | 功能未能确认；可见对 sprintf、strcpy 的调用。 | 待确认 | — |
| [0x1bea8](0x1bea8.c) | `FUN_0001bea8` | 功能未能确认；可见对 sprintf、strcpy 的调用。 | 待确认 | — |
| [0x1c1b0](0x1c1b0.c) | `FUN_0001c1b0` | 功能未能确认；可见对 sprintf、strcpy 的调用。 | 待确认 | — |
| [0x1c520](0x1c520.c) | `FUN_0001c520` | 功能未能确认；可见对 driver\_get\_log\_level、get\_enc\_pwdtype 的调用。 | 待确认 | — |
| [0x1c9b2](0x1c9b2.c) | `FUN_0001c9b2` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x1cc38](0x1cc38.c) | `get_base_dir` | 读取 base\_dir。 | 已注释 | — |
| [0x1cc48](0x1cc48.c) | `getSuperMode` | 读取 SuperMode。 | 已注释 | — |
| [0x1cc4c](0x1cc4c.c) | `FUN_0001cc4c` | 功能未能确认；可见对 prctl、driver\_get\_goc\_dir 的调用。 | 待确认 | — |
| [0x1ce88](0x1ce88.c) | `Pwd_flag_inter` | 功能未能确认；可见对 rand 的调用。 | 待确认 | — |
| [0x1ceb4](0x1ceb4.c) | `set_cusetom_id` | 设置 cusetom\_id。 | 已注释 | — |
| [0x1cf1c](0x1cf1c.c) | `is_wifi_connected` | 判断是否为 wifi\_connected。 | 已注释 | — |
| [0x1cf20](0x1cf20.c) | `driver_set_databasepath` | 功能未能确认；可见对 driver\_get\_log\_level、sprintf 的调用。 | 待确认 | — |
| [0x1cfdc](0x1cfdc.c) | `GetMcuLocalBtAddr_inter` | 功能未能确认。 | 待确认 | — |
| [0x1cff8](0x1cff8.c) | `get_server_addr6` | 功能未能确认。 | 待确认 | — |
| [0x1d024](0x1d024.c) | `is_has_mmc_cid` | 判断是否为 has\_mmc\_cid。 | 已注释 | — |
| [0x1d144](0x1d144.c) | `FUN_0001d144` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x1d9a0](0x1d9a0.c) | `FUN_0001d9a0` | 功能未能确认；可见对 driver\_get\_log\_level、usleep 的调用。 | 待确认 | — |
| [0x1e51c](0x1e51c.c) | `FUN_0001e51c` | 功能未能确认；可见对 read、close 的调用。 | 待确认 | — |
| [0x1e67c](0x1e67c.c) | `FUN_0001e67c` | 功能未能确认；可见调用方 get\_server\_addr。 | 待确认 | — |
| [0x1e688](0x1e688.c) | `get_server_addr` | 读取 server\_addr。 | 已注释 | — |
| [0x1e6ac](0x1e6ac.c) | `FUN_0001e6ac` | 功能未能确认；可见对 memcmp、driver\_get\_goc\_dir 的调用。 | 待确认 | — |
| [0x1e7f0](0x1e7f0.c) | `generate_MD5_license` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 待确认 | — |
| [0x1e85c](0x1e85c.c) | `check_database` | 检查 database。 | 已注释 | — |
| [0x1e8ac](0x1e8ac.c) | `copy` | 功能未能确认；可见对 read、write 的调用。 | 待确认 | — |
| [0x1e8e0](0x1e8e0.c) | `copy_file` | 复制 file。 | 已注释 | — |
| [0x1e9bc](0x1e9bc.c) | `save_server_database` | 保存 server\_database。 | 已注释 | — |
| [0x1ec9c](0x1ec9c.c) | `find_auth_database` | 查找 auth\_database。 | 已注释 | — |
| [0x1efcc](0x1efcc.c) | `find_auth_database_local` | 查找 auth\_database\_local。 | 已注释 | — |
| [0x1f200](0x1f200.c) | `file_access_check` | 功能未能确认；可见对 driver\_get\_goc\_dir、strcmp 的调用。 | 待确认 | — |
| [0x1f4c8](0x1f4c8.c) | `start_auth_from_server_supper` | 启动 auth\_from\_server\_supper。 | 已注释 | — |
| [0x1fb30](0x1fb30.c) | `start_auth_from_server` | 启动 auth\_from\_server。 | 已注释 | — |
| [0x20000](0x20000.c) | `FUN_00020000` | 功能未能确认；可见对 unlink、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x20388](0x20388.c) | `FUN_00020388` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x20558](0x20558.c) | `Pwd_mcu_inter` | 功能未能确认；可见对 driver\_get\_log\_level、getSuperMode 的调用。 | 待确认 | — |
| [0x20638](0x20638.c) | `update_imei_one_step` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x2063c](0x2063c.c) | `get_day_of_month` | 读取 day\_of\_month。 | 已注释 | — |
| [0x20670](0x20670.c) | `FUN_00020670` | 功能未能确认；可见对 strlen、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x20770](0x20770.c) | `FUN_00020770` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x207ac](0x207ac.c) | `transport_start_inter_auth` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_send\_register 的调用。 | 待确认 | — |
| [0x20ecc](0x20ecc.c) | `transport_start_inter_auth_by_addr` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_send\_register 的调用。 | 待确认 | — |
| [0x21344](0x21344.c) | `FUN_00021344` | 功能未能确认；可见对 generate\_MD5\_license、sprintf 的调用。 | 待确认 | — |
| [0x215ec](0x215ec.c) | `get_relation_inter_cm` | 将 0xfbcdaecc 写入 \*param\_1。 | 已注释 | — |
| [0x21608](0x21608.c) | `get_relation_inter_serial` | 将 0xfbcdaedd 写入 \*param\_1。 | 已注释 | — |
| [0x21624](0x21624.c) | `get_relation_inter_hf` | 将 0xcccdaedd 写入 \*param\_1。 | 已注释 | — |
| [0x21640](0x21640.c) | `check_logcal_database` | 检查 logcal\_database。 | 已注释 | — |
| [0x21758](0x21758.c) | `watch_inter_query` | 功能未能确认；可见对 driver\_get\_module、pthread\_attr\_init 的调用。 | 待确认 | — |
| [0x21a90](0x21a90.c) | `check_supper_database` | 检查 supper\_database。 | 已注释 | — |
| [0x21bfc](0x21bfc.c) | `create_check_supper_database` | 创建 check\_supper\_database。 | 已注释 | — |
| [0x21d20](0x21d20.c) | `set_check_supper_database` | 设置 check\_supper\_database。 | 已注释 | — |
| [0x21f00](0x21f00.c) | `set_check_file_name` | 设置 check\_file\_name。 | 已注释 | — |
| [0x21f24](0x21f24.c) | `start_usb_check` | 启动 usb\_check。 | 已注释 | — |
| [0x2228c](0x2228c.c) | `FUN_0002228c` | 功能未能确认；可见对 access、open 的调用。 | 待确认 | — |
| [0x223cc](0x223cc.c) | `FUN_000223cc` | 将调用转交给 FUN\_0002228c，不传入参数。 | 已注释 | — |
| [0x223d4](0x223d4.c) | `config_init_key` | 功能未能确认；可见对 driver\_get\_log\_level、strcpy 的调用。 | 待确认 | — |
| [0x22678](0x22678.c) | `config_destroy` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x226c8](0x226c8.c) | `config_key_read` | 功能未能确认；可见对 driver\_get\_log\_level、strstr 的调用。 | 待确认 | — |
| [0x227ec](0x227ec.c) | `config_key_read_int` | 功能未能确认；可见对 config\_key\_read、strtol 的调用。 | 待确认 | — |
| [0x22814](0x22814.c) | `config_key_write` | 功能未能确认；可见对 driver\_get\_log\_level、strcmp 的调用。 | 待确认 | — |
| [0x229c4](0x229c4.c) | `config_key_write_int` | 功能未能确认；可见对 sprintf、config\_key\_write 的调用。 | 待确认 | — |
| [0x229ec](0x229ec.c) | `driver_version` | 功能未能确认。 | 待确认 | — |
| [0x229f8](0x229f8.c) | `driver_get_local_time` | 功能未能确认；可见对 time、localtime 的调用。 | 待确认 | — |
| [0x22a44](0x22a44.c) | `driver_get_module` | 通过函数指针 \*g\_profile\_func 转发调用。 | 已注释 | — |
| [0x22a60](0x22a60.c) | `driver_get_serial_port` | 通过表中偏移 4 处的函数指针转发调用。 | 已注释 | — |
| [0x22a7c](0x22a7c.c) | `driver_get_goc_dir` | 通过表中偏移 8 处的函数指针转发调用。 | 已注释 | — |
| [0x22a98](0x22a98.c) | `driver_get_pcm_type` | 通过表中偏移 0xc 处的函数指针转发调用。 | 已注释 | — |
| [0x22ab4](0x22ab4.c) | `driver_get_bt_conf_path` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x22ad0](0x22ad0.c) | `driver_get_customer_id` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | — |
| [0x22aec](0x22aec.c) | `driver_set_module` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x22b08](0x22b08.c) | `driver_get_baudrate` | 通过表中偏移 0x1c 处的函数指针转发调用。 | 已注释 | — |
| [0x22b24](0x22b24.c) | `driver_get_init_baudrate` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x22b40](0x22b40.c) | `driver_get_time_ms` | 通过表中偏移 0x24 处的函数指针转发调用。 | 已注释 | — |
| [0x22b5c](0x22b5c.c) | `driver_get_time_s` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x22b78](0x22b78.c) | `driver_get_boot_time_s` | 通过表中偏移 0x2c 处的函数指针转发调用。 | 已注释 | — |
| [0x22b94](0x22b94.c) | `driver_send_register` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x22bb0](0x22bb0.c) | `driver_CsrSchedStop` | 通过表中偏移 0x34 处的函数指针转发调用。 | 已注释 | — |
| [0x22bcc](0x22bcc.c) | `driver_CsrPmemAlloc` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x22be8](0x22be8.c) | `driver_CsrPmemFree` | 通过表中偏移 0x3c 处的函数指针转发调用。 | 已注释 | — |
| [0x22c04](0x22c04.c) | `driver_CsrPanic` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x22c20](0x22c20.c) | `driver_CsrTmBlueCoreTransportMsgRx` | 通过表中偏移 0x44 处的函数指针转发调用。 | 已注释 | — |
| [0x22c3c](0x22c3c.c) | `driver_on_bcsp_le_done` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x22c58](0x22c58.c) | `driver_config_init` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | — |
| [0x22c74](0x22c74.c) | `driver_config_read_int` | 通过表中偏移 100 处的函数指针转发调用。 | 已注释 | — |
| [0x22c90](0x22c90.c) | `CsrTmBlueCoreTransportInit` | 通过表中偏移 0x4c 处的函数指针转发调用。 | 已注释 | — |
| [0x22cac](0x22cac.c) | `driver_CsrTmBluecoreResetIndSend` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x22cc8](0x22cc8.c) | `driver_CsrHciCommandReqSend` | 通过表中偏移 0x54 处的函数指针转发调用。 | 已注释 | — |
| [0x22ce4](0x22ce4.c) | `driver_CsrRandomSeed` | 通过表中偏移 0x58 处的函数指针转发调用。 | 已注释 | — |
| [0x22d00](0x22d00.c) | `driver_CsrRandom` | 通过表中偏移 0x5c 处的函数指针转发调用。 | 已注释 | — |
| [0x22d1c](0x22d1c.c) | `driver_CsrQueueMsgTake` | 通过表中偏移 0x7c 处的函数指针转发调用。 | 已注释 | — |
| [0x22d38](0x22d38.c) | `driver_CsrQueueMsgStore` | 通过表中偏移 0x80 处的函数指针转发调用。 | 已注释 | — |
| [0x22d54](0x22d54.c) | `driver_CsrQueueLength` | 通过表中偏移 0x84 处的函数指针转发调用。 | 已注释 | — |
| [0x22d70](0x22d70.c) | `driver_set_logcat` | 将 param\_1 写入 DAT\_00132f3c。 | 已注释 | — |
| [0x22d7c](0x22d7c.c) | `driver_is_uart_logcat` | 功能未能确认；通过 g\_profile\_func + 0x88 处的函数指针间接调用。 | 待确认 | — |
| [0x22da4](0x22da4.c) | `driver_register_addr_update_callback` | 功能未能确认。 | 待确认 | — |
| [0x22db8](0x22db8.c) | `driver_func_swap` | 功能未能确认。 | 待确认 | — |
| [0x22dd4](0x22dd4.c) | `driver_set_pcm_routing` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_module 的调用。 | 待确认 | — |
| [0x23030](0x23030.c) | `__soLoad` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2309c](0x2309c.c) | `__soUnLoad` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x230d0](0x230d0.c) | `FUN_000230d0` | 功能未能确认；可见对 strcpy、strrchr 的调用。 | 待确认 | — |
| [0x2313c](0x2313c.c) | `is_wifi_insmod` | 判断是否为 wifi\_insmod。 | 已注释 | — |
| [0x23228](0x23228.c) | `set_wifi_path` | 设置 wifi\_path。 | 已注释 | — |
| [0x23264](0x23264.c) | `get_goc_random` | 读取 goc\_random。 | 已注释 | — |
| [0x232f0](0x232f0.c) | `print_step_time` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x232f4](0x232f4.c) | `get_addr_from_random` | 功能未能确认；可见对 print\_step\_time、access 的调用。 | 待确认 | — |
| [0x23344](0x23344.c) | `FUN_00023344` | 功能未能确认；可见对 get\_goc\_random、write 的调用。 | 待确认 | — |
| [0x23478](0x23478.c) | `wifi_genrate_addr_by_serial` | 功能未能确认；可见对 print\_step\_time、access 的调用。 | 待确认 | — |
| [0x23614](0x23614.c) | `GetWifiLocalBtAddr` | 功能未能确认；可见对 driver\_get\_time\_ms、wifi\_genrate\_addr\_by\_serial 的调用。 | 待确认 | — |
| [0x23650](0x23650.c) | `get_auth_wifi` | 功能未能确认。 | 待确认 | — |
| [0x2366c](0x2366c.c) | `check_wifi_delay` | 检查 wifi\_delay。 | 已注释 | — |
| [0x236c8](0x236c8.c) | `GetWifiAddr` | 功能未能确认；可见对 fopen、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x23710](0x23710.c) | `FUN_00023710` | 功能未能确认；可见对 strtol、fclose 的调用。 | 待确认 | — |
| [0x237b4](0x237b4.c) | `check_wifi_addr` | 检查 wifi\_addr。 | 已注释 | — |
| [0x237f4](0x237f4.c) | `load_file` | 加载 file。 | 已注释 | — |
| [0x23868](0x23868.c) | `FUN_00023868` | 功能未能确认；可见对 load\_file、init\_module 的调用。 | 待确认 | — |
| [0x23894](0x23894.c) | `wifi_unload` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2394c](0x2394c.c) | `is_insmod_bybt` | 判断是否为 insmod\_bybt。 | 已注释 | — |
| [0x23958](0x23958.c) | `get_app_wifi_status` | 读取 app\_wifi\_status。 | 已注释 | — |
| [0x23968](0x23968.c) | `check_wifi` | 检查 wifi。 | 已注释 | — |
| [0x23bbc](0x23bbc.c) | `init_pid_buf` | 初始化 pid\_buf。 | 已注释 | — |
| [0x23bec](0x23bec.c) | `splitcmd` | 功能未能确认；可见对 strlen、strncpy 的调用。 | 待确认 | — |
| [0x23c84](0x23c84.c) | `freecmd` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x23c98](0x23c98.c) | `pclose_ext_tmp` | 功能未能确认；可见对 close、waitpid 的调用。 | 待确认 | — |
| [0x23ce8](0x23ce8.c) | `popen_ext` | 功能未能确认；可见对 \_\_errno\_location、pipe 的调用。 | 待确认 | — |
| [0x23e5c](0x23e5c.c) | `pclose_ext` | 功能未能确认；可见对 fileno、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x23eac](0x23eac.c) | `FUN_00023eac` | 功能未能确认。 | 待确认 | — |
| [0x23edc](0x23edc.c) | `FUN_00023edc` | 功能未能确认。 | 待确认 | — |
| [0x23f24](0x23f24.c) | `FUN_00023f24` | 功能未能确认；检查条件 param\_1 &lt; 0x32。 | 待确认 | — |
| [0x24044](0x24044.c) | `FUN_00024044` | 功能未能确认；可见对 driver\_get\_serial\_port、open 的调用。 | 待确认 | — |
| [0x24198](0x24198.c) | `FUN_00024198` | 功能未能确认；可见对 time、tcflush 的调用。 | 待确认 | — |
| [0x242ac](0x242ac.c) | `FUN_000242ac` | 功能未能确认；可见对 read、memcmp 的调用。 | 待确认 | — |
| [0x245b4](0x245b4.c) | `FUN_000245b4` | 功能未能确认；可见对 usleep 的调用。 | 待确认 | — |
| [0x245d0](0x245d0.c) | `FUN_000245d0` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x245e8](0x245e8.c) | `Pwd_mcu_0304` | 功能未能确认；函数体调用了 FUN\_00024044、FUN\_000245b4。 | 待确认 | — |
| [0x24608](0x24608.c) | `Pwd_flag_0304` | 返回全局数据 DAT\_0013315c。 | 已注释 | — |
| [0x24614](0x24614.c) | `GetMcuLocalBtAddr_0304` | 返回表达式 &amp;DAT\_00133164 的值。 | 已注释 | — |
| [0x24620](0x24620.c) | `FUN_00024620` | 功能未能确认；可见对 driver\_get\_serial\_port、open 的调用。 | 待确认 | — |
| [0x2472c](0x2472c.c) | `FUN_0002472c` | 功能未能确认；可见对 write、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x24784](0x24784.c) | `FUN_00024784` | 功能未能确认；检查条件 param\_4 == 1。 | 待确认 | — |
| [0x24850](0x24850.c) | `FUN_00024850` | 功能未能确认；可见对 usleep 的调用。 | 待确认 | — |
| [0x24880](0x24880.c) | `FUN_00024880` | 功能未能确认；可见对 usleep 的调用。 | 待确认 | — |
| [0x248ac](0x248ac.c) | `FUN_000248ac` | 功能未能确认；可见对 usleep 的调用。 | 待确认 | — |
| [0x248cc](0x248cc.c) | `FUN_000248cc` | 功能未能确认；可见对 usleep 的调用。 | 待确认 | — |
| [0x248f8](0x248f8.c) | `FUN_000248f8` | 功能未能确认；可见调用方 rda\_poweron\_init。 | 待确认 | — |
| [0x24910](0x24910.c) | `FUN_00024910` | 功能未能确认；可见调用方 rda\_poweron\_init。 | 待确认 | — |
| [0x24928](0x24928.c) | `rdabt_poweroff` | 直接返回常量 1。 | 已注释 | — |
| [0x2492c](0x2492c.c) | `rda_poweron_init` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_module 的调用。 | 待确认 | — |
| [0x24ea0](0x24ea0.c) | `driver_get_log_level` | 返回全局数据 DAT\_00131314。 | 已注释 | — |
| [0x24eac](0x24eac.c) | `driver_set_log_level` | 将 param\_1 写入 DAT\_00131314。 | 已注释 | — |
| [0x24eb8](0x24eb8.c) | `set_printf_file` | 设置 printf\_file。 | 已注释 | — |
| [0x24ecc](0x24ecc.c) | `driver_get_firmware_path` | 返回表达式 &amp;DAT\_0013316c 的值。 | 已注释 | — |
| [0x24ed8](0x24ed8.c) | `driver_set_firmware_path` | 复制字符串（strcpy）。 | 已注释 | — |
| [0x24eec](0x24eec.c) | `FUN_00024eec` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x24f10](0x24f10.c) | `FUN_00024f10` | 功能未能确认；可见对 driver\_get\_log\_level、epoll\_create 的调用。 | 待确认 | — |
| [0x250ac](0x250ac.c) | `FUN_000250ac` | 功能未能确认；可见对 tcgetattr、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x25358](0x25358.c) | `FUN_00025358` | 功能未能确认；可见对 strcpy、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x25420](0x25420.c) | `FUN_00025420` | 功能未能确认；可见对 driver\_CsrPmemAlloc、write 的调用。 | 待确认 | — |
| [0x254f4](0x254f4.c) | `FUN_000254f4` | 将调用转交给 FUN\_00025420。 | 已注释 | — |
| [0x25514](0x25514.c) | `BccmdHeaderInterpretation` | 功能未能确认；可见将 0 写入 param\_1 偏移 6 处的操作。 | 待确认 | — |
| [0x25554](0x25554.c) | `read_handle` | 读取 handle。 | 已注释 | — |
| [0x25654](0x25654.c) | `bccmd_handle` | 功能未能确认；可见对 BccmdHeaderInterpretation、read\_handle 的调用。 | 待确认 | — |
| [0x256a0](0x256a0.c) | `FUN_000256a0` | 功能未能确认；可见对 prctl、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x256b0](0x256b0.c) | `auth3007_handle` | 功能未能确认；可见对 driver\_get\_serial\_port、usleep 的调用。 | 待确认 | — |
| [0x256ec](0x256ec.c) | `FUN_000256ec` | 功能未能确认；可见调用方 psk\_auth\_elf。 | 待确认 | — |
| [0x2571c](0x2571c.c) | `FUN_0002571c` | 功能未能确认；可见调用方 psk\_auth\_elf。 | 待确认 | — |
| [0x25748](0x25748.c) | `psk_auth_elf` | 功能未能确认；可见对 memcmp、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x25860](0x25860.c) | `start_3007` | 启动 3007。 | 已注释 | — |
| [0x25890](0x25890.c) | `FUN_00025890` | 功能未能确认；可见调用方 CsrUartDrvOpen。 | 待确认 | — |
| [0x25a08](0x25a08.c) | `is_change_bandrate` | 判断是否为 change\_bandrate。 | 已注释 | — |
| [0x25a34](0x25a34.c) | `set_flow_control` | 设置 flow\_control。 | 已注释 | — |
| [0x25a40](0x25a40.c) | `get_flow_control` | 读取 flow\_control。 | 已注释 | — |
| [0x25a4c](0x25a4c.c) | `set_change_bandrate_flag` | 设置 change\_bandrate\_flag。 | 已注释 | — |
| [0x25a78](0x25a78.c) | `print_time` | 功能未能确认；可见对 clock\_gettime、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x25ac4](0x25ac4.c) | `log_uart` | 功能未能确认；可见对 driver\_is\_uart\_logcat、sprintf 的调用。 | 待确认 | — |
| [0x260ec](0x260ec.c) | `update_rx_data` | 更新 rx\_data。 | 已注释 | — |
| [0x26218](0x26218.c) | `driver_get_time_us` | 功能未能确认；可见对 clock\_gettime 的调用。 | 待确认 | — |
| [0x26250](0x26250.c) | `CsrStrNCpyZero` | 功能未能确认；可见对 strncpy 的调用。 | 待确认 | — |
| [0x26264](0x26264.c) | `CsrUartDrvOpen` | 功能未能确认；可见对 driver\_get\_log\_level、CsrStrNCpyZero 的调用。 | 待确认 | — |
| [0x26364](0x26364.c) | `CsrUartDrvClose` | 将 0 写入 DAT\_001385f4。 | 已注释 | — |
| [0x26374](0x26374.c) | `uartDeviceConfigure` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_module 的调用。 | 待确认 | — |
| [0x2692c](0x2692c.c) | `CsrUartDrvReconfigure` | 功能未能确认；可见对 driver\_get\_log\_level、uartDeviceConfigure 的调用。 | 待确认 | — |
| [0x269b8](0x269b8.c) | `fd_clear` | 功能未能确认；可见对 driver\_get\_log\_level、close 的调用。 | 待确认 | — |
| [0x26a50](0x26a50.c) | `ClockOperation` | 功能未能确认；可见对 gettimeofday、ioctl 的调用。 | 待确认 | — |
| [0x26adc](0x26adc.c) | `driver_CsrUartDrvStart` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_module 的调用。 | 待确认 | — |
| [0x27708](0x27708.c) | `driver_change_baudrate` | 功能未能确认；可见对 tcgetattr、cfsetispeed 的调用。 | 待确认 | — |
| [0x278b0](0x278b0.c) | `get_serial_com_fd` | 读取 serial\_com\_fd。 | 已注释 | — |
| [0x278bc](0x278bc.c) | `driver_change_baudrate_by_bandrate_parity` | 功能未能确认；可见对 tcgetattr、cfsetispeed 的调用。 | 待确认 | — |
| [0x27af4](0x27af4.c) | `driver_change_baudrate_by_bandrate_parity_flow` | 功能未能确认；可见对 tcgetattr、cfsetispeed 的调用。 | 待确认 | — |
| [0x27d90](0x27d90.c) | `driver_CsrUartDrvStop` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_module 的调用。 | 待确认 | — |
| [0x2802c](0x2802c.c) | `CsrUartDrvRtsSet` | 功能未能确认；可见对 ioctl、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x28088](0x28088.c) | `CsrUartDrvGetTxSpace` | 直接返回常量 9000。 | 已注释 | — |
| [0x28090](0x28090.c) | `driver_CsrUartDrvTx` | 功能未能确认；可见对 driver\_get\_module、log\_uart 的调用。 | 待确认 | — |
| [0x28258](0x28258.c) | `CsrUartDrvGetRxAvailable` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x28284](0x28284.c) | `driver_CsrUartDrvRx` | 功能未能确认；可见对 driver\_get\_log\_level、write 的调用。 | 待确认 | — |
| [0x2840c](0x2840c.c) | `CsrUartDrvLowLevelTransportTxBufLevel` | 直接返回常量 0。 | 已注释 | — |
| [0x28410](0x28410.c) | `driver_CsrUartDrvLowLevelTransportRx` | 功能未能确认；可见对 memcpy、write 的调用。 | 待确认 | — |
| [0x2855c](0x2855c.c) | `CsrUartIsInitBaudOverrideSupported` | 直接返回常量 0。 | 已注释 | — |
| [0x28560](0x28560.c) | `driver_CsrUartDrvGetBaudrate` | 返回全局数据 DAT\_001385f8。 | 已注释 | — |
| [0x28570](0x28570.c) | `CsrUartDrvGetResetBaudrate` | 返回全局数据 DAT\_001385fc。 | 已注释 | — |
| [0x28580](0x28580.c) | `CsrUartDrvSetResetBaudrate` | 将 param\_1 写入 DAT\_001385fc。 | 已注释 | — |
| [0x28590](0x28590.c) | `driver_CsrUartDrvRegister` | 功能未能确认；可见将 param\_2 写入 DAT\_001386a0 的操作。 | 待确认 | — |
| [0x285a8](0x285a8.c) | `driver_CsrUartDrvInitialise` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x286a8](0x286a8.c) | `driver_CsrUartDrvDeinitialise` | 功能未能确认；可见对 vendor\_deinit 的调用。 | 待确认 | — |
| [0x286c0](0x286c0.c) | `CsrUartDrvBaudrateActualGet` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x286c4](0x286c4.c) | `FUN_000286c4` | 功能未能确认；可见对 open、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x28778](0x28778.c) | `FUN_00028778` | 功能未能确认；可见对 socket、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x289cc](0x289cc.c) | `bluez_open` | 功能未能确认；可见对 socket、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x28af0](0x28af0.c) | `FUN_00028af0` | 功能未能确认；通过 DAT\_001386ac + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x28b14](0x28b14.c) | `FUN_00028b14` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x28bbc](0x28bbc.c) | `FUN_00028bbc` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x28c04](0x28c04.c) | `FUN_00028c04` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x28c4c](0x28c4c.c) | `FUN_00028c4c` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x28c94](0x28c94.c) | `FUN_00028c94` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x28d00](0x28d00.c) | `FUN_00028d00` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x28d2c](0x28d2c.c) | `FUN_00028d2c` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_CsrPmemAlloc 的调用。 | 待确认 | — |
| [0x28e3c](0x28e3c.c) | `driver_onHciEvtBtVendor` | 功能未能确认；检查函数指针 DAT\_001386b0 是否为空。 | 待确认 | — |
| [0x28e6c](0x28e6c.c) | `bt_vendor_open` | 功能未能确认；可见对 driver\_get\_log\_level、Pwd\_mcu\_inter 的调用。 | 待确认 | — |
| [0x28fac](0x28fac.c) | `driver_bt_vendor_download_patch` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x28ff0](0x28ff0.c) | `FUN_00028ff0` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x29084](0x29084.c) | `FUN_00029084` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x290cc](0x290cc.c) | `FUN_000290cc` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x29160](0x29160.c) | `FUN_00029160` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x291a8](0x291a8.c) | `FUN_000291a8` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x29200](0x29200.c) | `FUN_00029200` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x2922c](0x2922c.c) | `FUN_0002922c` | 功能未能确认；可见对 memcpy、driver\_watch\_goodocom\_value 的调用。 | 待确认 | — |
| [0x293f0](0x293f0.c) | `FUN_000293f0` | 功能未能确认；可见对 driver\_get\_log\_level、read 的调用。 | 待确认 | — |
| [0x29454](0x29454.c) | `FUN_00029454` | 功能未能确认；可见对 driver\_get\_log\_level、read 的调用。 | 待确认 | — |
| [0x294e4](0x294e4.c) | `FUN_000294e4` | 功能未能确认；可见对 memcpy、driver\_watch\_goodocom\_value 的调用。 | 待确认 | — |
| [0x29680](0x29680.c) | `FUN_00029680` | 功能未能确认；可见对 driver\_get\_log\_level、read 的调用。 | 待确认 | — |
| [0x29774](0x29774.c) | `bt_vendor_tx_mct` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_is\_uart\_logcat 的调用。 | 待确认 | — |
| [0x298d8](0x298d8.c) | `driver_onHciEvtBtVendorMct` | 功能未能确认；可见对 driver\_is\_patch\_done 的调用。 | 待确认 | — |
| [0x298f8](0x298f8.c) | `bt_vendor_open_mct` | 功能未能确认；可见对 Pwd\_mcu\_inter、get\_server\_addr6 的调用。 | 待确认 | — |
| [0x29a7e](0x29a7e.c) | `FUN_00029a7e` | 功能未能确认；可见对 pthread\_attr\_init、pthread\_attr\_setschedpolicy 的调用。 | 待确认 | — |
| [0x29be8](0x29be8.c) | `driver_bt_vendor_mct_stop` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x29cac](0x29cac.c) | `driver_bt_vendor_mct_download_patch` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_CsrPmemAlloc 的调用。 | 待确认 | — |
| [0x29d4c](0x29d4c.c) | `vendor_init` | 功能未能确认；可见对 driver\_get\_module 的调用。 | 待确认 | — |
| [0x29e6c](0x29e6c.c) | `vendor_deinit` | 功能未能确认；可见对 driver\_get\_module 的调用。 | 待确认 | — |
| [0x29f8c](0x29f8c.c) | `venfor_get_addr` | 功能未能确认；可见复制字符串的操作。 | 待确认 | — |
| [0x29fa8](0x29fa8.c) | `vendor_send_hci_cmd` | 功能未能确认；可见对 driver\_CsrPmemAlloc、memcpy 的调用。 | 待确认 | — |
| [0x29fd8](0x29fd8.c) | `eventFirmwareCompleteCallback` | 功能未能确认；可见对 driver\_get\_log\_level、vendor\_send\_hci\_cmd 的调用。 | 待确认 | — |
| [0x2a038](0x2a038.c) | `eventDataCallback` | 功能未能确认；可见对 driver\_get\_log\_level、memcpy 的调用。 | 待确认 | — |
| [0x2a164](0x2a164.c) | `goc_vendor_send_hci` | 功能未能确认；可见对 driver\_CsrPmemAlloc、memcpy 的调用。 | 待确认 | — |
| [0x2a234](0x2a234.c) | `goc_vendor_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2a238](0x2a238.c) | `mtk` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2a240](0x2a240.c) | `CsrH4Event` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2a360](0x2a360.c) | `CsrH4Panic` | 将调用转交给 driver\_CsrPanic。 | 已注释 | — |
| [0x2a374](0x2a374.c) | `FUN_0002a374` | 功能未能确认；可见对 driver\_CsrUartDrvRegister 的调用。 | 待确认 | — |
| [0x2a3e0](0x2a3e0.c) | `FUN_0002a3e0` | 功能未能确认；可见对 driver\_CsrPmemFree 的调用。 | 待确认 | — |
| [0x2a404](0x2a404.c) | `CsrH4Initialize` | 功能未能确认；可见对 CsrH4Event 的调用。 | 待确认 | — |
| [0x2a468](0x2a468.c) | `CsrH4Deinitialize` | 功能未能确认；可见对 driver\_CsrQueueMsgTake、driver\_CsrPmemFree 的调用。 | 待确认 | — |
| [0x2a548](0x2a548.c) | `CsrH4RxMsgPut` | 功能未能确认；可见对 CsrH4Event、driver\_CsrTmBlueCoreTransportMsgRx 的调用。 | 待确认 | — |
| [0x2a5b0](0x2a5b0.c) | `FUN_0002a5b0` | 功能未能确认；可见调用方 CsrH4LowLevelPacketReassembly。 | 待确认 | — |
| [0x2a5da](0x2a5da.c) | `FUN_0002a5da` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2a5e8](0x2a5e8.c) | `FUN_0002a5e8` | 功能未能确认；通过 g\_profile\_func + 0x78 处的函数指针间接调用。 | 待确认 | — |
| [0x2a63c](0x2a63c.c) | `FUN_0002a63c` | 功能未能确认；可见对 driver\_CsrPmemAlloc、memcpy 的调用。 | 待确认 | — |
| [0x2a6c0](0x2a6c0.c) | `FUN_0002a6c0` | 功能未能确认；可见对 driver\_get\_log\_level、CsrH4Panic 的调用。 | 待确认 | — |
| [0x2a7c8](0x2a7c8.c) | `FUN_0002a7c8` | 功能未能确认；可见对 driver\_CsrUartDrvLowLevelTransportRx 的调用。 | 待确认 | — |
| [0x2a7f4](0x2a7f4.c) | `processReassembledPacket` | 功能未能确认；可见对 CsrH4RxMsgPut 的调用。 | 待确认 | — |
| [0x2a83c](0x2a83c.c) | `CsrH4LowLevelPacketReassembly` | 功能未能确认；可见对 processReassembledPacket、CsrH4Panic 的调用。 | 待确认 | — |
| [0x2a8e0](0x2a8e0.c) | `FUN_0002a8e0` | 功能未能确认；可见返回表达式 iVar1 + 1。 | 待确认 | — |
| [0x2a8fc](0x2a8fc.c) | `CsrTransportH4Stop` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_CsrUartDrvStop 的调用。 | 待确认 | — |
| [0x2a944](0x2a944.c) | `FUN_0002a944` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_CsrUartDrvStop 的调用。 | 待确认 | — |
| [0x2a9b4](0x2a9b4.c) | `FUN_0002a9b4` | 将调用转交给 CsrH4MsgSend。 | 已注释 | — |
| [0x2a9dc](0x2a9dc.c) | `FUN_0002a9dc` | 将调用转交给 CsrH4MsgSend。 | 已注释 | — |
| [0x2aa3c](0x2aa3c.c) | `Driver_CsrTmBlueCoreH4Init` | 将调用转交给 CsrTmBlueCoreTransportInit。 | 已注释 | — |
| [0x2aa58](0x2aa58.c) | `Driver_CsrTmBlueCoreRegisterUartHandleH4` | 功能未能确认。 | 待确认 | — |
| [0x2aa6c](0x2aa6c.c) | `FUN_0002aa6c` | 通过表中偏移 0x70 处的函数指针转发调用。 | 已注释 | — |
| [0x2aa94](0x2aa94.c) | `FUN_0002aa94` | 功能未能确认；可见调用方 CsrH4MsgSend。 | 待确认 | — |
| [0x2aad4](0x2aad4.c) | `FUN_0002aad4` | 功能未能确认；检查条件 param\_1 == 6。 | 待确认 | — |
| [0x2aae8](0x2aae8.c) | `FUN_0002aae8` | 功能未能确认；可见对 bt\_vendor\_tx\_mct、driver\_CsrPmemFree 的调用。 | 待确认 | — |
| [0x2ab8c](0x2ab8c.c) | `FUN_0002ab8c` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2ac14](0x2ac14.c) | `FUN_0002ac14` | 功能未能确认；可见对 driver\_get\_module、goc\_vendor\_send\_hci 的调用。 | 待确认 | — |
| [0x2ad6c](0x2ad6c.c) | `FUN_0002ad6c` | 功能未能确认；可见对 driver\_CsrQueueMsgTake、driver\_get\_module 的调用。 | 待确认 | — |
| [0x2af04](0x2af04.c) | `CsrH4MsgPump` | 功能未能确认；函数体调用了 FUN\_0002ad6c、FUN\_0002aa6c。 | 待确认 | — |
| [0x2af3c](0x2af3c.c) | `CsrH4MsgSend` | 功能未能确认；可见对 driver\_get\_module、driver\_CsrPmemAlloc 的调用。 | 待确认 | — |
| [0x2b44c](0x2b44c.c) | `CsrH4UartBytesSend` | 功能未能确认；可见对 driver\_CsrUartDrvTx、CsrH4Event 的调用。 | 待确认 | — |
| [0x2b47c](0x2b47c.c) | `FUN_0002b47c` | 功能未能确认。 | 待确认 | — |
| [0x2b4d0](0x2b4d0.c) | `FUN_0002b4d0` | 功能未能确认；可见对 driver\_CsrPmemAlloc、memcpy 的调用。 | 待确认 | — |
| [0x2b500](0x2b500.c) | `FUN_0002b500` | 功能未能确认；可见对 driver\_CsrPmemAlloc、memcpy 的调用。 | 待确认 | — |
| [0x2b58c](0x2b58c.c) | `FUN_0002b58c` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_baudrate 的调用。 | 待确认 | — |
| [0x2b9b8](0x2b9b8.c) | `FUN_0002b9b8` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_CsrUartDrvStop 的调用。 | 待确认 | — |
| [0x2ba6c](0x2ba6c.c) | `FUN_0002ba6c` | 功能未能确认；可见对 driver\_get\_goc\_dir、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2bc80](0x2bc80.c) | `get_pcm_conf` | 功能未能确认；可见对 driver\_get\_pcm\_type、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2bdd8](0x2bdd8.c) | `set_pcm_routing_brcm` | 设置 pcm\_routing\_brcm。 | 已注释 | — |
| [0x2bf48](0x2bf48.c) | `rechange_firmware` | 功能未能确认；可见对 strstr、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2c464](0x2c464.c) | `onHciEvtBrcm` | 处理 HciEvtBrcm 事件。 | 已注释 | — |
| [0x2d228](0x2d228.c) | `download_patch_brcm` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2d578](0x2d578.c) | `FUN_0002d578` | 功能未能确认。 | 待确认 | — |
| [0x2d5a0](0x2d5a0.c) | `FUN_0002d5a0` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2d730](0x2d730.c) | `FUN_0002d730` | 功能未能确认；可见对 driver\_get\_log\_level、strlen 的调用。 | 待确认 | — |
| [0x2d814](0x2d814.c) | `FUN_0002d814` | 功能未能确认；可见对 driver\_CsrPmemAlloc、memcpy 的调用。 | 待确认 | — |
| [0x2d89c](0x2d89c.c) | `get_tag_name` | 读取 tag\_name。 | 已注释 | — |
| [0x2d988](0x2d988.c) | `get_qcom_pcm_conf` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2d9d8](0x2d9d8.c) | `patch_qcom_get_addr_from_file` | 功能未能确认；可见对 access、\_\_xstat 的调用。 | 待确认 | — |
| [0x2dbc8](0x2dbc8.c) | `FUN_0002dbc8` | 功能未能确认；可见对 driver\_get\_log\_level、get\_tag\_name 的调用。 | 待确认 | — |
| [0x2ddec](0x2ddec.c) | `FrameHciPkt` | 功能未能确认；可见对 driver\_get\_log\_level、memcpy 的调用。 | 待确认 | — |
| [0x2ded4](0x2ded4.c) | `rechange_nvm_qcom` | 功能未能确认；可见对 driver\_get\_goc\_dir、sprintf 的调用。 | 待确认 | — |
| [0x2e0dc](0x2e0dc.c) | `FUN_0002e0dc` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_CsrPmemFree 的调用。 | 待确认 | — |
| [0x2e294](0x2e294.c) | `FUN_0002e294` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_baudrate 的调用。 | 待确认 | — |
| [0x2e4e4](0x2e4e4.c) | `FUN_0002e4e4` | 功能未能确认；可见对 driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2e51c](0x2e51c.c) | `rechange_firmware_qcom` | 功能未能确认；可见对 driver\_get\_goc\_dir、sprintf 的调用。 | 待确认 | — |
| [0x2e784](0x2e784.c) | `onHciEvtQcom` | 处理 HciEvtQcom 事件。 | 已注释 | — |
| [0x2ee54](0x2ee54.c) | `FUN_0002ee54` | 功能未能确认；可见对 driver\_get\_log\_level、open 的调用。 | 待确认 | — |
| [0x2ef60](0x2ef60.c) | `PowerUpChip` | 功能未能确认；可见对 driver\_get\_log\_level、open 的调用。 | 待确认 | — |
| [0x2f020](0x2f020.c) | `first_shutdown` | 直接返回常量 0。 | 已注释 | — |
| [0x2f024](0x2f024.c) | `download_patch_qcom` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x2f2b8](0x2f2b8.c) | `onHciEvtnxp` | 处理 HciEvtnxp 事件。 | 已注释 | — |
| [0x2f3f8](0x2f3f8.c) | `download_patch_nxp` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_CsrPmemAlloc 的调用。 | 待确认 | — |
| [0x2f464](0x2f464.c) | `MD5Init` | 功能未能确认。 | 待确认 | — |
| [0x2f494](0x2f494.c) | `MD5Encode` | 功能未能确认。 | 待确认 | — |
| [0x2f4cc](0x2f4cc.c) | `MD5Decode` | 功能未能确认。 | 待确认 | — |
| [0x2f4fc](0x2f4fc.c) | `MD5Transform` | 功能未能确认；可见对 MD5Decode 的调用。 | 待确认 | — |
| [0x2fc3c](0x2fc3c.c) | `MD5Update` | 功能未能确认；可见对 memcpy、MD5Transform 的调用。 | 待确认 | — |
| [0x2fcb4](0x2fcb4.c) | `MD5Final` | 功能未能确认；可见对 MD5Encode、MD5Update 的调用。 | 待确认 | — |
| [0x2fd18](0x2fd18.c) | `GOC_MD5` | 功能未能确认；可见对 MD5Init、MD5Update 的调用。 | 待确认 | — |
| [0x2fd68](0x2fd68.c) | `GOC_MD5_supper_check` | 功能未能确认；可见对 MD5Init、strlen 的调用。 | 待确认 | — |
| [0x2fdbc](0x2fdbc.c) | `GOC_MD5_USBcheck` | 功能未能确认；可见对 MD5Init、MD5Update 的调用。 | 待确认 | — |
| [0x2fe0c](0x2fe0c.c) | `config_init_qcom` | 功能未能确认；可见对 fopen、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x30000](0x30000.c) | `FUN_00030000` | 直接返回常量 1。 | 已注释 | — |
| [0x30002](0x30002.c) | `thunk_FUN_00030006` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30006](0x30006.c) | `FUN_00030006` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30054](0x30054.c) | `config_init_bcm` | 功能未能确认；可见对 fopen、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x3029c](0x3029c.c) | `patch_config_read` | 功能未能确认；可见对 driver\_get\_log\_level、strstr 的调用。 | 待确认 | — |
| [0x30388](0x30388.c) | `patch_config_read_int` | 功能未能确认；可见对 patch\_config\_read、strtol 的调用。 | 待确认 | — |
| [0x303b0](0x303b0.c) | `onHciEvtAic8800` | 处理 HciEvtAic8800 事件。 | 已注释 | — |
| [0x304cc](0x304cc.c) | `download_patch_aic` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_module 的调用。 | 待确认 | — |
| [0x306fc](0x306fc.c) | `CsrAbcspCrcInit` | 将 0xffff 写入 \*param\_1。 | 已注释 | — |
| [0x30704](0x30704.c) | `CsrAbcspCrcUpdate` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x30730](0x30730.c) | `CsrAbcspCrcReverse` | 功能未能确认。 | 待确认 | — |
| [0x30770](0x30770.c) | `CsrAbcspCrcBlock` | 功能未能确认；可见对 CsrAbcspCrcInit、CsrAbcspCrcUpdate 的调用。 | 待确认 | — |
| [0x30798](0x30798.c) | `CsrAbcspEvent` | 功能未能确认；可见对 driver\_CsrTmBluecoreResetIndSend 的调用。 | 待确认 | — |
| [0x307a8](0x307a8.c) | `CsrAbcspRegisterUartHandle` | 功能未能确认。 | 待确认 | — |
| [0x307c0](0x307c0.c) | `CsrAbcspInit` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_module 的调用。 | 待确认 | — |
| [0x30938](0x30938.c) | `CsrAbcspDeinit` | 功能未能确认；可见对 CsrAbcspBcspLeDeinit、CsrAbcspTxMsgQueueClean 的调用。 | 待确认 | — |
| [0x30990](0x30990.c) | `FUN_00030990` | 功能未能确认；可见对 CsrAbcspReqPumpTxMsgs 的调用。 | 待确认 | — |
| [0x309e8](0x309e8.c) | `FUN_000309e8` | 功能未能确认；可见对 driver\_get\_module、memcmp 的调用。 | 待确认 | — |
| [0x30d94](0x30d94.c) | `CsrAbcspBcspLeInit` | 功能未能确认；可见对 CsrAbcspCancelTconfTimer、CsrAbcspCancelTshyTimer 的调用。 | 待确认 | — |
| [0x30de4](0x30de4.c) | `FUN_00030de4` | 功能未能确认；可见对 driver\_get\_log\_level、CsrAbcspStartTconfTimer 的调用。 | 待确认 | — |
| [0x3130c](0x3130c.c) | `CsrAbcspBcspLeDeinit` | 功能未能确认；可见对 CsrAbcspCancelTconfTimer、CsrAbcspCancelTshyTimer 的调用。 | 待确认 | — |
| [0x3131c](0x3131c.c) | `CsrAbcspBcspLeMsgPut` | 功能未能确认；函数体调用了 FUN\_000309e8、FUN\_00030de4。 | 待确认 | — |
| [0x3132c](0x3132c.c) | `CsrAbcspTshyTimedEvent` | 将调用转交给 FUN\_00030de4。 | 已注释 | — |
| [0x31338](0x31338.c) | `CsrAbcspTconfTimedEvent` | 将调用转交给 FUN\_00030de4。 | 已注释 | — |
| [0x31344](0x31344.c) | `CsrAbcspTxMsgQueueClean` | 功能未能确认；可见对 driver\_CsrQueueMsgTake、driver\_CsrPmemFree 的调用。 | 待确认 | — |
| [0x313a0](0x313a0.c) | `CsrAbcspBgintSend` | 功能未能确认；可见对 CsrAbcspMsgSend、driver\_CsrQueueMsgTake 的调用。 | 待确认 | — |
| [0x31410](0x31410.c) | `CsrAbcspPumpTxMsgsOut` | 功能未能确认；可见对 CsrAbcspPumpTxMsgs、CsrAbcspBgintSend 的调用。 | 待确认 | — |
| [0x3141c](0x3141c.c) | `CsrAbcspReqPumpTxMsgs` | 通过表中偏移 0x70 处的函数指针转发调用。 | 已注释 | — |
| [0x31444](0x31444.c) | `FUN_00031444` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x315f8](0x315f8.c) | `FUN_000315f8` | 功能未能确认；可见对 driver\_get\_module、CsrAbcspBcspLeMsgPut 的调用。 | 待确认 | — |
| [0x31740](0x31740.c) | `FUN_00031740` | 功能未能确认；可见对 driver\_get\_module、CsrAbcspEvent 的调用。 | 待确认 | — |
| [0x31b10](0x31b10.c) | `FUN_00031b10` | 功能未能确认；可见对 CsrAbcspEvent、driver\_get\_module 的调用。 | 待确认 | — |
| [0x31fac](0x31fac.c) | `CsrAbcspUartInit` | 功能未能确认。 | 待确认 | — |
| [0x31fcc](0x31fcc.c) | `CsrTmBlueCoreBcspDeliverMsg` | 将调用转交给 FUN\_00031b10，不传入参数。 | 已注释 | — |
| [0x31fd4](0x31fd4.c) | `FUN_00031fd4` | 功能未能确认；可见对 CsrAbcspBcspTimedEvent 的调用。 | 待确认 | — |
| [0x32010](0x32010.c) | `CsrAbcspCancelBcspTimer` | 功能未能确认；可见将 0 写入 DAT\_00145b94 的操作。 | 待确认 | — |
| [0x32048](0x32048.c) | `CsrAbcspStartBcspTimer` | 功能未能确认；可见对 driver\_CsrRandom、CsrAbcspCancelBcspTimer 的调用。 | 待确认 | — |
| [0x320ec](0x320ec.c) | `CsrAbcspCancelTshyTimer` | 功能未能确认；可见将 0 写入 DAT\_00145b98 的操作。 | 待确认 | — |
| [0x32124](0x32124.c) | `CsrAbcspStartTshyTimer` | 功能未能确认；可见对 driver\_get\_log\_level、CsrAbcspCancelTshyTimer 的调用。 | 待确认 | — |
| [0x322c4](0x322c4.c) | `CsrAbcspCancelTconfTimer` | 功能未能确认；可见将 0 写入 DAT\_00145b9c 的操作。 | 待确认 | — |
| [0x322fc](0x322fc.c) | `CsrAbcspStartTconfTimer` | 功能未能确认；可见对 CsrAbcspCancelTconfTimer、driver\_get\_module 的调用。 | 待确认 | — |
| [0x32480](0x32480.c) | `CsrTransportBcspStop` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_CsrUartDrvStop 的调用。 | 待确认 | — |
| [0x324cc](0x324cc.c) | `FUN_000324cc` | 功能未能确认；可见对 driver\_get\_log\_level、CsrAbcspInit 的调用。 | 待确认 | — |
| [0x32518](0x32518.c) | `CsrTransportBcspRestart` | 功能未能确认；可见对 driver\_get\_log\_level、CsrTransportBcspStop 的调用。 | 待确认 | — |
| [0x325b8](0x325b8.c) | `FUN_000325b8` | 功能未能确认；可见对 driver\_get\_module、CsrAbcspMsgSend 的调用。 | 待确认 | — |
| [0x326f8](0x326f8.c) | `FUN_000326f8` | 功能未能确认；可见对 driver\_CsrQueueMsgStore、CsrAbcspBgintSend 的调用。 | 待确认 | — |
| [0x32720](0x32720.c) | `Driver_CsrTmBlueCoreBcspInit` | 功能未能确认；可见对 driver\_get\_module、Pwd\_mcu\_0304 的调用。 | 待确认 | — |
| [0x32768](0x32768.c) | `Driver_CsrTmBlueCoreRegisterUartHandleBcsp` | 将调用转交给 CsrAbcspRegisterUartHandle，不传入参数。 | 已注释 | — |
| [0x32770](0x32770.c) | `CsrAbcspUartTxBufGet` | 直接返回常量 0x80e。 | 已注释 | — |
| [0x32778](0x32778.c) | `CsrAbcspUartBytesSend` | 功能未能确认；可见对 driver\_CsrUartDrvTx 的调用。 | 待确认 | — |
| [0x327a0](0x327a0.c) | `FUN_000327a0` | 功能未能确认。 | 待确认 | — |
| [0x327e8](0x327e8.c) | `FUN_000327e8` | 功能未能确认；可见对 CsrAbcspTxMsgDone 的调用。 | 待确认 | — |
| [0x32864](0x32864.c) | `FUN_00032864` | 功能未能确认；可见对 CsrAbcspTxSlipSendBuf 的调用。 | 待确认 | — |
| [0x32884](0x32884.c) | `FUN_00032884` | 功能未能确认；可见对 CsrAbcspCancelBcspTimer、CsrAbcspStartBcspTimer 的调用。 | 待确认 | — |
| [0x32890](0x32890.c) | `FUN_00032890` | 功能未能确认；可见对 CsrAbcspTxMsgTaken 的调用。 | 待确认 | — |
| [0x328c4](0x328c4.c) | `FUN_000328c4` | 功能未能确认；可见对 CsrAbcspTxMsgBufGet 的调用。 | 待确认 | — |
| [0x32918](0x32918.c) | `FUN_00032918` | 功能未能确认；可见对 CsrAbcspTxMsgInitRead、CsrAbcspTxMsgLength 的调用。 | 待确认 | — |
| [0x330a4](0x330a4.c) | `FUN_000330a4` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_CsrPanic 的调用。 | 待确认 | — |
| [0x332fc](0x332fc.c) | `CsrAbcspTxMsgInit` | 功能未能确认；可见对 CsrAbcspCancelBcspTimer 的调用。 | 待确认 | — |
| [0x33344](0x33344.c) | `CsrAbcspTxMsgDeinit` | 功能未能确认；可见对 CsrAbcspCancelBcspTimer、CsrAbcspTxMsgDone 的调用。 | 待确认 | — |
| [0x333b8](0x333b8.c) | `CsrAbcspMsgSend` | 功能未能确认；可见对 CsrAbcspEvent、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x3369c](0x3369c.c) | `CsrAbcspPumpTxMsgs` | 功能未能确认；可见对 CsrAbcspTxSlipFlush 的调用。 | 待确认 | — |
| [0x336ac](0x336ac.c) | `CsrAbcspBcspTimedEvent` | 功能未能确认；可见对 CsrAbcspReqPumpTxMsgs 的调用。 | 待确认 | — |
| [0x336ec](0x336ec.c) | `CsrAbcspTxMsgInitRead` | 将 0 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x336f4](0x336f4.c) | `CsrAbcspTxMsgLength` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x336f8](0x336f8.c) | `CsrAbcspTxMsgBufGet` | 功能未能确认。 | 待确认 | — |
| [0x33710](0x33710.c) | `CsrAbcspTxMsgTaken` | 功能未能确认。 | 待确认 | — |
| [0x33718](0x33718.c) | `CsrAbcspTxMsgDone` | 将调用转交给 driver\_CsrPmemFree。 | 已注释 | — |
| [0x33724](0x33724.c) | `FUN_00033724` | 功能未能确认；可见对 CsrAbcspUartTxBufGet 的调用。 | 待确认 | — |
| [0x33760](0x33760.c) | `FUN_00033760` | 功能未能确认；可见对 driver\_get\_module 的调用。 | 待确认 | — |
| [0x339b8](0x339b8.c) | `CsrAbcspTxSlipInit` | 功能未能确认。 | 待确认 | — |
| [0x339d4](0x339d4.c) | `CsrAbcspTxSlipMsgDelim` | 功能未能确认；函数体调用了 FUN\_00033724。 | 待确认 | — |
| [0x33a08](0x33a08.c) | `CsrAbcspTxSlipSendBuf` | 功能未能确认；可见对 CsrAbcspCrcUpdate 的调用。 | 待确认 | — |
| [0x33a40](0x33a40.c) | `CsrAbcspTxSlipFlush` | 功能未能确认；可见对 CsrAbcspUartBytesSend 的调用。 | 待确认 | — |
| [0x33a84](0x33a84.c) | `rtl_get_local_addr` | 返回表达式 &amp;DAT\_00145ba0 的值。 | 已注释 | — |
| [0x33a90](0x33a90.c) | `print_hex` | 功能未能确认；可见对 snprintf、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x33b14](0x33b14.c) | `FUN_00033b14` | 功能未能确认；可见对 driver\_get\_goc\_dir、sprintf 的调用。 | 待确认 | — |
| [0x346a0](0x346a0.c) | `rtl_set_config_addr` | 功能未能确认；可见对 driver\_get\_log\_level、sprintf 的调用。 | 待确认 | — |
| [0x347c8](0x347c8.c) | `get_cur_firmware_index` | 读取 cur\_firmware\_index。 | 已注释 | — |
| [0x347d4](0x347d4.c) | `prepare_patch` | 功能未能确认；可见对 driver\_get\_log\_level、exit 的调用。 | 待确认 | — |
| [0x349a4](0x349a4.c) | `send_hci_cmd` | 发送 hci\_cmd。 | 已注释 | — |
| [0x34a30](0x34a30.c) | `send_next_cmd` | 发送 next\_cmd。 | 已注释 | — |
| [0x34f64](0x34f64.c) | `onHciEvtRtl` | 处理 HciEvtRtl 事件。 | 已注释 | — |
| [0x35590](0x35590.c) | `FUN_00035590` | 功能未能确认；可见对 driver\_get\_log\_level、exit 的调用。 | 待确认 | — |
| [0x35654](0x35654.c) | `FUN_00035654` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_baudrate 的调用。 | 待确认 | — |
| [0x356b4](0x356b4.c) | `send_hci_driver_change_baudrate` | 发送 hci\_driver\_change\_baudrate。 | 已注释 | — |
| [0x357a8](0x357a8.c) | `download_patch_rtl` | 功能未能确认；可见对 driver\_get\_log\_level、driver\_get\_module 的调用。 | 待确认 | — |
| [0x35f48](0x35f48.c) | `FUN_00035f48` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x35f7a](0x35f7a.c) | `FUN_00035f7a` | 功能未能确认；可见对 driver\_get\_module、driver\_get\_log\_level 的调用。 | 待确认 | — |
| [0x36378](0x36378.c) | `FUN_00036378` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000363a8） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x365f0](0x365f0.c) | `FUN_000365f0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00036630） .text Thumb，入口 cmp r1, #0。核对间接跳转目标及返回寄存器 |
| [0x368ac](0x368ac.c) | `_fini` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x37908](0x37908.c) | `thunk_FUN_00037ae4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x37ae4](0x37ae4.c) | `FUN_00037ae4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x37f10](0x37f10.c) | `FUN_00037f10` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x3990c](0x3990c.c) | `FUN_0003990c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | unresolved 存在坏指令警告，无显式停止 .rodata Thumb，入口 asrs r4, r5, #0xf。查找内嵌载荷装载基址与引用 |
| [0x3bcca](0x3bcca.c) | `FUN_0003bcca` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x3e8ca](0x3e8ca.c) | `FUN_0003e8ca` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x40786](0x40786.c) | `FUN_00040786` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x40f5c](0x40f5c.c) | `FUN_00040f5c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x41904](0x41904.c) | `FUN_00041904` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x41942](0x41942.c) | `FUN_00041942` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x42054](0x42054.c) | `FUN_00042054` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x453ea](0x453ea.c) | `FUN_000453ea` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x45536](0x45536.c) | `FUN_00045536` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x459e6](0x459e6.c) | `FUN_000459e6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x468fc](0x468fc.c) | `FUN_000468fc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x4f692](0x4f692.c) | `FUN_0004f692` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x53116](0x53116.c) | `FUN_00053116` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x53a9e](0x53a9e.c) | `FUN_00053a9e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x783f2](0x783f2.c) | `FUN_000783f2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x79294](0x79294.c) | `FUN_00079294` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x79454](0x79454.c) | `FUN_00079454` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x798f6](0x798f6.c) | `FUN_000798f6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | unresolved 指令边界重叠（0x0007997a） .rodata Thumb，入口 push.w {r0, r4, r5, r6, r7, r8, sb, sl, fp, lr}。查找内嵌载荷装载基址与引用 |
| [0x79faa](0x79faa.c) | `FUN_00079faa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x7a2fe](0x7a2fe.c) | `FUN_0007a2fe` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x7c29e](0x7c29e.c) | `FUN_0007c29e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x7e314](0x7e314.c) | `FUN_0007e314` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | unresolved 指令边界重叠（0x0007e354） .rodata Thumb，入口 push {r4, r5, r6, r7, lr}。查找内嵌载荷装载基址与引用 |
| [0x7edba](0x7edba.c) | `FUN_0007edba` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x842d0](0x842d0.c) | `FUN_000842d0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x85b72](0x85b72.c) | `FUN_00085b72` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x85cf2](0x85cf2.c) | `FUN_00085cf2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x85dc4](0x85dc4.c) | `FUN_00085dc4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x861b4](0x861b4.c) | `FUN_000861b4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | unresolved 指令边界重叠（0x000866ca） .rodata Thumb，入口 push {r4, r5, r6, lr}。查找内嵌载荷装载基址与引用 |
| [0x861c2](0x861c2.c) | `FUN_000861c2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | unresolved 指令边界重叠（0x000866ca） .rodata Thumb，入口 muls r5, r1, r5。查找内嵌载荷装载基址与引用 |
| [0x863d8](0x863d8.c) | `FUN_000863d8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x86424](0x86424.c) | `FUN_00086424` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | unresolved 指令边界重叠（0x000866ca） .rodata Thumb，入口 ldrb r2, \[r2, r7\]。查找内嵌载荷装载基址与引用 |
| [0x867d6](0x867d6.c) | `FUN_000867d6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x886bc](0x886bc.c) | `FUN_000886bc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x8909a](0x8909a.c) | `FUN_0008909a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | unresolved 指令边界重叠（0x000890d8） .rodata Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。查找内嵌载荷装载基址与引用 |
| [0x8ad88](0x8ad88.c) | `FUN_0008ad88` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x8b45e](0x8b45e.c) | `FUN_0008b45e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x8c2dc](0x8c2dc.c) | `FUN_0008c2dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x9997c](0x9997c.c) | `FUN_0009997c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x99b20](0x99b20.c) | `FUN_00099b20` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x99e3a](0x99e3a.c) | `FUN_00099e3a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | unresolved 存在坏指令警告，无显式停止 .rodata Thumb，入口 push.w {r2, r3, r4, r5, r6, r7, r8, sb, sl, lr}。查找内嵌载荷装载基址与引用 |
| [0x9b782](0x9b782.c) | `FUN_0009b782` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x9b7a4](0x9b7a4.c) | `FUN_0009b7a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x9c764](0x9c764.c) | `FUN_0009c764` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xa8696](0xa8696.c) | `FUN_000a8696` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xa88e0](0xa88e0.c) | `FUN_000a88e0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xa891e](0xa891e.c) | `FUN_000a891e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xa8ab4](0xa8ab4.c) | `FUN_000a8ab4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xa8d32](0xa8d32.c) | `FUN_000a8d32` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xa8d7e](0xa8d7e.c) | `FUN_000a8d7e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xa8eae](0xa8eae.c) | `FUN_000a8eae` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | unresolved 指令边界重叠（0x000a8f00） .rodata Thumb，入口 push.w {r2, r3, r4, r5, r6, r7, r8, lr}。查找内嵌载荷装载基址与引用 |
| [0xa9356](0xa9356.c) | `FUN_000a9356` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xaaaf2](0xaaaf2.c) | `FUN_000aaaf2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xaab14](0xaab14.c) | `FUN_000aab14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xac138](0xac138.c) | `FUN_000ac138` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xac166](0xac166.c) | `FUN_000ac166` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xac5a8](0xac5a8.c) | `FUN_000ac5a8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xac5c8](0xac5c8.c) | `FUN_000ac5c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xac806](0xac806.c) | `FUN_000ac806` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xb0012](0xb0012.c) | `FUN_000b0012` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | unresolved 跳转目标未完全恢复（0x000b0012） .rodata ARM，入口 andls pc, sb, r0, lsl #17。查找内嵌载荷装载基址与引用 |
| [0xc330a](0xc330a.c) | `FUN_000c330a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xc40d2](0xc40d2.c) | `FUN_000c40d2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xc40e6](0xc40e6.c) | `FUN_000c40e6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xc4178](0xc4178.c) | `FUN_000c4178` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xc42ca](0xc42ca.c) | `FUN_000c42ca` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xc432c](0xc432c.c) | `FUN_000c432c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xc4374](0xc4374.c) | `FUN_000c4374` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xc4f2e](0xc4f2e.c) | `FUN_000c4f2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xc88a4](0xc88a4.c) | `FUN_000c88a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcaaa2](0xcaaa2.c) | `FUN_000caaa2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xcb080](0xcb080.c) | `FUN_000cb080` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xcb120](0xcb120.c) | `FUN_000cb120` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xcb766](0xcb766.c) | `FUN_000cb766` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xcd080](0xcd080.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e8a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd08c](0xcd08c.c) | `<EXTERNAL>::thunk_EXT_FUN_10000a6c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd098](0xcd098.c) | `<EXTERNAL>::thunk_EXT_FUN_1009775c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd0a4](0xcd0a4.c) | `<EXTERNAL>::thunk_EXT_FUN_10005492` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd0b0](0xcd0b0.c) | `<EXTERNAL>::thunk_EXT_FUN_1001ff74` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd0bc](0xcd0bc.c) | `<EXTERNAL>::thunk_EXT_FUN_1001ff94` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd0c8](0xcd0c8.c) | `FUN_000cd0c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd1e4](0xcd1e4.c) | `FUN_000cd1e4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd376](0xcd376.c) | `FUN_000cd376` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd720](0xcd720.c) | `FUN_000cd720` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcd73e](0xcd73e.c) | `FUN_000cd73e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcda9e](0xcda9e.c) | `FUN_000cda9e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcdb52](0xcdb52.c) | `FUN_000cdb52` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcdf40](0xcdf40.c) | `FUN_000cdf40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xce0a4](0xce0a4.c) | `FUN_000ce0a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xce0dc](0xce0dc.c) | `FUN_000ce0dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xce14c](0xce14c.c) | `FUN_000ce14c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xce1c0](0xce1c0.c) | `FUN_000ce1c0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xce214](0xce214.c) | `FUN_000ce214` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcf9ac](0xcf9ac.c) | `FUN_000cf9ac` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcfd64](0xcfd64.c) | `FUN_000cfd64` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xcfe40](0xcfe40.c) | `FUN_000cfe40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xcfec6](0xcfec6.c) | `FUN_000cfec6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd00a4](0xd00a4.c) | `FUN_000d00a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd07d6](0xd07d6.c) | `FUN_000d07d6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd08f0](0xd08f0.c) | `FUN_000d08f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd195e](0xd195e.c) | `FUN_000d195e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd1a3c](0xd1a3c.c) | `FUN_000d1a3c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd1e28](0xd1e28.c) | `FUN_000d1e28` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd1e48](0xd1e48.c) | `FUN_000d1e48` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd227c](0xd227c.c) | `FUN_000d227c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd2298](0xd2298.c) | `FUN_000d2298` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd22c6](0xd22c6.c) | `FUN_000d22c6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd2ce2](0xd2ce2.c) | `FUN_000d2ce2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd2d5a](0xd2d5a.c) | `FUN_000d2d5a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd2f84](0xd2f84.c) | `FUN_000d2f84` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd3002](0xd3002.c) | `FUN_000d3002` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd34c2](0xd34c2.c) | `FUN_000d34c2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd357e](0xd357e.c) | `FUN_000d357e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd36d4](0xd36d4.c) | `FUN_000d36d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd3826](0xd3826.c) | `FUN_000d3826` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd3966](0xd3966.c) | `FUN_000d3966` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd3cd2](0xd3cd2.c) | `FUN_000d3cd2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd41f2](0xd41f2.c) | `FUN_000d41f2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd42be](0xd42be.c) | `FUN_000d42be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd477c](0xd477c.c) | `FUN_000d477c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd4cde](0xd4cde.c) | `FUN_000d4cde` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd4ede](0xd4ede.c) | `FUN_000d4ede` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd4ff0](0xd4ff0.c) | `FUN_000d4ff0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd5012](0xd5012.c) | `FUN_000d5012` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd5096](0xd5096.c) | `FUN_000d5096` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd50ce](0xd50ce.c) | `FUN_000d50ce` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd556e](0xd556e.c) | `FUN_000d556e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd55d6](0xd55d6.c) | `FUN_000d55d6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd5b9c](0xd5b9c.c) | `FUN_000d5b9c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd5bb2](0xd5bb2.c) | `FUN_000d5bb2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd6c5a](0xd6c5a.c) | `FUN_000d6c5a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd6d08](0xd6d08.c) | `FUN_000d6d08` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd7420](0xd7420.c) | `FUN_000d7420` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd7510](0xd7510.c) | `FUN_000d7510` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd7560](0xd7560.c) | `FUN_000d7560` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd75e2](0xd75e2.c) | `FUN_000d75e2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd771a](0xd771a.c) | `FUN_000d771a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd7840](0xd7840.c) | `FUN_000d7840` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd78f6](0xd78f6.c) | `FUN_000d78f6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd79b2](0xd79b2.c) | `FUN_000d79b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd7c30](0xd7c30.c) | `FUN_000d7c30` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd7c9a](0xd7c9a.c) | `FUN_000d7c9a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd7d3a](0xd7d3a.c) | `FUN_000d7d3a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd7d90](0xd7d90.c) | `FUN_000d7d90` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8614](0xd8614.c) | `FUN_000d8614` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd86b2](0xd86b2.c) | `FUN_000d86b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8c50](0xd8c50.c) | `<EXTERNAL>::thunk_EXT_FUN_1000fbdc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8c5c](0xd8c5c.c) | `<EXTERNAL>::thunk_EXT_FUN_10066af8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8c68](0xd8c68.c) | `<EXTERNAL>::thunk_EXT_FUN_100977a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8c74](0xd8c74.c) | `<EXTERNAL>::thunk_EXT_FUN_10097b0c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8c80](0xd8c80.c) | `<EXTERNAL>::thunk_EXT_FUN_1001182e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8c8c](0xd8c8c.c) | `<EXTERNAL>::thunk_EXT_FUN_100162d6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8c98](0xd8c98.c) | `<EXTERNAL>::thunk_EXT_FUN_10014018` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ca4](0xd8ca4.c) | `<EXTERNAL>::thunk_EXT_FUN_1001636e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8cb0](0xd8cb0.c) | `<EXTERNAL>::thunk_EXT_FUN_10097f84` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8cbc](0xd8cbc.c) | `<EXTERNAL>::thunk_EXT_FUN_1001414c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8cc8](0xd8cc8.c) | `<EXTERNAL>::thunk_EXT_FUN_10011700` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8cd4](0xd8cd4.c) | `<EXTERNAL>::thunk_EXT_FUN_10097d08` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ce0](0xd8ce0.c) | `<EXTERNAL>::thunk_EXT_FUN_10000cc6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8cec](0xd8cec.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b24` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8cf8](0xd8cf8.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e86` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d04](0xd8d04.c) | `<EXTERNAL>::thunk_EXT_FUN_10004cb4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d10](0xd8d10.c) | `<EXTERNAL>::thunk_EXT_FUN_10005574` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d1c](0xd8d1c.c) | `<EXTERNAL>::thunk_EXT_FUN_10040e20` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d28](0xd8d28.c) | `<EXTERNAL>::thunk_EXT_FUN_100048a0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d34](0xd8d34.c) | `<EXTERNAL>::thunk_EXT_FUN_10099af4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d40](0xd8d40.c) | `<EXTERNAL>::thunk_EXT_FUN_10021172` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d4c](0xd8d4c.c) | `<EXTERNAL>::thunk_EXT_FUN_100974ca` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d58](0xd8d58.c) | `<EXTERNAL>::thunk_EXT_FUN_1001493e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d64](0xd8d64.c) | `<EXTERNAL>::thunk_EXT_FUN_1000550c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d70](0xd8d70.c) | `<EXTERNAL>::thunk_EXT_FUN_1001489c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d7c](0xd8d7c.c) | `<EXTERNAL>::thunk_EXT_FUN_1000a12a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d88](0xd8d88.c) | `<EXTERNAL>::thunk_EXT_FUN_1000a090` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8d94](0xd8d94.c) | `<EXTERNAL>::thunk_EXT_FUN_10007650` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8da0](0xd8da0.c) | `<EXTERNAL>::thunk_EXT_FUN_10009d02` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8dac](0xd8dac.c) | `<EXTERNAL>::thunk_EXT_FUN_10007a36` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8db8](0xd8db8.c) | `<EXTERNAL>::thunk_EXT_FUN_100247d0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8dc4](0xd8dc4.c) | `<EXTERNAL>::thunk_EXT_FUN_1002293e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8dd0](0xd8dd0.c) | `<EXTERNAL>::thunk_EXT_FUN_1002313c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ddc](0xd8ddc.c) | `<EXTERNAL>::thunk_EXT_FUN_100240b0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8de8](0xd8de8.c) | `<EXTERNAL>::thunk_EXT_FUN_10023e32` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8df4](0xd8df4.c) | `<EXTERNAL>::thunk_EXT_FUN_10023960` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e00](0xd8e00.c) | `<EXTERNAL>::thunk_EXT_FUN_1002343c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e0c](0xd8e0c.c) | `<EXTERNAL>::thunk_EXT_FUN_10021876` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e18](0xd8e18.c) | `<EXTERNAL>::thunk_EXT_FUN_10024b60` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e24](0xd8e24.c) | `<EXTERNAL>::thunk_EXT_FUN_10024ce6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e30](0xd8e30.c) | `<EXTERNAL>::thunk_EXT_FUN_10017b6e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e3c](0xd8e3c.c) | `<EXTERNAL>::thunk_EXT_FUN_10015426` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e48](0xd8e48.c) | `<EXTERNAL>::thunk_EXT_FUN_10005f4e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e54](0xd8e54.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b0a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e60](0xd8e60.c) | `<EXTERNAL>::thunk_EXT_FUN_10097c68` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e6c](0xd8e6c.c) | `<EXTERNAL>::thunk_EXT_FUN_10097dd0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e78](0xd8e78.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a7de` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e84](0xd8e84.c) | `<EXTERNAL>::thunk_EXT_FUN_10099ac8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e90](0xd8e90.c) | `<EXTERNAL>::thunk_EXT_FUN_10046c90` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8e9c](0xd8e9c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d498` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ea8](0xd8ea8.c) | `<EXTERNAL>::thunk_EXT_FUN_10005eb6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8eb4](0xd8eb4.c) | `<EXTERNAL>::thunk_EXT_FUN_1001f1f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ec0](0xd8ec0.c) | `<EXTERNAL>::thunk_EXT_FUN_10078008` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ecc](0xd8ecc.c) | `<EXTERNAL>::thunk_EXT_FUN_100782a8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ed8](0xd8ed8.c) | `<EXTERNAL>::thunk_EXT_FUN_10078074` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ee4](0xd8ee4.c) | `<EXTERNAL>::thunk_EXT_FUN_1007820c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ef0](0xd8ef0.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e3c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8efc](0xd8efc.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c1ee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f08](0xd8f08.c) | `<EXTERNAL>::thunk_EXT_FUN_1004bf74` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f14](0xd8f14.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c0b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f20](0xd8f20.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ce8c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f2c](0xd8f2c.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c9a0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f38](0xd8f38.c) | `<EXTERNAL>::thunk_EXT_FUN_10025fc2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f44](0xd8f44.c) | `<EXTERNAL>::thunk_EXT_FUN_10099aa6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f50](0xd8f50.c) | `<EXTERNAL>::thunk_EXT_FUN_10026386` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xd8f5c](0xd8f5c.c) | `<EXTERNAL>::thunk_EXT_FUN_10066ef6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f68](0xd8f68.c) | `<EXTERNAL>::thunk_EXT_FUN_1006538e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f74](0xd8f74.c) | `<EXTERNAL>::thunk_EXT_FUN_100656f2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f80](0xd8f80.c) | `<EXTERNAL>::thunk_EXT_FUN_1006517c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f8c](0xd8f8c.c) | `<EXTERNAL>::thunk_EXT_FUN_10065100` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8f98](0xd8f98.c) | `<EXTERNAL>::thunk_EXT_FUN_100556ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8fa4](0xd8fa4.c) | `<EXTERNAL>::thunk_EXT_FUN_10058a70` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8fb0](0xd8fb0.c) | `<EXTERNAL>::thunk_EXT_FUN_10058c2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8fbc](0xd8fbc.c) | `<EXTERNAL>::thunk_EXT_FUN_10055416` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8fc8](0xd8fc8.c) | `<EXTERNAL>::thunk_EXT_FUN_10059c56` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8fd4](0xd8fd4.c) | `<EXTERNAL>::thunk_EXT_FUN_10059f2c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8fe0](0xd8fe0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006a340` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8fec](0xd8fec.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d134` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd8ff8](0xd8ff8.c) | `<EXTERNAL>::thunk_EXT_FUN_10083b40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9004](0xd9004.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d80e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9010](0xd9010.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d598` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd901c](0xd901c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e5de` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9028](0xd9028.c) | `<EXTERNAL>::thunk_EXT_FUN_1007f910` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9034](0xd9034.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e312` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9040](0xd9040.c) | `<EXTERNAL>::thunk_EXT_FUN_1007db46` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd904c](0xd904c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007ad06` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9058](0xd9058.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e0fa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9064](0xd9064.c) | `<EXTERNAL>::thunk_EXT_FUN_1007b06c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9070](0xd9070.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e9f6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd907c](0xd907c.c) | `<EXTERNAL>::thunk_EXT_FUN_10035f1a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9088](0xd9088.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a80e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9094](0xd9094.c) | `<EXTERNAL>::thunk_EXT_FUN_1007aba2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd90a0](0xd90a0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a88a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd90ac](0xd90ac.c) | `<EXTERNAL>::thunk_EXT_FUN_1007aa86` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd90b8](0xd90b8.c) | `<EXTERNAL>::thunk_EXT_FUN_10052af2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd90c4](0xd90c4.c) | `<EXTERNAL>::thunk_EXT_FUN_10054c46` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd90d0](0xd90d0.c) | `<EXTERNAL>::thunk_EXT_FUN_10058ef6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd90dc](0xd90dc.c) | `<EXTERNAL>::thunk_EXT_FUN_10052762` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd90e8](0xd90e8.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e5f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd90f4](0xd90f4.c) | `<EXTERNAL>::thunk_EXT_FUN_1005da6c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9100](0xd9100.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e65a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd910c](0xd910c.c) | `<EXTERNAL>::thunk_EXT_FUN_100526d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9118](0xd9118.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e468` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9124](0xd9124.c) | `<EXTERNAL>::thunk_EXT_FUN_1005cd08` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9130](0xd9130.c) | `<EXTERNAL>::thunk_EXT_FUN_1004e82e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd913c](0xd913c.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d806` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9148](0xd9148.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d7c6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9154](0xd9154.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ecda` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9160](0xd9160.c) | `<EXTERNAL>::thunk_EXT_FUN_10003e92` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd916c](0xd916c.c) | `<EXTERNAL>::thunk_EXT_FUN_100035dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9178](0xd9178.c) | `<EXTERNAL>::thunk_EXT_FUN_1003826a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9184](0xd9184.c) | `<EXTERNAL>::thunk_EXT_FUN_1004eac8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9190](0xd9190.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d65c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd919c](0xd919c.c) | `<EXTERNAL>::thunk_EXT_FUN_1004edf6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd91a8](0xd91a8.c) | `<EXTERNAL>::thunk_EXT_FUN_10097fa0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd91b4](0xd91b4.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ef3c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd91c0](0xd91c0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006174a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd91cc](0xd91cc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007c78a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd91d8](0xd91d8.c) | `<EXTERNAL>::thunk_EXT_FUN_1007c902` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd91e4](0xd91e4.c) | `<EXTERNAL>::thunk_EXT_FUN_10053120` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd91f0](0xd91f0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005313e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd91fc](0xd91fc.c) | `<EXTERNAL>::thunk_EXT_FUN_1005314c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9208](0xd9208.c) | `<EXTERNAL>::thunk_EXT_FUN_1005497e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9214](0xd9214.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b54` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9220](0xd9220.c) | `<EXTERNAL>::thunk_EXT_FUN_10067978` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd922c](0xd922c.c) | `<EXTERNAL>::thunk_EXT_FUN_10060a50` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9238](0xd9238.c) | `<EXTERNAL>::thunk_EXT_FUN_1007bd90` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9244](0xd9244.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a91c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9250](0xd9250.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a9c4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd925c](0xd925c.c) | `<EXTERNAL>::thunk_EXT_FUN_10034524` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9268](0xd9268.c) | `<EXTERNAL>::thunk_EXT_FUN_10034486` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9274](0xd9274.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d94` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9280](0xd9280.c) | `<EXTERNAL>::thunk_EXT_FUN_1006bcfc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd928c](0xd928c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006eeba` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9298](0xd9298.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ed28` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd92a4](0xd92a4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f0be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd92b0](0xd92b0.c) | `<EXTERNAL>::thunk_EXT_FUN_100702ce` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd92bc](0xd92bc.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e762` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd92c8](0xd92c8.c) | `<EXTERNAL>::thunk_EXT_FUN_100702b4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd92d4](0xd92d4.c) | `<EXTERNAL>::thunk_EXT_FUN_100859fa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd92e0](0xd92e0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f566` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd92ec](0xd92ec.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ef7a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd92f8](0xd92f8.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e886` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9304](0xd9304.c) | `<EXTERNAL>::thunk_EXT_FUN_1006eb58` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9310](0xd9310.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ec54` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd931c](0xd931c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006d248` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9328](0xd9328.c) | `<EXTERNAL>::thunk_EXT_FUN_1006d5d2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9334](0xd9334.c) | `<EXTERNAL>::thunk_EXT_FUN_1003338c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9340](0xd9340.c) | `<EXTERNAL>::thunk_EXT_FUN_1003031a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd934c](0xd934c.c) | `<EXTERNAL>::thunk_EXT_FUN_100702f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9358](0xd9358.c) | `<EXTERNAL>::thunk_EXT_FUN_1000ffc0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9364](0xd9364.c) | `<EXTERNAL>::thunk_EXT_FUN_10032072` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9370](0xd9370.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd937c](0xd937c.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d7a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9388](0xd9388.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d472` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9394](0xd9394.c) | `<EXTERNAL>::thunk_EXT_FUN_10010150` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd93a0](0xd93a0.c) | `<EXTERNAL>::thunk_EXT_FUN_1003171a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd93ac](0xd93ac.c) | `<EXTERNAL>::thunk_EXT_FUN_10033e14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd93b8](0xd93b8.c) | `<EXTERNAL>::thunk_EXT_FUN_100303a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd93c4](0xd93c4.c) | `<EXTERNAL>::thunk_EXT_FUN_1003083c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd93d0](0xd93d0.c) | `<EXTERNAL>::thunk_EXT_FUN_10032422` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd93dc](0xd93dc.c) | `<EXTERNAL>::thunk_EXT_FUN_100325dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd93e8](0xd93e8.c) | `<EXTERNAL>::thunk_EXT_FUN_1003264c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd93f4](0xd93f4.c) | `<EXTERNAL>::thunk_EXT_FUN_10033966` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9400](0xd9400.c) | `<EXTERNAL>::thunk_EXT_FUN_10033ed6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd940c](0xd940c.c) | `<EXTERNAL>::thunk_EXT_FUN_10031bb2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9418](0xd9418.c) | `<EXTERNAL>::thunk_EXT_FUN_100331c4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9424](0xd9424.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f7b4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9430](0xd9430.c) | `<EXTERNAL>::thunk_EXT_FUN_10070f28` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd943c](0xd943c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e0fc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9448](0xd9448.c) | `<EXTERNAL>::thunk_EXT_FUN_100715ac` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9454](0xd9454.c) | `<EXTERNAL>::thunk_EXT_FUN_10070e18` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9460](0xd9460.c) | `<EXTERNAL>::thunk_EXT_FUN_100362ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd946c](0xd946c.c) | `<EXTERNAL>::thunk_EXT_FUN_10036fe6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9478](0xd9478.c) | `<EXTERNAL>::thunk_EXT_FUN_10036b24` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9484](0xd9484.c) | `<EXTERNAL>::thunk_EXT_FUN_100358c0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9490](0xd9490.c) | `<EXTERNAL>::thunk_EXT_FUN_10037712` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd949c](0xd949c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003812e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd94a8](0xd94a8.c) | `<EXTERNAL>::thunk_EXT_FUN_10038e2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd94b4](0xd94b4.c) | `<EXTERNAL>::thunk_EXT_FUN_100381ee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd94c0](0xd94c0.c) | `<EXTERNAL>::thunk_EXT_FUN_10038242` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd94cc](0xd94cc.c) | `<EXTERNAL>::thunk_EXT_FUN_10062252` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd94d8](0xd94d8.c) | `<EXTERNAL>::thunk_EXT_FUN_1000d858` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd94e4](0xd94e4.c) | `<EXTERNAL>::thunk_EXT_FUN_1000d278` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd94f0](0xd94f0.c) | `<EXTERNAL>::thunk_EXT_FUN_1000bf78` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd94fc](0xd94fc.c) | `<EXTERNAL>::thunk_EXT_FUN_10039f00` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9508](0xd9508.c) | `<EXTERNAL>::thunk_EXT_FUN_1000e2c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9514](0xd9514.c) | `<EXTERNAL>::thunk_EXT_FUN_10039cdc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9960](0xd9960.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e8a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd996c](0xd996c.c) | `<EXTERNAL>::thunk_EXT_FUN_10000a6c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9978](0xd9978.c) | `<EXTERNAL>::thunk_EXT_FUN_1009775c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9984](0xd9984.c) | `<EXTERNAL>::thunk_EXT_FUN_10005492` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9990](0xd9990.c) | `<EXTERNAL>::thunk_EXT_FUN_1001ff74` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd999c](0xd999c.c) | `<EXTERNAL>::thunk_EXT_FUN_1001ff94` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd99a8](0xd99a8.c) | `FUN_000d99a8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9ac4](0xd9ac4.c) | `FUN_000d9ac4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xd9c56](0xd9c56.c) | `FUN_000d9c56` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xda000](0xda000.c) | `FUN_000da000` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xda01e](0xda01e.c) | `FUN_000da01e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xda37e](0xda37e.c) | `FUN_000da37e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xda432](0xda432.c) | `FUN_000da432` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xda820](0xda820.c) | `FUN_000da820` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xda984](0xda984.c) | `FUN_000da984` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xda9bc](0xda9bc.c) | `FUN_000da9bc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdaa2c](0xdaa2c.c) | `FUN_000daa2c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdaaa0](0xdaaa0.c) | `FUN_000daaa0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdaaf4](0xdaaf4.c) | `FUN_000daaf4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdc28c](0xdc28c.c) | `FUN_000dc28c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdc644](0xdc644.c) | `FUN_000dc644` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0xdc720](0xdc720.c) | `FUN_000dc720` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdc7a6](0xdc7a6.c) | `FUN_000dc7a6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdc984](0xdc984.c) | `FUN_000dc984` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdd0b6](0xdd0b6.c) | `FUN_000dd0b6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdd1d0](0xdd1d0.c) | `FUN_000dd1d0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xde23e](0xde23e.c) | `FUN_000de23e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xde31c](0xde31c.c) | `FUN_000de31c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xde708](0xde708.c) | `FUN_000de708` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xde728](0xde728.c) | `FUN_000de728` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdeb5c](0xdeb5c.c) | `FUN_000deb5c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdeb78](0xdeb78.c) | `FUN_000deb78` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdeba6](0xdeba6.c) | `FUN_000deba6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdf5c2](0xdf5c2.c) | `FUN_000df5c2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdf63a](0xdf63a.c) | `FUN_000df63a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdf864](0xdf864.c) | `FUN_000df864` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdf8e2](0xdf8e2.c) | `FUN_000df8e2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdfda2](0xdfda2.c) | `FUN_000dfda2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdfe5e](0xdfe5e.c) | `FUN_000dfe5e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xdffb4](0xdffb4.c) | `FUN_000dffb4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe0106](0xe0106.c) | `FUN_000e0106` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe0246](0xe0246.c) | `FUN_000e0246` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe05b2](0xe05b2.c) | `FUN_000e05b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe0ad2](0xe0ad2.c) | `FUN_000e0ad2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe0b9e](0xe0b9e.c) | `FUN_000e0b9e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe105c](0xe105c.c) | `FUN_000e105c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe15be](0xe15be.c) | `FUN_000e15be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe17be](0xe17be.c) | `FUN_000e17be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe18d0](0xe18d0.c) | `FUN_000e18d0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe18f2](0xe18f2.c) | `FUN_000e18f2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe1976](0xe1976.c) | `FUN_000e1976` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe19ae](0xe19ae.c) | `FUN_000e19ae` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe1e4e](0xe1e4e.c) | `FUN_000e1e4e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe1eb6](0xe1eb6.c) | `FUN_000e1eb6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe247c](0xe247c.c) | `FUN_000e247c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe2492](0xe2492.c) | `FUN_000e2492` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe353a](0xe353a.c) | `FUN_000e353a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe35e8](0xe35e8.c) | `FUN_000e35e8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe3d00](0xe3d00.c) | `FUN_000e3d00` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe3df0](0xe3df0.c) | `FUN_000e3df0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe3e40](0xe3e40.c) | `FUN_000e3e40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe3ec2](0xe3ec2.c) | `FUN_000e3ec2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe3ffa](0xe3ffa.c) | `FUN_000e3ffa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe4120](0xe4120.c) | `FUN_000e4120` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe41d6](0xe41d6.c) | `FUN_000e41d6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe4292](0xe4292.c) | `FUN_000e4292` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe4510](0xe4510.c) | `FUN_000e4510` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe457a](0xe457a.c) | `FUN_000e457a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe461a](0xe461a.c) | `FUN_000e461a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe4670](0xe4670.c) | `FUN_000e4670` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe4ef4](0xe4ef4.c) | `FUN_000e4ef4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe4f92](0xe4f92.c) | `FUN_000e4f92` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5530](0xe5530.c) | `<EXTERNAL>::thunk_EXT_FUN_1000fbdc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe553c](0xe553c.c) | `<EXTERNAL>::thunk_EXT_FUN_10066af8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5548](0xe5548.c) | `<EXTERNAL>::thunk_EXT_FUN_100977a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5554](0xe5554.c) | `<EXTERNAL>::thunk_EXT_FUN_10097b0c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5560](0xe5560.c) | `<EXTERNAL>::thunk_EXT_FUN_1001182e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe556c](0xe556c.c) | `<EXTERNAL>::thunk_EXT_FUN_100162d6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5578](0xe5578.c) | `<EXTERNAL>::thunk_EXT_FUN_10014018` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5584](0xe5584.c) | `<EXTERNAL>::thunk_EXT_FUN_1001636e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5590](0xe5590.c) | `<EXTERNAL>::thunk_EXT_FUN_10097f84` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe559c](0xe559c.c) | `<EXTERNAL>::thunk_EXT_FUN_1001414c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe55a8](0xe55a8.c) | `<EXTERNAL>::thunk_EXT_FUN_10011700` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe55b4](0xe55b4.c) | `<EXTERNAL>::thunk_EXT_FUN_10097d08` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe55c0](0xe55c0.c) | `<EXTERNAL>::thunk_EXT_FUN_10000cc6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe55cc](0xe55cc.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b24` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe55d8](0xe55d8.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e86` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe55e4](0xe55e4.c) | `<EXTERNAL>::thunk_EXT_FUN_10004cb4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe55f0](0xe55f0.c) | `<EXTERNAL>::thunk_EXT_FUN_10005574` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe55fc](0xe55fc.c) | `<EXTERNAL>::thunk_EXT_FUN_10040e20` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5608](0xe5608.c) | `<EXTERNAL>::thunk_EXT_FUN_100048a0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5614](0xe5614.c) | `<EXTERNAL>::thunk_EXT_FUN_10099af4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5620](0xe5620.c) | `<EXTERNAL>::thunk_EXT_FUN_10021172` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe562c](0xe562c.c) | `<EXTERNAL>::thunk_EXT_FUN_100974ca` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5638](0xe5638.c) | `<EXTERNAL>::thunk_EXT_FUN_1001493e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5644](0xe5644.c) | `<EXTERNAL>::thunk_EXT_FUN_1000550c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5650](0xe5650.c) | `<EXTERNAL>::thunk_EXT_FUN_1001489c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe565c](0xe565c.c) | `<EXTERNAL>::thunk_EXT_FUN_1000a12a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5668](0xe5668.c) | `<EXTERNAL>::thunk_EXT_FUN_1000a090` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5674](0xe5674.c) | `<EXTERNAL>::thunk_EXT_FUN_10007650` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5680](0xe5680.c) | `<EXTERNAL>::thunk_EXT_FUN_10009d02` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe568c](0xe568c.c) | `<EXTERNAL>::thunk_EXT_FUN_10007a36` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5698](0xe5698.c) | `<EXTERNAL>::thunk_EXT_FUN_100247d0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe56a4](0xe56a4.c) | `<EXTERNAL>::thunk_EXT_FUN_1002293e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe56b0](0xe56b0.c) | `<EXTERNAL>::thunk_EXT_FUN_1002313c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe56bc](0xe56bc.c) | `<EXTERNAL>::thunk_EXT_FUN_100240b0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe56c8](0xe56c8.c) | `<EXTERNAL>::thunk_EXT_FUN_10023e32` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe56d4](0xe56d4.c) | `<EXTERNAL>::thunk_EXT_FUN_10023960` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe56e0](0xe56e0.c) | `<EXTERNAL>::thunk_EXT_FUN_1002343c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe56ec](0xe56ec.c) | `<EXTERNAL>::thunk_EXT_FUN_10021876` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe56f8](0xe56f8.c) | `<EXTERNAL>::thunk_EXT_FUN_10024b60` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5704](0xe5704.c) | `<EXTERNAL>::thunk_EXT_FUN_10024ce6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5710](0xe5710.c) | `<EXTERNAL>::thunk_EXT_FUN_10017b6e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe571c](0xe571c.c) | `<EXTERNAL>::thunk_EXT_FUN_10015426` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5728](0xe5728.c) | `<EXTERNAL>::thunk_EXT_FUN_10005f4e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5734](0xe5734.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b0a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5740](0xe5740.c) | `<EXTERNAL>::thunk_EXT_FUN_10097c68` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe574c](0xe574c.c) | `<EXTERNAL>::thunk_EXT_FUN_10097dd0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5758](0xe5758.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a7de` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5764](0xe5764.c) | `<EXTERNAL>::thunk_EXT_FUN_10099ac8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5770](0xe5770.c) | `<EXTERNAL>::thunk_EXT_FUN_10046c90` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe577c](0xe577c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d498` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5788](0xe5788.c) | `<EXTERNAL>::thunk_EXT_FUN_10005eb6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5794](0xe5794.c) | `<EXTERNAL>::thunk_EXT_FUN_1001f1f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe57a0](0xe57a0.c) | `<EXTERNAL>::thunk_EXT_FUN_10078008` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe57ac](0xe57ac.c) | `<EXTERNAL>::thunk_EXT_FUN_100782a8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe57b8](0xe57b8.c) | `<EXTERNAL>::thunk_EXT_FUN_10078074` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe57c4](0xe57c4.c) | `<EXTERNAL>::thunk_EXT_FUN_1007820c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe57d0](0xe57d0.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e3c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe57dc](0xe57dc.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c1ee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe57e8](0xe57e8.c) | `<EXTERNAL>::thunk_EXT_FUN_1004bf74` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe57f4](0xe57f4.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c0b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5800](0xe5800.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ce8c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe580c](0xe580c.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c9a0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5818](0xe5818.c) | `<EXTERNAL>::thunk_EXT_FUN_10025fc2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5824](0xe5824.c) | `<EXTERNAL>::thunk_EXT_FUN_10099aa6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5830](0xe5830.c) | `<EXTERNAL>::thunk_EXT_FUN_10026386` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe583c](0xe583c.c) | `<EXTERNAL>::thunk_EXT_FUN_10066ef6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5848](0xe5848.c) | `<EXTERNAL>::thunk_EXT_FUN_1006538e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5854](0xe5854.c) | `<EXTERNAL>::thunk_EXT_FUN_100656f2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5860](0xe5860.c) | `<EXTERNAL>::thunk_EXT_FUN_1006517c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe586c](0xe586c.c) | `<EXTERNAL>::thunk_EXT_FUN_10065100` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5878](0xe5878.c) | `<EXTERNAL>::thunk_EXT_FUN_100556ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5884](0xe5884.c) | `<EXTERNAL>::thunk_EXT_FUN_10058a70` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5890](0xe5890.c) | `<EXTERNAL>::thunk_EXT_FUN_10058c2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe589c](0xe589c.c) | `<EXTERNAL>::thunk_EXT_FUN_10055416` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe58a8](0xe58a8.c) | `<EXTERNAL>::thunk_EXT_FUN_10059c56` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe58b4](0xe58b4.c) | `<EXTERNAL>::thunk_EXT_FUN_10059f2c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe58c0](0xe58c0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006a340` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe58cc](0xe58cc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d134` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe58d8](0xe58d8.c) | `<EXTERNAL>::thunk_EXT_FUN_10083b40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe58e4](0xe58e4.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d80e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe58f0](0xe58f0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d598` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe58fc](0xe58fc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e5de` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5908](0xe5908.c) | `<EXTERNAL>::thunk_EXT_FUN_1007f910` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5914](0xe5914.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e312` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5920](0xe5920.c) | `<EXTERNAL>::thunk_EXT_FUN_1007db46` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe592c](0xe592c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007ad06` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5938](0xe5938.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e0fa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5944](0xe5944.c) | `<EXTERNAL>::thunk_EXT_FUN_1007b06c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5950](0xe5950.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e9f6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe595c](0xe595c.c) | `<EXTERNAL>::thunk_EXT_FUN_10035f1a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5968](0xe5968.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a80e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5974](0xe5974.c) | `<EXTERNAL>::thunk_EXT_FUN_1007aba2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5980](0xe5980.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a88a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe598c](0xe598c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007aa86` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5998](0xe5998.c) | `<EXTERNAL>::thunk_EXT_FUN_10052af2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe59a4](0xe59a4.c) | `<EXTERNAL>::thunk_EXT_FUN_10054c46` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe59b0](0xe59b0.c) | `<EXTERNAL>::thunk_EXT_FUN_10058ef6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe59bc](0xe59bc.c) | `<EXTERNAL>::thunk_EXT_FUN_10052762` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe59c8](0xe59c8.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e5f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe59d4](0xe59d4.c) | `<EXTERNAL>::thunk_EXT_FUN_1005da6c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe59e0](0xe59e0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e65a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe59ec](0xe59ec.c) | `<EXTERNAL>::thunk_EXT_FUN_100526d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe59f8](0xe59f8.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e468` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a04](0xe5a04.c) | `<EXTERNAL>::thunk_EXT_FUN_1005cd08` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a10](0xe5a10.c) | `<EXTERNAL>::thunk_EXT_FUN_1004e82e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a1c](0xe5a1c.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d806` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a28](0xe5a28.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d7c6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a34](0xe5a34.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ecda` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a40](0xe5a40.c) | `<EXTERNAL>::thunk_EXT_FUN_10003e92` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a4c](0xe5a4c.c) | `<EXTERNAL>::thunk_EXT_FUN_100035dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a58](0xe5a58.c) | `<EXTERNAL>::thunk_EXT_FUN_1003826a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a64](0xe5a64.c) | `<EXTERNAL>::thunk_EXT_FUN_1004eac8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a70](0xe5a70.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d65c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a7c](0xe5a7c.c) | `<EXTERNAL>::thunk_EXT_FUN_1004edf6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a88](0xe5a88.c) | `<EXTERNAL>::thunk_EXT_FUN_10097fa0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5a94](0xe5a94.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ef3c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5aa0](0xe5aa0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006174a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5aac](0xe5aac.c) | `<EXTERNAL>::thunk_EXT_FUN_1007c78a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5ab8](0xe5ab8.c) | `<EXTERNAL>::thunk_EXT_FUN_1007c902` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5ac4](0xe5ac4.c) | `<EXTERNAL>::thunk_EXT_FUN_10053120` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5ad0](0xe5ad0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005313e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5adc](0xe5adc.c) | `<EXTERNAL>::thunk_EXT_FUN_1005314c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5ae8](0xe5ae8.c) | `<EXTERNAL>::thunk_EXT_FUN_1005497e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5af4](0xe5af4.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b54` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b00](0xe5b00.c) | `<EXTERNAL>::thunk_EXT_FUN_10067978` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b0c](0xe5b0c.c) | `<EXTERNAL>::thunk_EXT_FUN_10060a50` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b18](0xe5b18.c) | `<EXTERNAL>::thunk_EXT_FUN_1007bd90` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b24](0xe5b24.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a91c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b30](0xe5b30.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a9c4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b3c](0xe5b3c.c) | `<EXTERNAL>::thunk_EXT_FUN_10034524` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b48](0xe5b48.c) | `<EXTERNAL>::thunk_EXT_FUN_10034486` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b54](0xe5b54.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d94` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b60](0xe5b60.c) | `<EXTERNAL>::thunk_EXT_FUN_1006bcfc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b6c](0xe5b6c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006eeba` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b78](0xe5b78.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ed28` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b84](0xe5b84.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f0be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b90](0xe5b90.c) | `<EXTERNAL>::thunk_EXT_FUN_100702ce` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5b9c](0xe5b9c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e762` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5ba8](0xe5ba8.c) | `<EXTERNAL>::thunk_EXT_FUN_100702b4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5bb4](0xe5bb4.c) | `<EXTERNAL>::thunk_EXT_FUN_100859fa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5bc0](0xe5bc0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f566` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5bcc](0xe5bcc.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ef7a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5bd8](0xe5bd8.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e886` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5be4](0xe5be4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006eb58` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5bf0](0xe5bf0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ec54` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5bfc](0xe5bfc.c) | `<EXTERNAL>::thunk_EXT_FUN_1006d248` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c08](0xe5c08.c) | `<EXTERNAL>::thunk_EXT_FUN_1006d5d2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c14](0xe5c14.c) | `<EXTERNAL>::thunk_EXT_FUN_1003338c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c20](0xe5c20.c) | `<EXTERNAL>::thunk_EXT_FUN_1003031a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c2c](0xe5c2c.c) | `<EXTERNAL>::thunk_EXT_FUN_100702f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c38](0xe5c38.c) | `<EXTERNAL>::thunk_EXT_FUN_1000ffc0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c44](0xe5c44.c) | `<EXTERNAL>::thunk_EXT_FUN_10032072` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c50](0xe5c50.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c5c](0xe5c5c.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d7a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c68](0xe5c68.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d472` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c74](0xe5c74.c) | `<EXTERNAL>::thunk_EXT_FUN_10010150` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c80](0xe5c80.c) | `<EXTERNAL>::thunk_EXT_FUN_1003171a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c8c](0xe5c8c.c) | `<EXTERNAL>::thunk_EXT_FUN_10033e14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5c98](0xe5c98.c) | `<EXTERNAL>::thunk_EXT_FUN_100303a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5ca4](0xe5ca4.c) | `<EXTERNAL>::thunk_EXT_FUN_1003083c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5cb0](0xe5cb0.c) | `<EXTERNAL>::thunk_EXT_FUN_10032422` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5cbc](0xe5cbc.c) | `<EXTERNAL>::thunk_EXT_FUN_100325dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5cc8](0xe5cc8.c) | `<EXTERNAL>::thunk_EXT_FUN_1003264c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5cd4](0xe5cd4.c) | `<EXTERNAL>::thunk_EXT_FUN_10033966` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5ce0](0xe5ce0.c) | `<EXTERNAL>::thunk_EXT_FUN_10033ed6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5cec](0xe5cec.c) | `<EXTERNAL>::thunk_EXT_FUN_10031bb2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5cf8](0xe5cf8.c) | `<EXTERNAL>::thunk_EXT_FUN_100331c4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d04](0xe5d04.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f7b4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d10](0xe5d10.c) | `<EXTERNAL>::thunk_EXT_FUN_10070f28` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d1c](0xe5d1c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e0fc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d28](0xe5d28.c) | `<EXTERNAL>::thunk_EXT_FUN_100715ac` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d34](0xe5d34.c) | `<EXTERNAL>::thunk_EXT_FUN_10070e18` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d40](0xe5d40.c) | `<EXTERNAL>::thunk_EXT_FUN_100362ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d4c](0xe5d4c.c) | `<EXTERNAL>::thunk_EXT_FUN_10036fe6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d58](0xe5d58.c) | `<EXTERNAL>::thunk_EXT_FUN_10036b24` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d64](0xe5d64.c) | `<EXTERNAL>::thunk_EXT_FUN_100358c0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d70](0xe5d70.c) | `<EXTERNAL>::thunk_EXT_FUN_10037712` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d7c](0xe5d7c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003812e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d88](0xe5d88.c) | `<EXTERNAL>::thunk_EXT_FUN_10038e2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5d94](0xe5d94.c) | `<EXTERNAL>::thunk_EXT_FUN_100381ee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5da0](0xe5da0.c) | `<EXTERNAL>::thunk_EXT_FUN_10038242` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5dac](0xe5dac.c) | `<EXTERNAL>::thunk_EXT_FUN_10062252` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5db8](0xe5db8.c) | `<EXTERNAL>::thunk_EXT_FUN_1000d858` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5dc4](0xe5dc4.c) | `<EXTERNAL>::thunk_EXT_FUN_1000d278` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5dd0](0xe5dd0.c) | `<EXTERNAL>::thunk_EXT_FUN_1000bf78` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5ddc](0xe5ddc.c) | `<EXTERNAL>::thunk_EXT_FUN_10039f00` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5de8](0xe5de8.c) | `<EXTERNAL>::thunk_EXT_FUN_1000e2c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe5df4](0xe5df4.c) | `<EXTERNAL>::thunk_EXT_FUN_10039cdc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6300](0xe6300.c) | `<EXTERNAL>::thunk_EXT_FUN_100b854a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe631c](0xe631c.c) | `FUN_000e631c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6756](0xe6756.c) | `FUN_000e6756` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe678e](0xe678e.c) | `FUN_000e678e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe67fa](0xe67fa.c) | `FUN_000e67fa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6880](0xe6880.c) | `FUN_000e6880` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6976](0xe6976.c) | `FUN_000e6976` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6a32](0xe6a32.c) | `FUN_000e6a32` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6a44](0xe6a44.c) | `FUN_000e6a44` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6c26](0xe6c26.c) | `FUN_000e6c26` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6cdc](0xe6cdc.c) | `FUN_000e6cdc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6d30](0xe6d30.c) | `FUN_000e6d30` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6df4](0xe6df4.c) | `FUN_000e6df4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6e56](0xe6e56.c) | `FUN_000e6e56` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6e8c](0xe6e8c.c) | `FUN_000e6e8c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe6f5a](0xe6f5a.c) | `FUN_000e6f5a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7060](0xe7060.c) | `FUN_000e7060` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe778e](0xe778e.c) | `FUN_000e778e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7840](0xe7840.c) | `FUN_000e7840` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe79ae](0xe79ae.c) | `FUN_000e79ae` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7a4a](0xe7a4a.c) | `FUN_000e7a4a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7a50](0xe7a50.c) | `FUN_000e7a50` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7bf2](0xe7bf2.c) | `FUN_000e7bf2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7c78](0xe7c78.c) | `FUN_000e7c78` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7ce0](0xe7ce0.c) | `FUN_000e7ce0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7d5c](0xe7d5c.c) | `FUN_000e7d5c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7d7c](0xe7d7c.c) | `FUN_000e7d7c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe7f5c](0xe7f5c.c) | `FUN_000e7f5c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe830a](0xe830a.c) | `FUN_000e830a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe8688](0xe8688.c) | `FUN_000e8688` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe86b8](0xe86b8.c) | `FUN_000e86b8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe87c8](0xe87c8.c) | `FUN_000e87c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe8928](0xe8928.c) | `FUN_000e8928` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe8960](0xe8960.c) | `FUN_000e8960` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe89b2](0xe89b2.c) | `FUN_000e89b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe8a9a](0xe8a9a.c) | `FUN_000e8a9a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe8ae2](0xe8ae2.c) | `FUN_000e8ae2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe8fd0](0xe8fd0.c) | `FUN_000e8fd0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe909e](0xe909e.c) | `FUN_000e909e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe964a](0xe964a.c) | `FUN_000e964a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe9760](0xe9760.c) | `FUN_000e9760` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe991e](0xe991e.c) | `FUN_000e991e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xe9a46](0xe9a46.c) | `FUN_000e9a46` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xea0ec](0xea0ec.c) | `FUN_000ea0ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xea7ec](0xea7ec.c) | `FUN_000ea7ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeac44](0xeac44.c) | `FUN_000eac44` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeaca0](0xeaca0.c) | `FUN_000eaca0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeb060](0xeb060.c) | `FUN_000eb060` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeb0b2](0xeb0b2.c) | `FUN_000eb0b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeb0e0](0xeb0e0.c) | `FUN_000eb0e0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeb362](0xeb362.c) | `FUN_000eb362` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeb410](0xeb410.c) | `FUN_000eb410` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeb4a0](0xeb4a0.c) | `FUN_000eb4a0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeb840](0xeb840.c) | `FUN_000eb840` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeb902](0xeb902.c) | `FUN_000eb902` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeb934](0xeb934.c) | `FUN_000eb934` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xebc8e](0xebc8e.c) | `FUN_000ebc8e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xebe3e](0xebe3e.c) | `FUN_000ebe3e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xebeb4](0xebeb4.c) | `FUN_000ebeb4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xebfe0](0xebfe0.c) | `FUN_000ebfe0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xec186](0xec186.c) | `FUN_000ec186` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xec276](0xec276.c) | `FUN_000ec276` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xec41c](0xec41c.c) | `FUN_000ec41c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xec48a](0xec48a.c) | `FUN_000ec48a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xec4ee](0xec4ee.c) | `FUN_000ec4ee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xec52e](0xec52e.c) | `FUN_000ec52e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xec534](0xec534.c) | `FUN_000ec534` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xec8bc](0xec8bc.c) | `FUN_000ec8bc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xec96c](0xec96c.c) | `FUN_000ec96c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xecd58](0xecd58.c) | `FUN_000ecd58` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xecd90](0xecd90.c) | `FUN_000ecd90` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xecdf0](0xecdf0.c) | `FUN_000ecdf0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xece4e](0xece4e.c) | `FUN_000ece4e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xed31c](0xed31c.c) | `FUN_000ed31c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xed3b4](0xed3b4.c) | `FUN_000ed3b4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xed560](0xed560.c) | `FUN_000ed560` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xed608](0xed608.c) | `FUN_000ed608` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xed87c](0xed87c.c) | `FUN_000ed87c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xed8c8](0xed8c8.c) | `FUN_000ed8c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xed9be](0xed9be.c) | `FUN_000ed9be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeda38](0xeda38.c) | `FUN_000eda38` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xedad0](0xedad0.c) | `FUN_000edad0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xedbb8](0xedbb8.c) | `FUN_000edbb8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xedcbe](0xedcbe.c) | `FUN_000edcbe` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xee0d6](0xee0d6.c) | `FUN_000ee0d6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xee1d4](0xee1d4.c) | `FUN_000ee1d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xee2c0](0xee2c0.c) | `FUN_000ee2c0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xee52a](0xee52a.c) | `FUN_000ee52a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xee558](0xee558.c) | `FUN_000ee558` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xee586](0xee586.c) | `FUN_000ee586` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xee6e2](0xee6e2.c) | `FUN_000ee6e2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xee756](0xee756.c) | `FUN_000ee756` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeec16](0xeec16.c) | `FUN_000eec16` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeecd4](0xeecd4.c) | `FUN_000eecd4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeee4c](0xeee4c.c) | `FUN_000eee4c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeeea4](0xeeea4.c) | `FUN_000eeea4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xef19c](0xef19c.c) | `FUN_000ef19c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xef6da](0xef6da.c) | `FUN_000ef6da` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xef6e0](0xef6e0.c) | `FUN_000ef6e0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xef6e6](0xef6e6.c) | `FUN_000ef6e6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xef976](0xef976.c) | `FUN_000ef976` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xefa54](0xefa54.c) | `FUN_000efa54` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xefbc6](0xefbc6.c) | `FUN_000efbc6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xefc06](0xefc06.c) | `FUN_000efc06` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xefc8e](0xefc8e.c) | `FUN_000efc8e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xefd54](0xefd54.c) | `FUN_000efd54` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xefeda](0xefeda.c) | `FUN_000efeda` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xeff68](0xeff68.c) | `FUN_000eff68` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf0050](0xf0050.c) | `FUN_000f0050` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf0180](0xf0180.c) | `FUN_000f0180` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf01a6](0xf01a6.c) | `FUN_000f01a6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf03e8](0xf03e8.c) | `FUN_000f03e8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf03f8](0xf03f8.c) | `FUN_000f03f8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf07dc](0xf07dc.c) | `FUN_000f07dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf0832](0xf0832.c) | `FUN_000f0832` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf0bec](0xf0bec.c) | `FUN_000f0bec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf0c50](0xf0c50.c) | `FUN_000f0c50` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf1040](0xf1040.c) | `FUN_000f1040` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf1080](0xf1080.c) | `FUN_000f1080` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf118c](0xf118c.c) | `FUN_000f118c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf133c](0xf133c.c) | `FUN_000f133c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf41b2](0xf41b2.c) | `FUN_000f41b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf423e](0xf423e.c) | `FUN_000f423e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf46a6](0xf46a6.c) | `FUN_000f46a6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf46ce](0xf46ce.c) | `FUN_000f46ce` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf46e6](0xf46e6.c) | `FUN_000f46e6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf57be](0xf57be.c) | `FUN_000f57be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf5ab6](0xf5ab6.c) | `FUN_000f5ab6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf5ade](0xf5ade.c) | `FUN_000f5ade` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf64c2](0xf64c2.c) | `FUN_000f64c2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf656c](0xf656c.c) | `FUN_000f656c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf6616](0xf6616.c) | `FUN_000f6616` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf6f50](0xf6f50.c) | `FUN_000f6f50` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf751a](0xf751a.c) | `FUN_000f751a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf7562](0xf7562.c) | `FUN_000f7562` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf7996](0xf7996.c) | `FUN_000f7996` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf7a8a](0xf7a8a.c) | `FUN_000f7a8a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf7ace](0xf7ace.c) | `FUN_000f7ace` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf7b16](0xf7b16.c) | `FUN_000f7b16` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf7bb0](0xf7bb0.c) | `FUN_000f7bb0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf7c0a](0xf7c0a.c) | `FUN_000f7c0a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf7d36](0xf7d36.c) | `FUN_000f7d36` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf7e56](0xf7e56.c) | `FUN_000f7e56` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf8030](0xf8030.c) | `FUN_000f8030` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf80de](0xf80de.c) | `FUN_000f80de` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf816a](0xf816a.c) | `FUN_000f816a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf819e](0xf819e.c) | `FUN_000f819e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf81c8](0xf81c8.c) | `FUN_000f81c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf856e](0xf856e.c) | `FUN_000f856e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf8680](0xf8680.c) | `FUN_000f8680` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf86b4](0xf86b4.c) | `FUN_000f86b4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf8780](0xf8780.c) | `FUN_000f8780` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf88be](0xf88be.c) | `FUN_000f88be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf89c6](0xf89c6.c) | `FUN_000f89c6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf89d2](0xf89d2.c) | `FUN_000f89d2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf8b4c](0xf8b4c.c) | `FUN_000f8b4c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf8b9a](0xf8b9a.c) | `FUN_000f8b9a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf8bee](0xf8bee.c) | `FUN_000f8bee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf8c82](0xf8c82.c) | `FUN_000f8c82` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf8dec](0xf8dec.c) | `FUN_000f8dec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf8f40](0xf8f40.c) | `FUN_000f8f40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9088](0xf9088.c) | `FUN_000f9088` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf90f6](0xf90f6.c) | `FUN_000f90f6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf91a4](0xf91a4.c) | `FUN_000f91a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf91f8](0xf91f8.c) | `FUN_000f91f8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9294](0xf9294.c) | `FUN_000f9294` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf92ba](0xf92ba.c) | `FUN_000f92ba` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf93fa](0xf93fa.c) | `FUN_000f93fa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf944c](0xf944c.c) | `FUN_000f944c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9afc](0xf9afc.c) | `FUN_000f9afc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9b58](0xf9b58.c) | `FUN_000f9b58` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9ba2](0xf9ba2.c) | `FUN_000f9ba2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9ca8](0xf9ca8.c) | `FUN_000f9ca8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9ce8](0xf9ce8.c) | `FUN_000f9ce8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9d08](0xf9d08.c) | `FUN_000f9d08` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9d7e](0xf9d7e.c) | `FUN_000f9d7e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9dde](0xf9dde.c) | `FUN_000f9dde` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9dee](0xf9dee.c) | `FUN_000f9dee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9f26](0xf9f26.c) | `FUN_000f9f26` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xf9fe0](0xf9fe0.c) | `FUN_000f9fe0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfa86e](0xfa86e.c) | `FUN_000fa86e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfac0a](0xfac0a.c) | `FUN_000fac0a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfad34](0xfad34.c) | `FUN_000fad34` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfae46](0xfae46.c) | `FUN_000fae46` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfbf36](0xfbf36.c) | `FUN_000fbf36` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfc57e](0xfc57e.c) | `FUN_000fc57e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfc5e6](0xfc5e6.c) | `FUN_000fc5e6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfcd5e](0xfcd5e.c) | `FUN_000fcd5e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfce6a](0xfce6a.c) | `FUN_000fce6a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfd50c](0xfd50c.c) | `FUN_000fd50c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfd53e](0xfd53e.c) | `FUN_000fd53e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfddae](0xfddae.c) | `FUN_000fddae` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfde2e](0xfde2e.c) | `FUN_000fde2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfe480](0xfe480.c) | `FUN_000fe480` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfe4c4](0xfe4c4.c) | `FUN_000fe4c4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfe53e](0xfe53e.c) | `FUN_000fe53e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfe57a](0xfe57a.c) | `FUN_000fe57a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfe656](0xfe656.c) | `FUN_000fe656` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfe68e](0xfe68e.c) | `FUN_000fe68e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfe798](0xfe798.c) | `FUN_000fe798` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfe8da](0xfe8da.c) | `FUN_000fe8da` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfeb08](0xfeb08.c) | `FUN_000feb08` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfeb36](0xfeb36.c) | `FUN_000feb36` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfeda2](0xfeda2.c) | `FUN_000feda2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfedd6](0xfedd6.c) | `FUN_000fedd6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfef02](0xfef02.c) | `FUN_000fef02` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xfef30](0xfef30.c) | `FUN_000fef30` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0xffeac](0xffeac.c) | `FUN_000ffeac` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1001ca](0x1001ca.c) | `FUN_001001ca` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10023c](0x10023c.c) | `FUN_0010023c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x100274](0x100274.c) | `FUN_00100274` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1002a4](0x1002a4.c) | `FUN_001002a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1005d0](0x1005d0.c) | `FUN_001005d0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x100686](0x100686.c) | `FUN_00100686` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x100796](0x100796.c) | `FUN_00100796` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1007d8](0x1007d8.c) | `FUN_001007d8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x100a86](0x100a86.c) | `FUN_00100a86` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x100ad0](0x100ad0.c) | `FUN_00100ad0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x100c20](0x100c20.c) | `FUN_00100c20` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x100cac](0x100cac.c) | `FUN_00100cac` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x100cd8](0x100cd8.c) | `FUN_00100cd8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x100f4c](0x100f4c.c) | `FUN_00100f4c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x102216](0x102216.c) | `FUN_00102216` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x102362](0x102362.c) | `FUN_00102362` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x102e60](0x102e60.c) | `FUN_00102e60` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x102eb4](0x102eb4.c) | `FUN_00102eb4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x103128](0x103128.c) | `FUN_00103128` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1032dc](0x1032dc.c) | `FUN_001032dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1034e0](0x1034e0.c) | `FUN_001034e0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1035c6](0x1035c6.c) | `FUN_001035c6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10365a](0x10365a.c) | `FUN_0010365a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x103734](0x103734.c) | `FUN_00103734` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x103880](0x103880.c) | `FUN_00103880` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x103938](0x103938.c) | `FUN_00103938` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x103b06](0x103b06.c) | `FUN_00103b06` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x103b30](0x103b30.c) | `FUN_00103b30` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x103c1a](0x103c1a.c) | `FUN_00103c1a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x103d28](0x103d28.c) | `FUN_00103d28` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10453c](0x10453c.c) | `FUN_0010453c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x104610](0x104610.c) | `FUN_00104610` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x104648](0x104648.c) | `FUN_00104648` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x104c36](0x104c36.c) | `FUN_00104c36` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x104c4c](0x104c4c.c) | `FUN_00104c4c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x104d34](0x104d34.c) | `FUN_00104d34` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x104faa](0x104faa.c) | `FUN_00104faa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x105288](0x105288.c) | `FUN_00105288` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10543e](0x10543e.c) | `FUN_0010543e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1054ae](0x1054ae.c) | `FUN_001054ae` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x105518](0x105518.c) | `FUN_00105518` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x105974](0x105974.c) | `FUN_00105974` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x105b1a](0x105b1a.c) | `FUN_00105b1a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x105d8e](0x105d8e.c) | `FUN_00105d8e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x105f84](0x105f84.c) | `FUN_00105f84` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1067a0](0x1067a0.c) | `FUN_001067a0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x106930](0x106930.c) | `FUN_00106930` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1069a8](0x1069a8.c) | `FUN_001069a8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x106d4a](0x106d4a.c) | `FUN_00106d4a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x106e14](0x106e14.c) | `FUN_00106e14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x106e2e](0x106e2e.c) | `FUN_00106e2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x106f40](0x106f40.c) | `FUN_00106f40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x106ffa](0x106ffa.c) | `FUN_00106ffa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1074c0](0x1074c0.c) | `FUN_001074c0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10771a](0x10771a.c) | `FUN_0010771a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x107782](0x107782.c) | `FUN_00107782` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1077ea](0x1077ea.c) | `FUN_001077ea` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x107e98](0x107e98.c) | `FUN_00107e98` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x107ee8](0x107ee8.c) | `FUN_00107ee8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x107f74](0x107f74.c) | `FUN_00107f74` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x108050](0x108050.c) | `FUN_00108050` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1081f0](0x1081f0.c) | `FUN_001081f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x108242](0x108242.c) | `FUN_00108242` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1083d8](0x1083d8.c) | `FUN_001083d8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x108502](0x108502.c) | `FUN_00108502` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10872e](0x10872e.c) | `FUN_0010872e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x108744](0x108744.c) | `FUN_00108744` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x108946](0x108946.c) | `FUN_00108946` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x108f42](0x108f42.c) | `FUN_00108f42` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x108f74](0x108f74.c) | `FUN_00108f74` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x109384](0x109384.c) | `FUN_00109384` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10948e](0x10948e.c) | `FUN_0010948e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x109568](0x109568.c) | `FUN_00109568` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10993c](0x10993c.c) | `FUN_0010993c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x109c56](0x109c56.c) | `FUN_00109c56` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x109d34](0x109d34.c) | `FUN_00109d34` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x109ddc](0x109ddc.c) | `FUN_00109ddc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x109e54](0x109e54.c) | `FUN_00109e54` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x109ef6](0x109ef6.c) | `FUN_00109ef6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10a432](0x10a432.c) | `FUN_0010a432` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10a4b2](0x10a4b2.c) | `FUN_0010a4b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10a84e](0x10a84e.c) | `FUN_0010a84e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10a994](0x10a994.c) | `FUN_0010a994` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10b1b0](0x10b1b0.c) | `FUN_0010b1b0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10b200](0x10b200.c) | `FUN_0010b200` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10b292](0x10b292.c) | `FUN_0010b292` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10b314](0x10b314.c) | `FUN_0010b314` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10b3d4](0x10b3d4.c) | `FUN_0010b3d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10b438](0x10b438.c) | `FUN_0010b438` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10b46a](0x10b46a.c) | `FUN_0010b46a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10b8b8](0x10b8b8.c) | `FUN_0010b8b8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10b90e](0x10b90e.c) | `FUN_0010b90e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10bdc2](0x10bdc2.c) | `FUN_0010bdc2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10be24](0x10be24.c) | `FUN_0010be24` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10c232](0x10c232.c) | `FUN_0010c232` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10c3c0](0x10c3c0.c) | `FUN_0010c3c0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10c5b0](0x10c5b0.c) | `FUN_0010c5b0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10c69a](0x10c69a.c) | `FUN_0010c69a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10c858](0x10c858.c) | `FUN_0010c858` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10c8b2](0x10c8b2.c) | `FUN_0010c8b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10cbc6](0x10cbc6.c) | `FUN_0010cbc6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10cd36](0x10cd36.c) | `FUN_0010cd36` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10cf1a](0x10cf1a.c) | `FUN_0010cf1a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10d0c2](0x10d0c2.c) | `FUN_0010d0c2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10d260](0x10d260.c) | `FUN_0010d260` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10d314](0x10d314.c) | `FUN_0010d314` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10d33c](0x10d33c.c) | `FUN_0010d33c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10dd6e](0x10dd6e.c) | `FUN_0010dd6e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10ddb0](0x10ddb0.c) | `FUN_0010ddb0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10e08a](0x10e08a.c) | `FUN_0010e08a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10e13c](0x10e13c.c) | `FUN_0010e13c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10e1b2](0x10e1b2.c) | `FUN_0010e1b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10e6b0](0x10e6b0.c) | `FUN_0010e6b0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10e720](0x10e720.c) | `FUN_0010e720` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10eb2a](0x10eb2a.c) | `FUN_0010eb2a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10ebf6](0x10ebf6.c) | `FUN_0010ebf6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10f2c6](0x10f2c6.c) | `FUN_0010f2c6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10f31c](0x10f31c.c) | `FUN_0010f31c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10f43a](0x10f43a.c) | `FUN_0010f43a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10f638](0x10f638.c) | `FUN_0010f638` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10f8a8](0x10f8a8.c) | `FUN_0010f8a8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10f9dc](0x10f9dc.c) | `FUN_0010f9dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x10fa4a](0x10fa4a.c) | `FUN_0010fa4a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x110830](0x110830.c) | `FUN_00110830` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x110884](0x110884.c) | `FUN_00110884` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x111514](0x111514.c) | `FUN_00111514` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1115ec](0x1115ec.c) | `FUN_001115ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x111e6c](0x111e6c.c) | `FUN_00111e6c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x111faa](0x111faa.c) | `FUN_00111faa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x111ff4](0x111ff4.c) | `FUN_00111ff4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1135aa](0x1135aa.c) | `FUN_001135aa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11363a](0x11363a.c) | `FUN_0011363a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x114642](0x114642.c) | `FUN_00114642` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x114798](0x114798.c) | `FUN_00114798` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1147c2](0x1147c2.c) | `FUN_001147c2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11485a](0x11485a.c) | `FUN_0011485a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x114886](0x114886.c) | `FUN_00114886` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1148a6](0x1148a6.c) | `FUN_001148a6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x114980](0x114980.c) | `FUN_00114980` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1149d4](0x1149d4.c) | `FUN_001149d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x114a0a](0x114a0a.c) | `FUN_00114a0a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x114d8c](0x114d8c.c) | `FUN_00114d8c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x114db6](0x114db6.c) | `FUN_00114db6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x114e5e](0x114e5e.c) | `FUN_00114e5e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11513a](0x11513a.c) | `FUN_0011513a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x115212](0x115212.c) | `FUN_00115212` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11528c](0x11528c.c) | `FUN_0011528c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x115380](0x115380.c) | `FUN_00115380` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x115442](0x115442.c) | `FUN_00115442` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x115514](0x115514.c) | `FUN_00115514` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1156d6](0x1156d6.c) | `FUN_001156d6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1156f2](0x1156f2.c) | `FUN_001156f2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11576c](0x11576c.c) | `FUN_0011576c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1157b8](0x1157b8.c) | `FUN_001157b8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1159ac](0x1159ac.c) | `FUN_001159ac` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1159ec](0x1159ec.c) | `FUN_001159ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x115a56](0x115a56.c) | `FUN_00115a56` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1161f6](0x1161f6.c) | `FUN_001161f6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1163f8](0x1163f8.c) | `FUN_001163f8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x116428](0x116428.c) | `FUN_00116428` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x116458](0x116458.c) | `FUN_00116458` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x116548](0x116548.c) | `FUN_00116548` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x116812](0x116812.c) | `FUN_00116812` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11684a](0x11684a.c) | `FUN_0011684a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x116896](0x116896.c) | `FUN_00116896` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1168d8](0x1168d8.c) | `FUN_001168d8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x116aa0](0x116aa0.c) | `FUN_00116aa0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x116af2](0x116af2.c) | `FUN_00116af2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x116cee](0x116cee.c) | `FUN_00116cee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x116dc8](0x116dc8.c) | `FUN_00116dc8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117284](0x117284.c) | `FUN_00117284` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1173a6](0x1173a6.c) | `FUN_001173a6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117402](0x117402.c) | `FUN_00117402` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117444](0x117444.c) | `FUN_00117444` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1174ec](0x1174ec.c) | `FUN_001174ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117524](0x117524.c) | `FUN_00117524` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117576](0x117576.c) | `FUN_00117576` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1175d2](0x1175d2.c) | `FUN_001175d2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117624](0x117624.c) | `FUN_00117624` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117682](0x117682.c) | `FUN_00117682` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117b76](0x117b76.c) | `FUN_00117b76` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117bc4](0x117bc4.c) | `FUN_00117bc4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117cd8](0x117cd8.c) | `FUN_00117cd8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117dbc](0x117dbc.c) | `FUN_00117dbc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117e8c](0x117e8c.c) | `FUN_00117e8c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117eb4](0x117eb4.c) | `FUN_00117eb4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117ed4](0x117ed4.c) | `FUN_00117ed4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x117fb8](0x117fb8.c) | `FUN_00117fb8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118000](0x118000.c) | `FUN_00118000` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118030](0x118030.c) | `FUN_00118030` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1181fe](0x1181fe.c) | `FUN_001181fe` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118216](0x118216.c) | `FUN_00118216` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11847e](0x11847e.c) | `FUN_0011847e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118588](0x118588.c) | `FUN_00118588` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118710](0x118710.c) | `FUN_00118710` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11873c](0x11873c.c) | `FUN_0011873c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11884c](0x11884c.c) | `FUN_0011884c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118860](0x118860.c) | `FUN_00118860` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118a2a](0x118a2a.c) | `FUN_00118a2a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118d60](0x118d60.c) | `FUN_00118d60` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118f7a](0x118f7a.c) | `FUN_00118f7a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x118f9a](0x118f9a.c) | `FUN_00118f9a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x119048](0x119048.c) | `FUN_00119048` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1190d2](0x1190d2.c) | `FUN_001190d2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x1191a4](0x1191a4.c) | `FUN_001191a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11929a](0x11929a.c) | `FUN_0011929a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11931a](0x11931a.c) | `FUN_0011931a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x119754](0x119754.c) | `FUN_00119754` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x119eb4](0x119eb4.c) | `FUN_00119eb4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11a2d4](0x11a2d4.c) | `FUN_0011a2d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11a332](0x11a332.c) | `FUN_0011a332` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选、截断 | — |
| [0x11a9c2](0x11a9c2.c) | `FUN_0011a9c2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11a9e4](0x11a9e4.c) | `FUN_0011a9e4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aa5c](0x11aa5c.c) | `FUN_0011aa5c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aa78](0x11aa78.c) | `<EXTERNAL>::thunk_EXT_FUN_10002b7e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aa84](0x11aa84.c) | `<EXTERNAL>::thunk_EXT_FUN_100b854e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aa90](0x11aa90.c) | `<EXTERNAL>::thunk_EXT_FUN_10000fc2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aa9c](0x11aa9c.c) | `<EXTERNAL>::thunk_EXT_FUN_10047a5a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aaa8](0x11aaa8.c) | `<EXTERNAL>::thunk_EXT_FUN_1004733e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aab4](0x11aab4.c) | `<EXTERNAL>::thunk_EXT_FUN_100b83c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aac0](0x11aac0.c) | `<EXTERNAL>::thunk_EXT_FUN_100ba9ee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aacc](0x11aacc.c) | `<EXTERNAL>::thunk_EXT_FUN_10047188` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aad8](0x11aad8.c) | `<EXTERNAL>::thunk_EXT_FUN_1001b0ea` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aae4](0x11aae4.c) | `<EXTERNAL>::thunk_EXT_FUN_1001b182` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aaf0](0x11aaf0.c) | `<EXTERNAL>::thunk_EXT_FUN_1004865a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aafc](0x11aafc.c) | `<EXTERNAL>::thunk_EXT_FUN_1006bdf2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab08](0x11ab08.c) | `<EXTERNAL>::thunk_EXT_FUN_10048768` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab14](0x11ab14.c) | `<EXTERNAL>::thunk_EXT_FUN_100baa82` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab20](0x11ab20.c) | `<EXTERNAL>::thunk_EXT_FUN_10086d46` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab2c](0x11ab2c.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c156` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab38](0x11ab38.c) | `<EXTERNAL>::thunk_EXT_FUN_10048d1e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab44](0x11ab44.c) | `<EXTERNAL>::thunk_EXT_FUN_10049b28` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab50](0x11ab50.c) | `<EXTERNAL>::thunk_EXT_FUN_100494a8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab5c](0x11ab5c.c) | `<EXTERNAL>::thunk_EXT_FUN_10000d68` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab68](0x11ab68.c) | `<EXTERNAL>::thunk_EXT_FUN_100b8546` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab74](0x11ab74.c) | `<EXTERNAL>::thunk_EXT_FUN_1000cc7a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab80](0x11ab80.c) | `<EXTERNAL>::thunk_EXT_FUN_1000db32` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab8c](0x11ab8c.c) | `<EXTERNAL>::thunk_EXT_FUN_1000db86` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ab98](0x11ab98.c) | `<EXTERNAL>::thunk_EXT_FUN_1000b590` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aba4](0x11aba4.c) | `<EXTERNAL>::thunk_EXT_FUN_1000c8c6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11abb0](0x11abb0.c) | `<EXTERNAL>::thunk_EXT_FUN_1000b8d0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11abbc](0x11abbc.c) | `<EXTERNAL>::thunk_EXT_FUN_1000d72a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11abc8](0x11abc8.c) | `<EXTERNAL>::thunk_EXT_FUN_100baa2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11abd4](0x11abd4.c) | `<EXTERNAL>::thunk_EXT_FUN_100b8384` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11abe0](0x11abe0.c) | `<EXTERNAL>::thunk_EXT_FUN_1000c660` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11abec](0x11abec.c) | `<EXTERNAL>::thunk_EXT_FUN_1000b89a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11abf8](0x11abf8.c) | `<EXTERNAL>::thunk_EXT_FUN_1000e374` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac04](0x11ac04.c) | `<EXTERNAL>::thunk_EXT_FUN_1000f184` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac10](0x11ac10.c) | `<EXTERNAL>::thunk_EXT_FUN_100b7fb0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac1c](0x11ac1c.c) | `<EXTERNAL>::thunk_EXT_FUN_1001b07a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac28](0x11ac28.c) | `<EXTERNAL>::thunk_EXT_FUN_1000f604` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac34](0x11ac34.c) | `<EXTERNAL>::thunk_EXT_FUN_10010018` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac40](0x11ac40.c) | `<EXTERNAL>::thunk_EXT_FUN_10010c74` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac4c](0x11ac4c.c) | `<EXTERNAL>::thunk_EXT_FUN_10010e58` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac58](0x11ac58.c) | `<EXTERNAL>::thunk_EXT_FUN_100b8328` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac64](0x11ac64.c) | `<EXTERNAL>::thunk_EXT_FUN_1001028a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac70](0x11ac70.c) | `<EXTERNAL>::thunk_EXT_FUN_1000e784` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac7c](0x11ac7c.c) | `<EXTERNAL>::thunk_EXT_FUN_1000e8b4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac88](0x11ac88.c) | `<EXTERNAL>::thunk_EXT_FUN_1000eb12` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ac94](0x11ac94.c) | `<EXTERNAL>::thunk_EXT_FUN_10049f1a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aca0](0x11aca0.c) | `<EXTERNAL>::thunk_EXT_FUN_10049c4a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11acac](0x11acac.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c8ec` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11acb8](0x11acb8.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ea40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11acc4](0x11acc4.c) | `<EXTERNAL>::thunk_EXT_FUN_1004eada` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11acd0](0x11acd0.c) | `<EXTERNAL>::thunk_EXT_FUN_1004e9b0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11acdc](0x11acdc.c) | `<EXTERNAL>::thunk_EXT_FUN_10015650` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ace8](0x11ace8.c) | `<EXTERNAL>::thunk_EXT_FUN_10016dd0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11acf4](0x11acf4.c) | `<EXTERNAL>::thunk_EXT_FUN_10021a88` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad00](0x11ad00.c) | `<EXTERNAL>::thunk_EXT_FUN_10077acc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad0c](0x11ad0c.c) | `<EXTERNAL>::thunk_EXT_FUN_10021aa8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad18](0x11ad18.c) | `<EXTERNAL>::thunk_EXT_FUN_100baa6c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad24](0x11ad24.c) | `<EXTERNAL>::thunk_EXT_FUN_100149a6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad30](0x11ad30.c) | `<EXTERNAL>::thunk_EXT_FUN_100152a2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad3c](0x11ad3c.c) | `<EXTERNAL>::thunk_EXT_FUN_10015bb4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad48](0x11ad48.c) | `<EXTERNAL>::thunk_EXT_FUN_10014062` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad54](0x11ad54.c) | `<EXTERNAL>::thunk_EXT_FUN_10015750` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad60](0x11ad60.c) | `<EXTERNAL>::thunk_EXT_FUN_100151fa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad6c](0x11ad6c.c) | `<EXTERNAL>::thunk_EXT_FUN_100baa98` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad78](0x11ad78.c) | `<EXTERNAL>::thunk_EXT_FUN_1000331e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad84](0x11ad84.c) | `<EXTERNAL>::thunk_EXT_FUN_10002ef4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad90](0x11ad90.c) | `<EXTERNAL>::thunk_EXT_FUN_10002b82` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ad9c](0x11ad9c.c) | `<EXTERNAL>::thunk_EXT_FUN_100130ea` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ada8](0x11ada8.c) | `<EXTERNAL>::thunk_EXT_FUN_100132f8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11adb4](0x11adb4.c) | `<EXTERNAL>::thunk_EXT_FUN_10013ade` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11adc0](0x11adc0.c) | `<EXTERNAL>::thunk_EXT_FUN_10013b06` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11adcc](0x11adcc.c) | `<EXTERNAL>::thunk_EXT_FUN_100039f8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11add8](0x11add8.c) | `<EXTERNAL>::thunk_EXT_FUN_100038f6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ade4](0x11ade4.c) | `<EXTERNAL>::thunk_EXT_FUN_1001b560` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11adf0](0x11adf0.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ee66` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11adfc](0x11adfc.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ee90` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae08](0x11ae08.c) | `<EXTERNAL>::thunk_EXT_FUN_1001b83c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae14](0x11ae14.c) | `<EXTERNAL>::thunk_EXT_FUN_1001b770` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae20](0x11ae20.c) | `<EXTERNAL>::thunk_EXT_FUN_1001b810` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae2c](0x11ae2c.c) | `<EXTERNAL>::thunk_EXT_FUN_100064e0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae38](0x11ae38.c) | `<EXTERNAL>::thunk_EXT_FUN_10008842` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae44](0x11ae44.c) | `<EXTERNAL>::thunk_EXT_FUN_1000a464` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae50](0x11ae50.c) | `<EXTERNAL>::thunk_EXT_FUN_1000ab4e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae5c](0x11ae5c.c) | `<EXTERNAL>::thunk_EXT_FUN_100073f2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae68](0x11ae68.c) | `<EXTERNAL>::thunk_EXT_FUN_10006b70` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae74](0x11ae74.c) | `<EXTERNAL>::thunk_EXT_FUN_10006b98` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae80](0x11ae80.c) | `<EXTERNAL>::thunk_EXT_FUN_10006bcc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae8c](0x11ae8c.c) | `<EXTERNAL>::thunk_EXT_FUN_10007320` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ae98](0x11ae98.c) | `<EXTERNAL>::thunk_EXT_FUN_100074c6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aea4](0x11aea4.c) | `<EXTERNAL>::thunk_EXT_FUN_10007550` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aeb0](0x11aeb0.c) | `<EXTERNAL>::thunk_EXT_FUN_10007cde` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aebc](0x11aebc.c) | `<EXTERNAL>::thunk_EXT_FUN_10007de2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aec8](0x11aec8.c) | `<EXTERNAL>::thunk_EXT_FUN_10007eba` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aed4](0x11aed4.c) | `<EXTERNAL>::thunk_EXT_FUN_10007eda` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aee0](0x11aee0.c) | `<EXTERNAL>::thunk_EXT_FUN_10007efa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aeec](0x11aeec.c) | `<EXTERNAL>::thunk_EXT_FUN_10008048` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aef8](0x11aef8.c) | `<EXTERNAL>::thunk_EXT_FUN_100080c6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af04](0x11af04.c) | `<EXTERNAL>::thunk_EXT_FUN_10008ed4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af10](0x11af10.c) | `<EXTERNAL>::thunk_EXT_FUN_10009494` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af1c](0x11af1c.c) | `<EXTERNAL>::thunk_EXT_FUN_100094c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af28](0x11af28.c) | `<EXTERNAL>::thunk_EXT_FUN_10009540` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af34](0x11af34.c) | `<EXTERNAL>::thunk_EXT_FUN_10009578` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af40](0x11af40.c) | `<EXTERNAL>::thunk_EXT_FUN_1000aabc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af4c](0x11af4c.c) | `<EXTERNAL>::thunk_EXT_FUN_10009a6a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af58](0x11af58.c) | `<EXTERNAL>::thunk_EXT_FUN_1000959a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af64](0x11af64.c) | `<EXTERNAL>::thunk_EXT_FUN_10007f38` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af70](0x11af70.c) | `<EXTERNAL>::thunk_EXT_FUN_100224f8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af7c](0x11af7c.c) | `<EXTERNAL>::thunk_EXT_FUN_10025e7e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af88](0x11af88.c) | `<EXTERNAL>::thunk_EXT_FUN_10025f2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11af94](0x11af94.c) | `<EXTERNAL>::thunk_EXT_FUN_100261ac` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11afa0](0x11afa0.c) | `<EXTERNAL>::thunk_EXT_FUN_1001aa3a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11afac](0x11afac.c) | `<EXTERNAL>::thunk_EXT_FUN_1004f65c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11afb8](0x11afb8.c) | `<EXTERNAL>::thunk_EXT_FUN_1001aad0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11afc4](0x11afc4.c) | `<EXTERNAL>::thunk_EXT_FUN_1001c8e2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11afd0](0x11afd0.c) | `<EXTERNAL>::thunk_EXT_FUN_10002512` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11afdc](0x11afdc.c) | `<EXTERNAL>::thunk_EXT_FUN_1001e642` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11afe8](0x11afe8.c) | `<EXTERNAL>::thunk_EXT_FUN_1001daca` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11aff4](0x11aff4.c) | `<EXTERNAL>::thunk_EXT_FUN_1001d3b8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b000](0x11b000.c) | `<EXTERNAL>::thunk_EXT_FUN_1001d050` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b00c](0x11b00c.c) | `<EXTERNAL>::thunk_EXT_FUN_1001c0fe` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b018](0x11b018.c) | `<EXTERNAL>::thunk_EXT_FUN_1001da46` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b024](0x11b024.c) | `<EXTERNAL>::thunk_EXT_FUN_100b90e4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b030](0x11b030.c) | `<EXTERNAL>::thunk_EXT_FUN_100b9170` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b03c](0x11b03c.c) | `<EXTERNAL>::thunk_EXT_FUN_100b904c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b048](0x11b048.c) | `<EXTERNAL>::thunk_EXT_FUN_1001fb0a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b054](0x11b054.c) | `<EXTERNAL>::thunk_EXT_FUN_1001d190` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b060](0x11b060.c) | `<EXTERNAL>::thunk_EXT_FUN_1001fc8e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b06c](0x11b06c.c) | `<EXTERNAL>::thunk_EXT_FUN_100b84fc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b078](0x11b078.c) | `<EXTERNAL>::thunk_EXT_FUN_10021476` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b084](0x11b084.c) | `<EXTERNAL>::thunk_EXT_FUN_1002163c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b090](0x11b090.c) | `<EXTERNAL>::thunk_EXT_FUN_100219a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b09c](0x11b09c.c) | `<EXTERNAL>::thunk_EXT_FUN_10005a2e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b0a8](0x11b0a8.c) | `<EXTERNAL>::thunk_EXT_FUN_100048ea` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b0b4](0x11b0b4.c) | `<EXTERNAL>::thunk_EXT_FUN_10004a3e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b0c0](0x11b0c0.c) | `<EXTERNAL>::thunk_EXT_FUN_10004bf2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b0cc](0x11b0cc.c) | `<EXTERNAL>::thunk_EXT_FUN_10004594` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b0d8](0x11b0d8.c) | `<EXTERNAL>::thunk_EXT_FUN_10005182` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b0e4](0x11b0e4.c) | `<EXTERNAL>::thunk_EXT_FUN_1000522c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b0f0](0x11b0f0.c) | `<EXTERNAL>::thunk_EXT_FUN_10089e0e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b0fc](0x11b0fc.c) | `<EXTERNAL>::thunk_EXT_FUN_10089d3e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b108](0x11b108.c) | `<EXTERNAL>::thunk_EXT_FUN_10089538` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b114](0x11b114.c) | `<EXTERNAL>::thunk_EXT_FUN_100208c2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b120](0x11b120.c) | `<EXTERNAL>::thunk_EXT_FUN_10020afc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b12c](0x11b12c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002091c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b138](0x11b138.c) | `<EXTERNAL>::thunk_EXT_FUN_100512f8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b144](0x11b144.c) | `<EXTERNAL>::thunk_EXT_FUN_10089e46` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b150](0x11b150.c) | `<EXTERNAL>::thunk_EXT_FUN_1000257e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b15c](0x11b15c.c) | `<EXTERNAL>::thunk_EXT_FUN_100888b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b168](0x11b168.c) | `<EXTERNAL>::thunk_EXT_FUN_1001bcce` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b174](0x11b174.c) | `<EXTERNAL>::thunk_EXT_FUN_100522c0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b180](0x11b180.c) | `<EXTERNAL>::thunk_EXT_FUN_1000ad96` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b18c](0x11b18c.c) | `<EXTERNAL>::thunk_EXT_FUN_100523f6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b198](0x11b198.c) | `<EXTERNAL>::thunk_EXT_FUN_10026cac` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b1a4](0x11b1a4.c) | `<EXTERNAL>::thunk_EXT_FUN_10026e60` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b1b0](0x11b1b0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005781a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b1bc](0x11b1bc.c) | `<EXTERNAL>::thunk_EXT_FUN_100b7d4a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b1c8](0x11b1c8.c) | `<EXTERNAL>::thunk_EXT_FUN_100baab2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b1d4](0x11b1d4.c) | `<EXTERNAL>::thunk_EXT_FUN_10058f7c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b1e0](0x11b1e0.c) | `<EXTERNAL>::thunk_EXT_FUN_1002778c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b1ec](0x11b1ec.c) | `<EXTERNAL>::thunk_EXT_FUN_10059a68` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b1f8](0x11b1f8.c) | `<EXTERNAL>::thunk_EXT_FUN_10059990` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b204](0x11b204.c) | `<EXTERNAL>::thunk_EXT_FUN_10059a20` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b210](0x11b210.c) | `<EXTERNAL>::thunk_EXT_FUN_1005972c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b21c](0x11b21c.c) | `<EXTERNAL>::thunk_EXT_FUN_100baafe` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b228](0x11b228.c) | `<EXTERNAL>::thunk_EXT_FUN_100784e8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b234](0x11b234.c) | `<EXTERNAL>::thunk_EXT_FUN_1007851c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b240](0x11b240.c) | `<EXTERNAL>::thunk_EXT_FUN_10078538` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b24c](0x11b24c.c) | `<EXTERNAL>::thunk_EXT_FUN_10078b3e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b258](0x11b258.c) | `<EXTERNAL>::thunk_EXT_FUN_100b856a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b264](0x11b264.c) | `<EXTERNAL>::thunk_EXT_FUN_10078566` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b270](0x11b270.c) | `<EXTERNAL>::thunk_EXT_FUN_1007ab1e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b27c](0x11b27c.c) | `<EXTERNAL>::thunk_EXT_FUN_10002556` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b288](0x11b288.c) | `<EXTERNAL>::thunk_EXT_FUN_100789d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b294](0x11b294.c) | `<EXTERNAL>::thunk_EXT_FUN_10078762` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b2a0](0x11b2a0.c) | `<EXTERNAL>::thunk_EXT_FUN_1008b8f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b2ac](0x11b2ac.c) | `<EXTERNAL>::thunk_EXT_FUN_1008bbda` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b2b8](0x11b2b8.c) | `<EXTERNAL>::thunk_EXT_FUN_1008be76` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b2c4](0x11b2c4.c) | `<EXTERNAL>::thunk_EXT_FUN_1008b874` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b2d0](0x11b2d0.c) | `<EXTERNAL>::thunk_EXT_FUN_100671be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b2dc](0x11b2dc.c) | `<EXTERNAL>::thunk_EXT_FUN_100653c0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b2e8](0x11b2e8.c) | `<EXTERNAL>::thunk_EXT_FUN_100677f4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b2f4](0x11b2f4.c) | `<EXTERNAL>::thunk_EXT_FUN_100658d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b300](0x11b300.c) | `<EXTERNAL>::thunk_EXT_FUN_10067118` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b30c](0x11b30c.c) | `<EXTERNAL>::thunk_EXT_FUN_10065926` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b318](0x11b318.c) | `<EXTERNAL>::thunk_EXT_FUN_100743ce` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b324](0x11b324.c) | `<EXTERNAL>::thunk_EXT_FUN_1007474c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b330](0x11b330.c) | `<EXTERNAL>::thunk_EXT_FUN_100938b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b33c](0x11b33c.c) | `<EXTERNAL>::thunk_EXT_FUN_10076cee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b348](0x11b348.c) | `<EXTERNAL>::thunk_EXT_FUN_1007637a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b354](0x11b354.c) | `<EXTERNAL>::thunk_EXT_FUN_10075c96` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b360](0x11b360.c) | `<EXTERNAL>::thunk_EXT_FUN_10076694` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b36c](0x11b36c.c) | `<EXTERNAL>::thunk_EXT_FUN_10075470` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b378](0x11b378.c) | `<EXTERNAL>::thunk_EXT_FUN_10075910` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b384](0x11b384.c) | `<EXTERNAL>::thunk_EXT_FUN_100751bc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b390](0x11b390.c) | `<EXTERNAL>::thunk_EXT_FUN_10075348` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11b39c](0x11b39c.c) | `<EXTERNAL>::thunk_EXT_FUN_10074e3c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b3a8](0x11b3a8.c) | `<EXTERNAL>::thunk_EXT_FUN_10071ce4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b3b4](0x11b3b4.c) | `<EXTERNAL>::thunk_EXT_FUN_10075c10` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b3c0](0x11b3c0.c) | `<EXTERNAL>::thunk_EXT_FUN_10075e9c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b3cc](0x11b3cc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007282e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b3d8](0x11b3d8.c) | `<EXTERNAL>::thunk_EXT_FUN_10004026` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b3e4](0x11b3e4.c) | `<EXTERNAL>::thunk_EXT_FUN_1007b81c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b3f0](0x11b3f0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007b456` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b3fc](0x11b3fc.c) | `<EXTERNAL>::thunk_EXT_FUN_100b8490` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b408](0x11b408.c) | `<EXTERNAL>::thunk_EXT_FUN_100687fe` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b414](0x11b414.c) | `<EXTERNAL>::thunk_EXT_FUN_10068d92` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b420](0x11b420.c) | `<EXTERNAL>::thunk_EXT_FUN_10069c98` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b42c](0x11b42c.c) | `<EXTERNAL>::thunk_EXT_FUN_100697b0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b438](0x11b438.c) | `<EXTERNAL>::thunk_EXT_FUN_1006939a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b444](0x11b444.c) | `<EXTERNAL>::thunk_EXT_FUN_1006a04c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b450](0x11b450.c) | `<EXTERNAL>::thunk_EXT_FUN_1006a90a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b45c](0x11b45c.c) | `<EXTERNAL>::thunk_EXT_FUN_10069664` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b468](0x11b468.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f398` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b474](0x11b474.c) | `<EXTERNAL>::thunk_EXT_FUN_10070cf6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b480](0x11b480.c) | `<EXTERNAL>::thunk_EXT_FUN_100baa1e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b48c](0x11b48c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006efda` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b498](0x11b498.c) | `<EXTERNAL>::thunk_EXT_FUN_1007069e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b4a4](0x11b4a4.c) | `<EXTERNAL>::thunk_EXT_FUN_10070c0c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b4b0](0x11b4b0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f02e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b4bc](0x11b4bc.c) | `<EXTERNAL>::thunk_EXT_FUN_100647b4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b4c8](0x11b4c8.c) | `<EXTERNAL>::thunk_EXT_FUN_100647f4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b4d4](0x11b4d4.c) | `<EXTERNAL>::thunk_EXT_FUN_100629f4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b4e0](0x11b4e0.c) | `<EXTERNAL>::thunk_EXT_FUN_10062976` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b4ec](0x11b4ec.c) | `<EXTERNAL>::thunk_EXT_FUN_10063172` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b4f8](0x11b4f8.c) | `<EXTERNAL>::thunk_EXT_FUN_1006316e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b504](0x11b504.c) | `<EXTERNAL>::thunk_EXT_FUN_100931d0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b510](0x11b510.c) | `<EXTERNAL>::thunk_EXT_FUN_1007f224` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b51c](0x11b51c.c) | `<EXTERNAL>::thunk_EXT_FUN_1009334a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b528](0x11b528.c) | `<EXTERNAL>::thunk_EXT_FUN_100baa40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b534](0x11b534.c) | `<EXTERNAL>::thunk_EXT_FUN_10061f36` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b540](0x11b540.c) | `<EXTERNAL>::thunk_EXT_FUN_100770c4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b54c](0x11b54c.c) | `<EXTERNAL>::thunk_EXT_FUN_100baae2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b558](0x11b558.c) | `<EXTERNAL>::thunk_EXT_FUN_1005dbc0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b564](0x11b564.c) | `<EXTERNAL>::thunk_EXT_FUN_1005d7a2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b570](0x11b570.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e07c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b57c](0x11b57c.c) | `<EXTERNAL>::thunk_EXT_FUN_1005d0cc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b588](0x11b588.c) | `<EXTERNAL>::thunk_EXT_FUN_10071e14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b594](0x11b594.c) | `<EXTERNAL>::thunk_EXT_FUN_10071b5c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b5a0](0x11b5a0.c) | `<EXTERNAL>::thunk_EXT_FUN_10071ba0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b5ac](0x11b5ac.c) | `<EXTERNAL>::thunk_EXT_FUN_1005be42` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b5b8](0x11b5b8.c) | `<EXTERNAL>::thunk_EXT_FUN_1005bdc0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b5c4](0x11b5c4.c) | `<EXTERNAL>::thunk_EXT_FUN_1005b6dc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b5d0](0x11b5d0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005b8ba` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b5dc](0x11b5dc.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e5a2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b5e8](0x11b5e8.c) | `<EXTERNAL>::thunk_EXT_FUN_1008ecc6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b5f4](0x11b5f4.c) | `<EXTERNAL>::thunk_EXT_FUN_1008ee48` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b600](0x11b600.c) | `<EXTERNAL>::thunk_EXT_FUN_1008ff9e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b60c](0x11b60c.c) | `<EXTERNAL>::thunk_EXT_FUN_10090a20` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b618](0x11b618.c) | `<EXTERNAL>::thunk_EXT_FUN_1008e542` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b624](0x11b624.c) | `<EXTERNAL>::thunk_EXT_FUN_10092fe0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b630](0x11b630.c) | `<EXTERNAL>::thunk_EXT_FUN_10091832` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b63c](0x11b63c.c) | `<EXTERNAL>::thunk_EXT_FUN_1008e8c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b648](0x11b648.c) | `<EXTERNAL>::thunk_EXT_FUN_1008dba6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b654](0x11b654.c) | `<EXTERNAL>::thunk_EXT_FUN_1008d512` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b660](0x11b660.c) | `<EXTERNAL>::thunk_EXT_FUN_10091746` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b66c](0x11b66c.c) | `<EXTERNAL>::thunk_EXT_FUN_1005a86a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b678](0x11b678.c) | `<EXTERNAL>::thunk_EXT_FUN_100b7ce2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b684](0x11b684.c) | `<EXTERNAL>::thunk_EXT_FUN_100b7d02` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b690](0x11b690.c) | `<EXTERNAL>::thunk_EXT_FUN_10060266` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b69c](0x11b69c.c) | `<EXTERNAL>::thunk_EXT_FUN_1005ff52` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b6a8](0x11b6a8.c) | `<EXTERNAL>::thunk_EXT_FUN_10061988` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b6b4](0x11b6b4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006da8e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b6c0](0x11b6c0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006b3ea` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b6cc](0x11b6cc.c) | `<EXTERNAL>::thunk_EXT_FUN_1006c1f4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b6d8](0x11b6d8.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e03a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b6e4](0x11b6e4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006c294` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b6f0](0x11b6f0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006be14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b6fc](0x11b6fc.c) | `<EXTERNAL>::thunk_EXT_FUN_1006c3e0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b708](0x11b708.c) | `<EXTERNAL>::thunk_EXT_FUN_10028fc0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b714](0x11b714.c) | `<EXTERNAL>::thunk_EXT_FUN_10059db8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b720](0x11b720.c) | `<EXTERNAL>::thunk_EXT_FUN_1008a4a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b72c](0x11b72c.c) | `<EXTERNAL>::thunk_EXT_FUN_1008aa50` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b738](0x11b738.c) | `<EXTERNAL>::thunk_EXT_FUN_1008a672` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b744](0x11b744.c) | `<EXTERNAL>::thunk_EXT_FUN_1005c858` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b750](0x11b750.c) | `<EXTERNAL>::thunk_EXT_FUN_10028792` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b75c](0x11b75c.c) | `<EXTERNAL>::thunk_EXT_FUN_10028b20` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b768](0x11b768.c) | `<EXTERNAL>::thunk_EXT_FUN_100baa62` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b774](0x11b774.c) | `<EXTERNAL>::thunk_EXT_FUN_10028334` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b780](0x11b780.c) | `<EXTERNAL>::thunk_EXT_FUN_100284bc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b78c](0x11b78c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007f142` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b798](0x11b798.c) | `<EXTERNAL>::thunk_EXT_FUN_10067c6a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b7a4](0x11b7a4.c) | `<EXTERNAL>::thunk_EXT_FUN_1002a48a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b7b0](0x11b7b0.c) | `<EXTERNAL>::thunk_EXT_FUN_10040544` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b7bc](0x11b7bc.c) | `<EXTERNAL>::thunk_EXT_FUN_1003dd92` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b7c8](0x11b7c8.c) | `<EXTERNAL>::thunk_EXT_FUN_1003dd1c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b7d4](0x11b7d4.c) | `<EXTERNAL>::thunk_EXT_FUN_1003e20a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b7e0](0x11b7e0.c) | `<EXTERNAL>::thunk_EXT_FUN_1003db3e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b7ec](0x11b7ec.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d9be` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b7f8](0x11b7f8.c) | `<EXTERNAL>::thunk_EXT_FUN_10038e4c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b804](0x11b804.c) | `<EXTERNAL>::thunk_EXT_FUN_1003aa9e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b810](0x11b810.c) | `<EXTERNAL>::thunk_EXT_FUN_1003909c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b81c](0x11b81c.c) | `<EXTERNAL>::thunk_EXT_FUN_100b7e60` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b828](0x11b828.c) | `<EXTERNAL>::thunk_EXT_FUN_1003f0d6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b834](0x11b834.c) | `<EXTERNAL>::thunk_EXT_FUN_1003bad2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b840](0x11b840.c) | `<EXTERNAL>::thunk_EXT_FUN_1003aeee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b84c](0x11b84c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003b06a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b858](0x11b858.c) | `<EXTERNAL>::thunk_EXT_FUN_1003e9a2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b864](0x11b864.c) | `<EXTERNAL>::thunk_EXT_FUN_1003eb1e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b870](0x11b870.c) | `<EXTERNAL>::thunk_EXT_FUN_1003ad60` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b87c](0x11b87c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002a61c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b888](0x11b888.c) | `<EXTERNAL>::thunk_EXT_FUN_1003a0ae` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b894](0x11b894.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d0b0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b8a0](0x11b8a0.c) | `<EXTERNAL>::thunk_EXT_FUN_1003ca6a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b8ac](0x11b8ac.c) | `<EXTERNAL>::thunk_EXT_FUN_1003cb14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b8b8](0x11b8b8.c) | `<EXTERNAL>::thunk_EXT_FUN_1003c9fa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b8c4](0x11b8c4.c) | `<EXTERNAL>::thunk_EXT_FUN_100394c8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b8d0](0x11b8d0.c) | `<EXTERNAL>::thunk_EXT_FUN_1003ed14` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b8dc](0x11b8dc.c) | `<EXTERNAL>::thunk_EXT_FUN_1003ecd6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b8e8](0x11b8e8.c) | `<EXTERNAL>::thunk_EXT_FUN_1003ecfa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b8f4](0x11b8f4.c) | `<EXTERNAL>::thunk_EXT_FUN_1003a8a4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b900](0x11b900.c) | `<EXTERNAL>::thunk_EXT_FUN_1003c564` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b90c](0x11b90c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003ee18` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b918](0x11b918.c) | `<EXTERNAL>::thunk_EXT_FUN_1003c6c4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b924](0x11b924.c) | `<EXTERNAL>::thunk_EXT_FUN_1003f03e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b930](0x11b930.c) | `<EXTERNAL>::thunk_EXT_FUN_1003e2b2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b93c](0x11b93c.c) | `<EXTERNAL>::thunk_EXT_FUN_10034fd4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b948](0x11b948.c) | `<EXTERNAL>::thunk_EXT_FUN_100309ba` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b954](0x11b954.c) | `<EXTERNAL>::thunk_EXT_FUN_10033c04` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b960](0x11b960.c) | `<EXTERNAL>::thunk_EXT_FUN_100365e2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b96c](0x11b96c.c) | `<EXTERNAL>::thunk_EXT_FUN_10032ebe` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b978](0x11b978.c) | `<EXTERNAL>::thunk_EXT_FUN_10032d28` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b984](0x11b984.c) | `<EXTERNAL>::thunk_EXT_FUN_10032b74` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b990](0x11b990.c) | `<EXTERNAL>::thunk_EXT_FUN_1002c66e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b99c](0x11b99c.c) | `<EXTERNAL>::thunk_EXT_FUN_10030f50` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b9a8](0x11b9a8.c) | `<EXTERNAL>::thunk_EXT_FUN_10030fea` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b9b4](0x11b9b4.c) | `<EXTERNAL>::thunk_EXT_FUN_10036b82` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b9c0](0x11b9c0.c) | `<EXTERNAL>::thunk_EXT_FUN_10036d36` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b9cc](0x11b9cc.c) | `<EXTERNAL>::thunk_EXT_FUN_10036e9a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b9d8](0x11b9d8.c) | `<EXTERNAL>::thunk_EXT_FUN_10036ff8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b9e4](0x11b9e4.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d582` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b9f0](0x11b9f0.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d7f8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11b9fc](0x11b9fc.c) | `<EXTERNAL>::thunk_EXT_FUN_1002e096` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba08](0x11ba08.c) | `<EXTERNAL>::thunk_EXT_FUN_10036f40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba14](0x11ba14.c) | `<EXTERNAL>::thunk_EXT_FUN_10030ddc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba20](0x11ba20.c) | `<EXTERNAL>::thunk_EXT_FUN_10030c8a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba2c](0x11ba2c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003136a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba38](0x11ba38.c) | `<EXTERNAL>::thunk_EXT_FUN_10031478` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba44](0x11ba44.c) | `<EXTERNAL>::thunk_EXT_FUN_100302e8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba50](0x11ba50.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d56a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba5c](0x11ba5c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002ff40` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba68](0x11ba68.c) | `<EXTERNAL>::thunk_EXT_FUN_1002ff56` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba74](0x11ba74.c) | `<EXTERNAL>::thunk_EXT_FUN_1002ff68` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba80](0x11ba80.c) | `<EXTERNAL>::thunk_EXT_FUN_1002ffa4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba8c](0x11ba8c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002ffde` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11ba98](0x11ba98.c) | `<EXTERNAL>::thunk_EXT_FUN_1002c304` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11baa4](0x11baa4.c) | `<EXTERNAL>::thunk_EXT_FUN_1003015c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bab0](0x11bab0.c) | `<EXTERNAL>::thunk_EXT_FUN_100329d4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11babc](0x11babc.c) | `<EXTERNAL>::thunk_EXT_FUN_10032cd4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bac8](0x11bac8.c) | `<EXTERNAL>::thunk_EXT_FUN_1003052a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bad4](0x11bad4.c) | `<EXTERNAL>::thunk_EXT_FUN_10035884` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bae0](0x11bae0.c) | `<EXTERNAL>::thunk_EXT_FUN_10036888` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11baec](0x11baec.c) | `<EXTERNAL>::thunk_EXT_FUN_1002ac06` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11baf8](0x11baf8.c) | `<EXTERNAL>::thunk_EXT_FUN_100321b8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb04](0x11bb04.c) | `<EXTERNAL>::thunk_EXT_FUN_10036b64` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb10](0x11bb10.c) | `<EXTERNAL>::thunk_EXT_FUN_10031084` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb1c](0x11bb1c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d216` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb28](0x11bb28.c) | `<EXTERNAL>::thunk_EXT_FUN_1002ceee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb34](0x11bb34.c) | `<EXTERNAL>::thunk_EXT_FUN_10033b6c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb40](0x11bb40.c) | `<EXTERNAL>::thunk_EXT_FUN_10033ba0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb4c](0x11bb4c.c) | `<EXTERNAL>::thunk_EXT_FUN_10033bc2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb58](0x11bb58.c) | `<EXTERNAL>::thunk_EXT_FUN_1003290a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb64](0x11bb64.c) | `<EXTERNAL>::thunk_EXT_FUN_1002bc20` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb70](0x11bb70.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d088` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb7c](0x11bb7c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002bc4c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb88](0x11bb88.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d134` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bb94](0x11bb94.c) | `<EXTERNAL>::thunk_EXT_FUN_10030962` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bba0](0x11bba0.c) | `<EXTERNAL>::thunk_EXT_FUN_1008149c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bbac](0x11bbac.c) | `<EXTERNAL>::thunk_EXT_FUN_100817fc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bbb8](0x11bbb8.c) | `<EXTERNAL>::thunk_EXT_FUN_100829ee` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bbc4](0x11bbc4.c) | `<EXTERNAL>::thunk_EXT_FUN_100809f4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bbd0](0x11bbd0.c) | `<EXTERNAL>::thunk_EXT_FUN_10080c48` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bbdc](0x11bbdc.c) | `<EXTERNAL>::thunk_EXT_FUN_1008168a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bbe8](0x11bbe8.c) | `<EXTERNAL>::thunk_EXT_FUN_1008156c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bbf4](0x11bbf4.c) | `<EXTERNAL>::thunk_EXT_FUN_1008140e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc00](0x11bc00.c) | `<EXTERNAL>::thunk_EXT_FUN_10080cb4` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc0c](0x11bc0c.c) | `<EXTERNAL>::thunk_EXT_FUN_10082574` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc18](0x11bc18.c) | `<EXTERNAL>::thunk_EXT_FUN_10038166` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc24](0x11bc24.c) | `<EXTERNAL>::thunk_EXT_FUN_10038496` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc30](0x11bc30.c) | `<EXTERNAL>::thunk_EXT_FUN_10037548` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc3c](0x11bc3c.c) | `<EXTERNAL>::thunk_EXT_FUN_100378f2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc48](0x11bc48.c) | `<EXTERNAL>::thunk_EXT_FUN_10093988` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc54](0x11bc54.c) | `<EXTERNAL>::thunk_EXT_FUN_10083076` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc60](0x11bc60.c) | `<EXTERNAL>::thunk_EXT_FUN_10082fbc` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc6c](0x11bc6c.c) | `<EXTERNAL>::thunk_EXT_FUN_10083010` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc78](0x11bc78.c) | `<EXTERNAL>::thunk_EXT_FUN_10082fea` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc84](0x11bc84.c) | `<EXTERNAL>::thunk_EXT_FUN_10043876` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc90](0x11bc90.c) | `<EXTERNAL>::thunk_EXT_FUN_10040c9e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bc9c](0x11bc9c.c) | `<EXTERNAL>::thunk_EXT_FUN_10042258` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bca8](0x11bca8.c) | `<EXTERNAL>::thunk_EXT_FUN_10044b90` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bcb4](0x11bcb4.c) | `<EXTERNAL>::thunk_EXT_FUN_100411c0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bcc0](0x11bcc0.c) | `<EXTERNAL>::thunk_EXT_FUN_1004231c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bccc](0x11bccc.c) | `<EXTERNAL>::thunk_EXT_FUN_1004253a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bcd8](0x11bcd8.c) | `<EXTERNAL>::thunk_EXT_FUN_10042464` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bce4](0x11bce4.c) | `<EXTERNAL>::thunk_EXT_FUN_100b96e0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bcf0](0x11bcf0.c) | `<EXTERNAL>::thunk_EXT_FUN_100b9768` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bcfc](0x11bcfc.c) | `<EXTERNAL>::thunk_EXT_FUN_100bb2f0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd08](0x11bd08.c) | `<EXTERNAL>::thunk_EXT_FUN_100bb210` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd14](0x11bd14.c) | `<EXTERNAL>::thunk_EXT_FUN_100b9658` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd20](0x11bd20.c) | `<EXTERNAL>::thunk_EXT_FUN_100453b0` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd2c](0x11bd2c.c) | `<EXTERNAL>::thunk_EXT_FUN_10045410` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd38](0x11bd38.c) | `<EXTERNAL>::thunk_EXT_FUN_1004561c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd44](0x11bd44.c) | `<EXTERNAL>::thunk_EXT_FUN_100a91f8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd50](0x11bd50.c) | `<EXTERNAL>::thunk_EXT_FUN_1009551a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd5c](0x11bd5c.c) | `<EXTERNAL>::thunk_EXT_FUN_1008419c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd68](0x11bd68.c) | `<EXTERNAL>::thunk_EXT_FUN_100841aa` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd74](0x11bd74.c) | `<EXTERNAL>::thunk_EXT_FUN_10096688` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd80](0x11bd80.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e48` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd8c](0x11bd8c.c) | `<EXTERNAL>::thunk_EXT_FUN_100afee2` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bd98](0x11bd98.c) | `<EXTERNAL>::thunk_EXT_FUN_100b0228` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bda4](0x11bda4.c) | `<EXTERNAL>::thunk_EXT_FUN_100b027c` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bdb0](0x11bdb0.c) | `<EXTERNAL>::thunk_EXT_FUN_100b0338` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bdbc](0x11bdbc.c) | `<EXTERNAL>::thunk_EXT_FUN_100b0358` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bdc8](0x11bdc8.c) | `<EXTERNAL>::thunk_EXT_FUN_10099dc6` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bdd4](0x11bdd4.c) | `<EXTERNAL>::thunk_EXT_FUN_10098b68` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bde0](0x11bde0.c) | `<EXTERNAL>::thunk_EXT_FUN_10098e90` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bdec](0x11bdec.c) | `<EXTERNAL>::thunk_EXT_FUN_10098ae8` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11bdf8](0x11bdf8.c) | `<EXTERNAL>::thunk_EXT_FUN_100b0470` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11be04](0x11be04.c) | `<EXTERNAL>::thunk_EXT_FUN_100b0afe` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11be10](0x11be10.c) | `<EXTERNAL>::thunk_EXT_FUN_10011790` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11be1c](0x11be1c.c) | `<EXTERNAL>::thunk_EXT_FUN_1001189e` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
| [0x11be28](0x11be28.c) | `<EXTERNAL>::thunk_EXT_FUN_10011b2a` | 功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。 | 待确认、只读候选 | — |
