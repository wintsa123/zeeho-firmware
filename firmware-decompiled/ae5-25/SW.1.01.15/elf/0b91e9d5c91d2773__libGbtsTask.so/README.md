<!-- index_readmes.py -->

# libGbtsTask.so · ARM:LE:32:v8 · 0b91e9d5c91d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [内嵌载荷与地址映射](../embedded-review.md)

正文 18,924 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 1,500 · 控制流预警 218 · 已判定 59 · 待运行验证 159

原件路径 `filesystems/spsdk/lib/libGbtsTask.so`

原件 SHA-256 `0b91e9d5c91d2773f14dd6f990539e435494538cbbaabf28243b07b0aeedf92b`

分析输入 SHA-256 `0b91e9d5c91d2773f14dd6f990539e435494538cbbaabf28243b07b0aeedf92b`

## 建议阅读顺序

共享库 · CsrPanicCb、Start\_WatchDog\_Thread、gocsdk\_main。以下功能依据静态注释推断。

- [0xea34c](functions/0xea34c.c) 实现 CsrPanicCb：处理异常、断言或终止执行流程；调用 ap\_is\_log\_enable、get\_log\_level、\_\_android\_log\_print、s、spp\_update\_disconnectind\_except，使用字符串 "PANIC: %s (tech %hhu, reason %hu) "，并访问全局量 DAT\_002fd634，根据条件分支处理。
- [0xea6a4](functions/0xea6a4.c) 实现 Start\_WatchDog\_Thread：初始化、分配或创建对象并建立所需关联；调用 ap\_is\_log\_enable、get\_log\_level、\_\_android\_log\_print、pthread\_attr\_init、pthread\_attr\_setdetachstate，使用字符串 "watchdog not start"，并访问全局量 DAT\_00478734，根据条件分支处理。
- [0xea778](functions/0xea778.c) 实现 gocsdk\_main：处理相关业务逻辑；调用 ap\_is\_log\_enable、get\_log\_level、\_\_android\_log\_print、setbuf、umask，使用字符串 "&gt;&gt;&gt;&gt;&gt;&gt; gocsdk\_main start date:%s %s &lt;&lt;&lt;&lt;&lt;&lt;&lt;"，并访问全局量 DAT\_002fd634，根据条件分支处理。

## 调用线索

[0xdd094](functions/0xdd094.c) → [0xea258](functions/0xea258.c) · [0xea2e0](functions/0xea2e0.c) → [0xea27c](functions/0xea27c.c) · [0xeac40](functions/0xeac40.c) → [0x2fd5c4](functions/0x2fd5c4.c) · [0xeb71c](functions/0xeb71c.c) → [0xeae18](functions/0xeae18.c) · [0xeb71c](functions/0xeb71c.c) → [0xead20](functions/0xead20.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0b91e9d5c91d2773` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0xea0cc | FUN\_000ea0cc | 0xea0c8 和 0xea0ca 顺序装载两个偏移，0xea0cc 的 PUSH 位于相同栈帧内，0xea0d4 依赖前两条加载。从 0xffc60 跟踪的五处调用都指向 0xea0c8，未发现直接进入 +4 的独立调用 |
| 0x2dde64 | FUN\_002dde64 | 0x2ddd1c 的 LDR 取此处 0xfffff121，0x2ddd28 加 PC 得 Thumb 回调 0x2dce4d，0x2ddd2e 传给 CsrCmnListIterate。0x2dde58 到 0x2dde84 为该函数的字面量池 |
| 0x2fe09e | FUN\_002fe09e | libGbtsTask.so .rodata 0x2fe094 至 0x2fe0b0 为带 NUL 的字符串“p pairlist error index:%s %d”，该地址是其偏移 0xa 的字节 |
| 0x2feb56 | FUN\_002feb56 | libGbtsTask.so .rodata 0x2feb40 至 0x2feb59 为带 NUL 的字符串“ap\_send\_opp\_received\_file”，该地址是其偏移 0x16 的字节 |
| 0x3030f4 | FUN\_003030f4 | libGbtsTask.so .rodata 0x3030e4 至 0x3030f4 为带 NUL 的字符串“pan dhcp success”，该地址是其终止字节 |
| 0x3038d0 | FUN\_003038d0 | libGbtsTask.so .rodata 0x30389c 至 0x3038e5 为带 NUL 的字符串“GOC\_BT\_AVRCP\_CT\_SET\_BROWSED\_PLAYER\_CFM received; result: 0x%04x (0x%04x)\\n”，该地址是其偏移 0x34 的字节 |
| 0x308046 | FUN\_00308046 | libGbtsTask.so .rodata 0x30802c 至 0x30805f 为带 NUL 的字符串“CSR\_BT\_RESULT\_CODE\_A2DP\_NOT\_SUPPORTED\_CHANNEL\_MODE ”，该地址是其偏移 0x1a 的字节 |
| 0x30e156 | FUN\_0030e156 | libGbtsTask.so .rodata 0x30e154 至 0x30e193 为带 NUL 的字符串“put index:%d,pbap\_last\_type:%d pbapAppInstData-&gt;downloadType:%d”，该地址是其偏移 0x2 的字节 |
| 0x30e212 | thunk\_FUN\_0030e156 | libGbtsTask.so .rodata 0x30e210 至 0x30e216 为带 NUL 的字符串“传真”，该地址是其偏移 0x2 的字节 |
| 0x30e278 | FUN\_0030e278 | libGbtsTask.so .rodata 0x30e278 至 0x30e27e 为带 NUL 的字符串“DIALED”，该地址是其起始字节 |
| 0x3110b2 | FUN\_003110b2 | libGbtsTask.so .rodata 0x311090 至 0x3110cd 为带 NUL 的字符串“\\nConnect failed - resultCode: 0x%04X, resultSupplier: 0x%04X\\n”，该地址是其偏移 0x22 的字节 |
| 0x312582 | FUN\_00312582 | libGbtsTask.so .rodata 0x312570 至 0x31259a 为带 NUL 的字符串“obexUtilObexDisconnectRequestResultHandler”，该地址是其偏移 0x12 的字节 |
| 0x312b44 | FUN\_00312b44 | libGbtsTask.so .rodata 0x312b18 至 0x312b4c 为带 NUL 的字符串“av CancelAconnect success,set isConnectable to false”，该地址是其偏移 0x2c 的字节 |
| 0x312bfc | FUN\_00312bfc | libGbtsTask.so .rodata 0x312bf8 起 09 00 01 35 03 19 11 0b 09 00 04 35 10 35 符合蓝牙 SDP 服务类 UUID 与协议列表，0x312bfc 是第一项序列的数据长度 3 |
| 0x315ff0 | FUN\_00315ff0 | libGbtsTask.so .rodata 0x315fd4 至 0x315ff8 为带 NUL 的字符串“BtCmConnectAbleReqHandler write scan”，该地址是其偏移 0x1c 的字节 |
| 0x316158 | FUN\_00316158 | libGbtsTask.so .rodata 0x316130 至 0x316169 为带 NUL 的字符串“CsrBtCmDmHciWriteInquiryTransmitPowerLevelCompleteHandler”，该地址是其偏移 0x28 的字节 |
| 0x3161c2 | FUN\_003161c2 | libGbtsTask.so .rodata 0x3161bc 至 0x316209 为带 NUL 的字符串“%s inquiryAppState…TxPowerLevel:%d inquiryDmState:%d globalState:%d”，该地址是其偏移 0x6 的字节 |
| 0x316f86 | FUN\_00316f86 | libGbtsTask.so .rodata 0x316f84 至 0x316fa5 为带 NUL 的字符串“CsrBtCmScDmIoCapabilityRequestRes”，该地址是其偏移 0x2 的字节 |
| 0x318226 | FUN\_00318226 | libGbtsTask.so .rodata 0x318210 至 0x318231 为带 NUL 的字符串“GocBtCmRfcStartInitiateConnection”，该地址是其偏移 0x16 的字节 |
| 0x318e52 | FUN\_00318e52 | libGbtsTask.so .rodata 0x318e48 至 0x318e66 为带 NUL 的字符串“Unhandled BSL prim in BSL main”，该地址是其偏移 0xa 的字节 |
| 0x31ed3e | FUN\_0031ed3e | libGbtsTask.so .rodata 0x31ece4 至 0x31ed6c 为带 NUL 的字符串“D:/PROJECT/CFMOTO\_…tack/hci/blue\_stack/l2cap/l2cap\_acl\_reassembly.c”，该地址是其偏移 0x5a 的字节 |
| 0x31ed76 | FUN\_0031ed76 | libGbtsTask.so .rodata 0x31ed70 至 0x31ed82 为带 NUL 的字符串“L2CAUTO\_FatalError”，该地址是其偏移 0x6 的字节 |
| 0x31ed7a | FUN\_0031ed7a | libGbtsTask.so .rodata 0x31ed70 至 0x31ed82 为带 NUL 的字符串“L2CAUTO\_FatalError”，该地址是其偏移 0xa 的字节 |
| 0x31f1ae | FUN\_0031f1ae | libGbtsTask.so .rodata 0x31f1ac 至 0x31f1c7 为带 NUL 的字符串“att\_handle\_write\_common\_req”，该地址是其偏移 0x2 的字节 |
| 0x321aa2 | FUN\_00321aa2 | \_gbts\_dtriver\_start 0x32151e 加 0x584，内层 ELF 的 .hash 节。表内偏移 0x46c，此节不含执行标志 |
| 0x32330a | FUN\_0032330a | \_gbts\_dtriver\_start 0x32151e 加 0x1dec，内层 ELF 的 .dynsym 节。动态符号表第 268 项 Driver\_CsrTmBlueCoreBcspInit 内偏移 0xc |
| 0x323bd2 | FUN\_00323bd2 | \_gbts\_dtriver\_start 0x32151e 加 0x26b4，内层 ELF 的 .dynsym 节。动态符号表第 409 项 CsrAbcspRegisterUartHandle 内偏移 0x4 |
| 0x323be4 | FUN\_00323be4 | \_gbts\_dtriver\_start 0x32151e 加 0x26c6，内层 ELF 的 .dynsym 节。动态符号表第 410 项 watch\_eye 内偏移 0x6 |
| 0x324ca8 | FUN\_00324ca8 | \_gbts\_dtriver\_start 0x32151e 加 0x378a，内层 ELF 的 .dynstr 节。符号名 check\_logcal\_database 的字节偏移 0xa |
| 0x324cb6 | FUN\_00324cb6 | \_gbts\_dtriver\_start 0x32151e 加 0x3798，内层 ELF 的 .dynstr 节。符号名 watch\_inter\_query 的字节偏移 0x2 |
| 0x324cd2 | FUN\_00324cd2 | \_gbts\_dtriver\_start 0x32151e 加 0x37b4，内层 ELF 的 .dynstr 节。符号名 GOC\_MD5\_supper\_check 的字节偏移 0x0 |
| 0x324d98 | FUN\_00324d98 | \_gbts\_dtriver\_start 0x32151e 加 0x387a，内层 ELF 的 .dynstr 节。符号名 pthread\_mutex\_lock 的字节偏移 0x6 |
| 0x324d9e | FUN\_00324d9e | \_gbts\_dtriver\_start 0x32151e 加 0x3880，内层 ELF 的 .dynstr 节。符号名 pthread\_mutex\_lock 的字节偏移 0xc |
| 0x324da6 | FUN\_00324da6 | \_gbts\_dtriver\_start 0x32151e 加 0x3888，内层 ELF 的 .dynstr 节。符号名 pthread\_mutex\_unlock 的字节偏移 0x1 |
| 0x324e1a | FUN\_00324e1a | \_gbts\_dtriver\_start 0x32151e 加 0x38fc，内层 ELF 的 .dynstr 节。符号名 driver\_get\_local\_time 的字节偏移 0xe |
| 0x3254d4 | FUN\_003254d4 | \_gbts\_dtriver\_start 0x32151e 加 0x3fb6，内层 ELF 的 .dynstr 节。符号名 bccmd\_handle 的字节偏移 0x8 |
| 0x32574c | FUN\_0032574c | \_gbts\_dtriver\_start 0x32151e 加 0x422e，内层 ELF 的 .dynstr 节。符号名 CsrUartDrvGetTxSpace 的字节偏移 0x2 |
| 0x325a64 | FUN\_00325a64 | \_gbts\_dtriver\_start 0x32151e 加 0x4546，内层 ELF 的 .dynstr 节。符号名 config\_init\_bcm 的字节偏移 0xc |
| 0x325e3c | FUN\_00325e3c | \_gbts\_dtriver\_start 0x32151e 加 0x491e，内层 ELF 的 .dynstr 节。符号名 CsrAbcspTxMsgQueueClean 的字节偏移 0x2 |
| 0x3261a2 | FUN\_003261a2 | \_gbts\_dtriver\_start 0x32151e 加 0x4c84，内层 ELF 的 .dynstr 节。符号名 prepare\_patch 的字节偏移 0x2 |
| 0x32671a | FUN\_0032671a | \_gbts\_dtriver\_start 0x32151e 加 0x51fc，内层 ELF 的 .gnu.version\_r 节。表内偏移 0x64，此节不含执行标志 |
| 0x3267a4 | FUN\_003267a4 | \_gbts\_dtriver\_start 0x32151e 加 0x5286，内层 ELF 的 .rel.dyn 节。重定位记录索引 13 内偏移 0x6，r\_offset=0x12137c，类型号 23 |
| 0x3268f8 | FUN\_003268f8 | \_gbts\_dtriver\_start 0x32151e 加 0x53da，内层 ELF 的 .rel.dyn 节。重定位记录索引 56 内偏移 0x2，r\_offset=0x121054，类型号 21 |
| 0x326a06 | FUN\_00326a06 | \_gbts\_dtriver\_start 0x32151e 加 0x54e8，内层 ELF 的 .rel.dyn 节。重定位记录索引 90 内偏移 0x0，r\_offset=0x1210e0，类型号 21 |
| 0x326af0 | FUN\_00326af0 | \_gbts\_dtriver\_start 0x32151e 加 0x55d2，内层 ELF 的 .rel.dyn 节。重定位记录索引 119 内偏移 0x2，r\_offset=0x121160，类型号 21 |
| 0x326e50 | FUN\_00326e50 | 只读数据表或其他指令集的嵌入数据，并非宿主 Thumb 入口 |
| 0x327670 | FUN\_00327670 | 内层 ELF .plt 原址 0x6152，位于 12 字节 ARM 跳板 0x6148 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120b78 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspCancelTconfTimer，独立驱动索引 0x16148 已有完整正文 |
| 0x327674 | FUN\_00327674 | 内层 ELF .plt 原址 0x6156，位于 12 字节 ARM 跳板 0x6154 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120b7c 由 R\_ARM\_JUMP\_SLOT 绑定 open，独立驱动索引 0x16154 已有完整正文 |
| 0x32767c | FUN\_0032767c | 内层 ELF .plt 原址 0x615e，位于 12 字节 ARM 跳板 0x6154 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120b7c 由 R\_ARM\_JUMP\_SLOT 绑定 open，独立驱动索引 0x16154 已有完整正文 |
| 0x3276a0 | FUN\_003276a0 | 内层 ELF .plt 原址 0x6182，位于 12 字节 ARM 跳板 0x6178 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120b88 由 R\_ARM\_JUMP\_SLOT 绑定 ClockOperation，独立驱动索引 0x16178 已有完整正文 |
| 0x3276a4 | FUN\_003276a4 | 内层 ELF .plt 原址 0x6186，位于 12 字节 ARM 跳板 0x6184 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120b8c 由 R\_ARM\_JUMP\_SLOT 绑定 strerror，独立驱动索引 0x16184 已有完整正文 |
| 0x3276ac | FUN\_003276ac | 内层 ELF .plt 原址 0x618e，位于 12 字节 ARM 跳板 0x6184 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120b8c 由 R\_ARM\_JUMP\_SLOT 绑定 strerror，独立驱动索引 0x16184 已有完整正文 |
| 0x32770c | FUN\_0032770c | 内层 ELF .plt 原址 0x61ee，位于 12 字节 ARM 跳板 0x61e4 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120bac 由 R\_ARM\_JUMP\_SLOT 绑定 MD5Init，独立驱动索引 0x161e4 已有完整正文 |
| 0x32774c | FUN\_0032774c | 内层 ELF .plt 原址 0x622e，位于 12 字节 ARM 跳板 0x622c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120bc4 由 R\_ARM\_JUMP\_SLOT 绑定 localtime，独立驱动索引 0x1622c 已有完整正文 |
| 0x327758 | FUN\_00327758 | 内层 ELF .plt 原址 0x623a，位于 12 字节 ARM 跳板 0x6238 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120bc8 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_onHciEvtBtVendor，独立驱动索引 0x16238 已有完整正文 |
| 0x327760 | FUN\_00327760 | 内层 ELF .plt 原址 0x6242，位于 12 字节 ARM 跳板 0x6238 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120bc8 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_onHciEvtBtVendor，独立驱动索引 0x16238 已有完整正文 |
| 0x327764 | FUN\_00327764 | 内层 ELF .plt 原址 0x6246，位于 12 字节 ARM 跳板 0x6244 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120bcc 由 R\_ARM\_JUMP\_SLOT 绑定 memcmp，独立驱动索引 0x16244 已有完整正文 |
| 0x3277ac | FUN\_003277ac | 内层 ELF .plt 原址 0x628e，位于 12 字节 ARM 跳板 0x628c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120be4 由 R\_ARM\_JUMP\_SLOT 绑定 \_\_xstat，独立驱动索引 0x1628c 已有完整正文 |
| 0x3277dc | FUN\_003277dc | 内层 ELF .plt 原址 0x62be，位于 12 字节 ARM 跳板 0x62bc + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120bf4 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspCrcBlock，独立驱动索引 0x162bc 已有完整正文 |
| 0x3277f0 | FUN\_003277f0 | 内层 ELF .plt 原址 0x62d2，位于 12 字节 ARM 跳板 0x62c8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120bf8 由 R\_ARM\_JUMP\_SLOT 绑定 config\_init\_key，独立驱动索引 0x162c8 已有完整正文 |
| 0x3277f4 | FUN\_003277f4 | 内层 ELF .plt 原址 0x62d6，位于 12 字节 ARM 跳板 0x62d4 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120bfc 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrPmemAlloc，独立驱动索引 0x162d4 已有完整正文 |
| 0x327814 | FUN\_00327814 | 内层 ELF .plt 原址 0x62f6，位于 12 字节 ARM 跳板 0x62ec + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c04 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_customer\_id，独立驱动索引 0x162ec 已有完整正文 |
| 0x327844 | FUN\_00327844 | 内层 ELF .plt 原址 0x6326，位于 12 字节 ARM 跳板 0x631c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c14 由 R\_ARM\_JUMP\_SLOT 绑定 getSuperMode，独立驱动索引 0x1631c 已有完整正文 |
| 0x327854 | FUN\_00327854 | 内层 ELF .plt 原址 0x6336，位于 12 字节 ARM 跳板 0x6334 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c1c 由 R\_ARM\_JUMP\_SLOT 绑定 onHciEvtnxp，独立驱动索引 0x16334 已有完整正文 |
| 0x327874 | FUN\_00327874 | 内层 ELF .plt 原址 0x6356，位于 12 字节 ARM 跳板 0x634c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c24 由 R\_ARM\_JUMP\_SLOT 绑定 print\_time，独立驱动索引 0x1634c 已有完整正文 |
| 0x3278c0 | FUN\_003278c0 | 内层 ELF .plt 原址 0x63a2，位于 12 字节 ARM 跳板 0x63a0 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c40 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspBgintSend，独立驱动索引 0x163a0 已有完整正文 |
| 0x3278d4 | FUN\_003278d4 | 内层 ELF .plt 原址 0x63b6，位于 12 字节 ARM 跳板 0x63ac + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c44 由 R\_ARM\_JUMP\_SLOT 绑定 bluez\_open，独立驱动索引 0x163ac 已有完整正文 |
| 0x3278e0 | FUN\_003278e0 | 内层 ELF .plt 原址 0x63c2，位于 12 字节 ARM 跳板 0x63b8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c48 由 R\_ARM\_JUMP\_SLOT 绑定 strncpy，独立驱动索引 0x163b8 已有完整正文 |
| 0x3278e4 | FUN\_003278e4 | 内层 ELF .plt 原址 0x63c6，位于 12 字节 ARM 跳板 0x63c4 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c4c 由 R\_ARM\_JUMP\_SLOT 绑定 fclose，独立驱动索引 0x163c4 已有完整正文 |
| 0x3278f0 | FUN\_003278f0 | 内层 ELF .plt 原址 0x63d2，位于 12 字节 ARM 跳板 0x63d0 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c50 由 R\_ARM\_JUMP\_SLOT 绑定 fgets，独立驱动索引 0x163d0 已有完整正文 |
| 0x327908 | FUN\_00327908 | 内层 ELF .plt 原址 0x63ea，位于 12 字节 ARM 跳板 0x63e8 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c58 由 R\_ARM\_JUMP\_SLOT 绑定 recv，独立驱动索引 0x163e8 已有完整正文 |
| 0x32792c | FUN\_0032792c | 内层 ELF .plt 原址 0x640e，位于 12 字节 ARM 跳板 0x640c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c64 由 R\_ARM\_JUMP\_SLOT 绑定 MD5Transform，独立驱动索引 0x1640c 已有完整正文 |
| 0x327934 | FUN\_00327934 | 内层 ELF .plt 原址 0x6416，位于 12 字节 ARM 跳板 0x640c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c64 由 R\_ARM\_JUMP\_SLOT 绑定 MD5Transform，独立驱动索引 0x1640c 已有完整正文 |
| 0x327940 | FUN\_00327940 | 内层 ELF .plt 原址 0x6422，位于 12 字节 ARM 跳板 0x6418 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c68 由 R\_ARM\_JUMP\_SLOT 绑定 system，独立驱动索引 0x16418 已有完整正文 |
| 0x327944 | FUN\_00327944 | 内层 ELF .plt 原址 0x6426，位于 12 字节 ARM 跳板 0x6424 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c6c 由 R\_ARM\_JUMP\_SLOT 绑定 strchr，独立驱动索引 0x16424 已有完整正文 |
| 0x327958 | FUN\_00327958 | 内层 ELF .plt 原址 0x643a，位于 12 字节 ARM 跳板 0x6430 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c70 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrSchedStop，独立驱动索引 0x16430 已有完整正文 |
| 0x32795c | FUN\_0032795c | 内层 ELF .plt 原址 0x643e，位于 12 字节 ARM 跳板 0x643c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c74 由 R\_ARM\_JUMP\_SLOT 绑定 onHciEvtBrcm，独立驱动索引 0x1643c 已有完整正文 |
| 0x327968 | FUN\_00327968 | 内层 ELF .plt 原址 0x644a，位于 12 字节 ARM 跳板 0x6448 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c78 由 R\_ARM\_JUMP\_SLOT 绑定 vendor\_send\_hci\_cmd，独立驱动索引 0x16448 已有完整正文 |
| 0x327984 | thunk\_FUN\_003288d8 | 内层 ELF .plt 原址 0x6466，位于 12 字节 ARM 跳板 0x6460 + 0x6，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c80 由 R\_ARM\_JUMP\_SLOT 绑定 pclose，独立驱动索引 0x16460 已有完整正文 |
| 0x327992 | FUN\_00327992 | 内层 ELF .plt 原址 0x6474，位于 12 字节 ARM 跳板 0x646c + 0x8，只是第三条 LDR PC，依赖前两条指令的 ip。该跳板计算的 GOT 槽 0x120c84 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_set\_module，独立驱动索引 0x1646c 已有完整正文 |
| 0x3279a0 | FUN\_003279a0 | 内层 ELF .plt 原址 0x6482，位于 12 字节 ARM 跳板 0x6478 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c88 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrUartDrvGetBaudrate，独立驱动索引 0x16478 已有完整正文 |
| 0x3279c8 | FUN\_003279c8 | 内层 ELF .plt 原址 0x64aa，位于 12 字节 ARM 跳板 0x64a8 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120c98 由 R\_ARM\_JUMP\_SLOT 绑定 fopen，独立驱动索引 0x164a8 已有完整正文 |
| 0x3279dc | FUN\_003279dc | 内层 ELF .plt 原址 0x64be，位于 12 字节 ARM 跳板 0x64b4 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120c9c 由 R\_ARM\_JUMP\_SLOT 绑定 CsrH4Deinitialize，独立驱动索引 0x164b4 已有完整正文 |
| 0x3279f4 | FUN\_003279f4 | 内层 ELF .plt 原址 0x64d6，位于 12 字节 ARM 跳板 0x64cc + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ca4 由 R\_ARM\_JUMP\_SLOT 绑定 config\_key\_read，独立驱动索引 0x164cc 已有完整正文 |
| 0x3279f8 | FUN\_003279f8 | 内层 ELF .plt 原址 0x64da，位于 12 字节 ARM 跳板 0x64d8 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120ca8 由 R\_ARM\_JUMP\_SLOT 绑定 memset，独立驱动索引 0x164d8 已有完整正文 |
| 0x327a04 | FUN\_00327a04 | 内层 ELF .plt 原址 0x64e6，位于 12 字节 ARM 跳板 0x64e4 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120cac 由 R\_ARM\_JUMP\_SLOT 绑定 download\_patch\_aic，独立驱动索引 0x164e4 已有完整正文 |
| 0x327a0c | FUN\_00327a0c | 内层 ELF .plt 原址 0x64ee，位于 12 字节 ARM 跳板 0x64e4 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120cac 由 R\_ARM\_JUMP\_SLOT 绑定 download\_patch\_aic，独立驱动索引 0x164e4 已有完整正文 |
| 0x327a1c | FUN\_00327a1c | 内层 ELF .plt 原址 0x64fe，位于 12 字节 ARM 跳板 0x64fc + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120cb4 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspBcspLeMsgPut，独立驱动索引 0x164fc 已有完整正文 |
| 0x327a24 | FUN\_00327a24 | 内层 ELF .plt 原址 0x6506，位于 12 字节 ARM 跳板 0x64fc + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120cb4 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspBcspLeMsgPut，独立驱动索引 0x164fc 已有完整正文 |
| 0x327a40 | FUN\_00327a40 | 内层 ELF .plt 原址 0x6522，位于 12 字节 ARM 跳板 0x6520 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120cc0 由 R\_ARM\_JUMP\_SLOT 绑定 get\_auth\_wifi，独立驱动索引 0x16520 已有完整正文 |
| 0x327a54 | FUN\_00327a54 | 内层 ELF .plt 原址 0x6536，位于 12 字节 ARM 跳板 0x652c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120cc4 由 R\_ARM\_JUMP\_SLOT 绑定 CsrUartDrvOpen，独立驱动索引 0x1652c 已有完整正文 |
| 0x327a58 | FUN\_00327a58 | 内层 ELF .plt 原址 0x653a，位于 12 字节 ARM 跳板 0x6538 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120cc8 由 R\_ARM\_JUMP\_SLOT 绑定 strrchr，独立驱动索引 0x16538 已有完整正文 |
| 0x327a60 | FUN\_00327a60 | 内层 ELF .plt 原址 0x6542，位于 12 字节 ARM 跳板 0x6538 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120cc8 由 R\_ARM\_JUMP\_SLOT 绑定 strrchr，独立驱动索引 0x16538 已有完整正文 |
| 0x327a84 | FUN\_00327a84 | 内层 ELF .plt 原址 0x6566，位于 12 字节 ARM 跳板 0x655c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120cd4 由 R\_ARM\_JUMP\_SLOT 绑定 BccmdHeaderInterpretation，独立驱动索引 0x1655c 已有完整正文 |
| 0x327a88 | FUN\_00327a88 | 内层 ELF .plt 原址 0x656a，位于 12 字节 ARM 跳板 0x6568 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120cd8 由 R\_ARM\_JUMP\_SLOT 绑定 rechange\_nvm\_qcom，独立驱动索引 0x16568 已有完整正文 |
| 0x327a90 | FUN\_00327a90 | 内层 ELF .plt 原址 0x6572，位于 12 字节 ARM 跳板 0x6568 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120cd8 由 R\_ARM\_JUMP\_SLOT 绑定 rechange\_nvm\_qcom，独立驱动索引 0x16568 已有完整正文 |
| 0x327a9c | FUN\_00327a9c | 内层 ELF .plt 原址 0x657e，位于 12 字节 ARM 跳板 0x6574 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120cdc 由 R\_ARM\_JUMP\_SLOT 绑定 pthread\_attr\_setschedparam，独立驱动索引 0x16574 已有完整正文 |
| 0x327aa8 | FUN\_00327aa8 | 内层 ELF .plt 原址 0x658a，位于 12 字节 ARM 跳板 0x6580 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ce0 由 R\_ARM\_JUMP\_SLOT 绑定 perror，独立驱动索引 0x16580 已有完整正文 |
| 0x327ab4 | FUN\_00327ab4 | 内层 ELF .plt 原址 0x6596，位于 12 字节 ARM 跳板 0x658c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ce4 由 R\_ARM\_JUMP\_SLOT 绑定 load\_file，独立驱动索引 0x1658c 已有完整正文 |
| 0x327ab8 | FUN\_00327ab8 | 内层 ELF .plt 原址 0x659a，位于 12 字节 ARM 跳板 0x6598 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120ce8 由 R\_ARM\_JUMP\_SLOT 绑定 MD5Update，独立驱动索引 0x16598 已有完整正文 |
| 0x327ac0 | FUN\_00327ac0 | 内层 ELF .plt 原址 0x65a2，位于 12 字节 ARM 跳板 0x6598 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ce8 由 R\_ARM\_JUMP\_SLOT 绑定 MD5Update，独立驱动索引 0x16598 已有完整正文 |
| 0x327acc | FUN\_00327acc | 内层 ELF .plt 原址 0x65ae，位于 12 字节 ARM 跳板 0x65a4 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120cec 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrTmBlueCoreTransportMsgRx，独立驱动索引 0x165a4 已有完整正文 |
| 0x327af0 | FUN\_00327af0 | 内层 ELF .plt 原址 0x65d2，位于 12 字节 ARM 跳板 0x65c8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120cf8 由 R\_ARM\_JUMP\_SLOT 绑定 FACTORY\_ADDR\_MD5，独立驱动索引 0x165c8 已有完整正文 |
| 0x327af4 | FUN\_00327af4 | 内层 ELF .plt 原址 0x65d6，位于 12 字节 ARM 跳板 0x65d4 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120cfc 由 R\_ARM\_JUMP\_SLOT 绑定 usleep，独立驱动索引 0x165d4 已有完整正文 |
| 0x327b2c | FUN\_00327b2c | 内层 ELF .plt 原址 0x660e，位于 12 字节 ARM 跳板 0x6604 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d0c 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrRandom，独立驱动索引 0x16604 已有完整正文 |
| 0x327b30 | FUN\_00327b30 | 内层 ELF .plt 原址 0x6612，位于 12 字节 ARM 跳板 0x6610 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d10 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_serial\_port，独立驱动索引 0x16610 已有完整正文 |
| 0x327b44 | FUN\_00327b44 | 内层 ELF .plt 原址 0x6626，位于 12 字节 ARM 跳板 0x661c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d14 由 R\_ARM\_JUMP\_SLOT 绑定 set\_change\_bandrate\_flag，独立驱动索引 0x1661c 已有完整正文 |
| 0x327b48 | FUN\_00327b48 | 内层 ELF .plt 原址 0x662a，位于 12 字节 ARM 跳板 0x6628 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d18 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_log\_level，独立驱动索引 0x16628 已有完整正文 |
| 0x327b60 | FUN\_00327b60 | 内层 ELF .plt 原址 0x6642，位于 12 字节 ARM 跳板 0x6640 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d20 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_time\_s，独立驱动索引 0x16640 已有完整正文 |
| 0x327b74 | FUN\_00327b74 | 内层 ELF .plt 原址 0x6656，位于 12 字节 ARM 跳板 0x664c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d24 由 R\_ARM\_JUMP\_SLOT 绑定 processReassembledPacket，独立驱动索引 0x1664c 已有完整正文 |
| 0x327b78 | FUN\_00327b78 | 内层 ELF .plt 原址 0x665a，位于 12 字节 ARM 跳板 0x6658 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d28 由 R\_ARM\_JUMP\_SLOT 绑定 free，独立驱动索引 0x16658 已有完整正文 |
| 0x327b84 | FUN\_00327b84 | 内层 ELF .plt 原址 0x6666，位于 12 字节 ARM 跳板 0x6664 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d2c 由 R\_ARM\_JUMP\_SLOT 绑定 onHciEvtRtl，独立驱动索引 0x16664 已有完整正文 |
| 0x327b8c | FUN\_00327b8c | 内层 ELF .plt 原址 0x666e，位于 12 字节 ARM 跳板 0x6664 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d2c 由 R\_ARM\_JUMP\_SLOT 绑定 onHciEvtRtl，独立驱动索引 0x16664 已有完整正文 |
| 0x327b90 | FUN\_00327b90 | 内层 ELF .plt 原址 0x6672，位于 12 字节 ARM 跳板 0x6670 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d30 由 R\_ARM\_JUMP\_SLOT 绑定 read，独立驱动索引 0x16670 已有完整正文 |
| 0x327b98 | FUN\_00327b98 | 内层 ELF .plt 原址 0x667a，位于 12 字节 ARM 跳板 0x6670 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d30 由 R\_ARM\_JUMP\_SLOT 绑定 read，独立驱动索引 0x16670 已有完整正文 |
| 0x327b9c | FUN\_00327b9c | 内层 ELF .plt 原址 0x667e，位于 12 字节 ARM 跳板 0x667c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d34 由 R\_ARM\_JUMP\_SLOT 绑定 write，独立驱动索引 0x1667c 已有完整正文 |
| 0x327ba8 | FUN\_00327ba8 | 内层 ELF .plt 原址 0x668a，位于 12 字节 ARM 跳板 0x6688 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d38 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspCancelBcspTimer，独立驱动索引 0x16688 已有完整正文 |
| 0x327bc8 | FUN\_00327bc8 | 内层 ELF .plt 原址 0x66aa，位于 12 字节 ARM 跳板 0x66a0 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d40 由 R\_ARM\_JUMP\_SLOT 绑定 file\_access\_check，独立驱动索引 0x166a0 已有完整正文 |
| 0x327bcc | FUN\_00327bcc | 内层 ELF .plt 原址 0x66ae，位于 12 字节 ARM 跳板 0x66ac + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d44 由 R\_ARM\_JUMP\_SLOT 绑定 access，独立驱动索引 0x166ac 已有完整正文 |
| 0x327bd4 | FUN\_00327bd4 | 内层 ELF .plt 原址 0x66b6，位于 12 字节 ARM 跳板 0x66ac + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d44 由 R\_ARM\_JUMP\_SLOT 绑定 access，独立驱动索引 0x166ac 已有完整正文 |
| 0x327c2c | FUN\_00327c2c | 内层 ELF .plt 原址 0x670e，位于 12 字节 ARM 跳板 0x670c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d64 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_bt\_vendor\_download\_patch，独立驱动索引 0x1670c 已有完整正文 |
| 0x327c34 | FUN\_00327c34 | 内层 ELF .plt 原址 0x6716，位于 12 字节 ARM 跳板 0x670c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d64 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_bt\_vendor\_download\_patch，独立驱动索引 0x1670c 已有完整正文 |
| 0x327c40 | FUN\_00327c40 | 内层 ELF .plt 原址 0x6722，位于 12 字节 ARM 跳板 0x6718 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d68 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrUartDrvTx，独立驱动索引 0x16718 已有完整正文 |
| 0x327c44 | FUN\_00327c44 | 内层 ELF .plt 原址 0x6726，位于 12 字节 ARM 跳板 0x6724 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d6c 由 R\_ARM\_JUMP\_SLOT 绑定 tcgetattr，独立驱动索引 0x16724 已有完整正文 |
| 0x327c50 | FUN\_00327c50 | 内层 ELF .plt 原址 0x6732，位于 12 字节 ARM 跳板 0x6730 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d70 由 R\_ARM\_JUMP\_SLOT 绑定 pthread\_mutex\_unlock，独立驱动索引 0x16730 已有完整正文 |
| 0x327c64 | FUN\_00327c64 | 内层 ELF .plt 原址 0x6746，位于 12 字节 ARM 跳板 0x673c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d74 由 R\_ARM\_JUMP\_SLOT 绑定 mtk，独立驱动索引 0x1673c 已有完整正文 |
| 0x327c68 | FUN\_00327c68 | 内层 ELF .plt 原址 0x674a，位于 12 字节 ARM 跳板 0x6748 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d78 由 R\_ARM\_JUMP\_SLOT 绑定 tcflush，独立驱动索引 0x16748 已有完整正文 |
| 0x327c70 | FUN\_00327c70 | 内层 ELF .plt 原址 0x6752，位于 12 字节 ARM 跳板 0x6748 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d78 由 R\_ARM\_JUMP\_SLOT 绑定 tcflush，独立驱动索引 0x16748 已有完整正文 |
| 0x327c74 | FUN\_00327c74 | 内层 ELF .plt 原址 0x6756，位于 12 字节 ARM 跳板 0x6754 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d7c 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspEvent，独立驱动索引 0x16754 已有完整正文 |
| 0x327c80 | FUN\_00327c80 | 内层 ELF .plt 原址 0x6762，位于 12 字节 ARM 跳板 0x6760 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120d80 由 R\_ARM\_JUMP\_SLOT 绑定 get\_check\_suc，独立驱动索引 0x16760 已有完整正文 |
| 0x327c88 | FUN\_00327c88 | 内层 ELF .plt 原址 0x676a，位于 12 字节 ARM 跳板 0x6760 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d80 由 R\_ARM\_JUMP\_SLOT 绑定 get\_check\_suc，独立驱动索引 0x16760 已有完整正文 |
| 0x327cac | FUN\_00327cac | 内层 ELF .plt 原址 0x678e，位于 12 字节 ARM 跳板 0x6784 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d8c 由 R\_ARM\_JUMP\_SLOT 绑定 pwd\_mcu\_513b\_pwd5，独立驱动索引 0x16784 已有完整正文 |
| 0x327cc4 | FUN\_00327cc4 | 内层 ELF .plt 原址 0x67a6，位于 12 字节 ARM 跳板 0x679c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d94 由 R\_ARM\_JUMP\_SLOT 绑定 MD5Final，独立驱动索引 0x1679c 已有完整正文 |
| 0x327cdc | FUN\_00327cdc | 内层 ELF .plt 原址 0x67be，位于 12 字节 ARM 跳板 0x67b4 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120d9c 由 R\_ARM\_JUMP\_SLOT 绑定 epoll\_wait，独立驱动索引 0x167b4 已有完整正文 |
| 0x327ce0 | FUN\_00327ce0 | 内层 ELF .plt 原址 0x67c2，位于 12 字节 ARM 跳板 0x67c0 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120da0 由 R\_ARM\_JUMP\_SLOT 绑定 get\_enc\_pwdtype，独立驱动索引 0x167c0 已有完整正文 |
| 0x327cf8 | FUN\_00327cf8 | 内层 ELF .plt 原址 0x67da，位于 12 字节 ARM 跳板 0x67d8 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120da8 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrPanic，独立驱动索引 0x167d8 已有完整正文 |
| 0x327d00 | FUN\_00327d00 | 内层 ELF .plt 原址 0x67e2，位于 12 字节 ARM 跳板 0x67d8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120da8 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrPanic，独立驱动索引 0x167d8 已有完整正文 |
| 0x327d18 | FUN\_00327d18 | 内层 ELF .plt 原址 0x67fa，位于 12 字节 ARM 跳板 0x67f0 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120db0 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspDeinit，独立驱动索引 0x167f0 已有完整正文 |
| 0x327d1c | FUN\_00327d1c | 内层 ELF .plt 原址 0x67fe，位于 12 字节 ARM 跳板 0x67fc + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120db4 由 R\_ARM\_JUMP\_SLOT 绑定 pthread\_mutex\_lock，独立驱动索引 0x167fc 已有完整正文 |
| 0x327d24 | FUN\_00327d24 | 内层 ELF .plt 原址 0x6806，位于 12 字节 ARM 跳板 0x67fc + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120db4 由 R\_ARM\_JUMP\_SLOT 绑定 pthread\_mutex\_lock，独立驱动索引 0x167fc 已有完整正文 |
| 0x327d28 | FUN\_00327d28 | 内层 ELF .plt 原址 0x680a，位于 12 字节 ARM 跳板 0x6808 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120db8 由 R\_ARM\_JUMP\_SLOT 绑定 strlen，独立驱动索引 0x16808 已有完整正文 |
| 0x327d4c | FUN\_00327d4c | 内层 ELF .plt 原址 0x682e，位于 12 字节 ARM 跳板 0x682c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120dc4 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_change\_baudrate，独立驱动索引 0x1682c 已有完整正文 |
| 0x327d54 | FUN\_00327d54 | 内层 ELF .plt 原址 0x6836，位于 12 字节 ARM 跳板 0x682c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120dc4 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_change\_baudrate，独立驱动索引 0x1682c 已有完整正文 |
| 0x327d6c | FUN\_00327d6c | 内层 ELF .plt 原址 0x684e，位于 12 字节 ARM 跳板 0x6844 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120dcc 由 R\_ARM\_JUMP\_SLOT 绑定 generate\_MD5\_license，独立驱动索引 0x16844 已有完整正文 |
| 0x327d70 | FUN\_00327d70 | 内层 ELF .plt 原址 0x6852，位于 12 字节 ARM 跳板 0x6850 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120dd0 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrQueueLength，独立驱动索引 0x16850 已有完整正文 |
| 0x327d78 | FUN\_00327d78 | 内层 ELF .plt 原址 0x685a，位于 12 字节 ARM 跳板 0x6850 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120dd0 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrQueueLength，独立驱动索引 0x16850 已有完整正文 |
| 0x327d84 | FUN\_00327d84 | 内层 ELF .plt 原址 0x6866，位于 12 字节 ARM 跳板 0x685c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120dd4 由 R\_ARM\_JUMP\_SLOT 绑定 strtoul，独立驱动索引 0x1685c 已有完整正文 |
| 0x327d9c | FUN\_00327d9c | 内层 ELF .plt 原址 0x687e，位于 12 字节 ARM 跳板 0x6874 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ddc 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_firmware\_path，独立驱动索引 0x16874 已有完整正文 |
| 0x327da0 | FUN\_00327da0 | 内层 ELF .plt 原址 0x6882，位于 12 字节 ARM 跳板 0x6880 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120de0 由 R\_ARM\_JUMP\_SLOT 绑定 memcpy，独立驱动索引 0x16880 已有完整正文 |
| 0x327df0 | FUN\_00327df0 | 内层 ELF .plt 原址 0x68d2，位于 12 字节 ARM 跳板 0x68c8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120df8 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrUartDrvStart，独立驱动索引 0x168c8 已有完整正文 |
| 0x327e0c | FUN\_00327e0c | 内层 ELF .plt 原址 0x68ee，位于 12 字节 ARM 跳板 0x68ec + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e04 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_bt\_conf\_path，独立驱动索引 0x168ec 已有完整正文 |
| 0x327e20 | FUN\_00327e20 | 内层 ELF .plt 原址 0x6902，位于 12 字节 ARM 跳板 0x68f8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e08 由 R\_ARM\_JUMP\_SLOT 绑定 strtol，独立驱动索引 0x168f8 已有完整正文 |
| 0x327e24 | FUN\_00327e24 | 内层 ELF .plt 原址 0x6906，位于 12 字节 ARM 跳板 0x6904 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e0c 由 R\_ARM\_JUMP\_SLOT 绑定 strcpy，独立驱动索引 0x16904 已有完整正文 |
| 0x327e3c | FUN\_00327e3c | 内层 ELF .plt 原址 0x691e，位于 12 字节 ARM 跳板 0x691c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e14 由 R\_ARM\_JUMP\_SLOT 绑定 waitpid，独立驱动索引 0x1691c 已有完整正文 |
| 0x327e5c | FUN\_00327e5c | 内层 ELF .plt 原址 0x693e，位于 12 字节 ARM 跳板 0x6934 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e1c 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspTxMsgLength，独立驱动索引 0x16934 已有完整正文 |
| 0x327e60 | FUN\_00327e60 | 内层 ELF .plt 原址 0x6942，位于 12 字节 ARM 跳板 0x6940 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e20 由 R\_ARM\_JUMP\_SLOT 绑定 CsrH4UartBytesSend，独立驱动索引 0x16940 已有完整正文 |
| 0x327e6c | FUN\_00327e6c | 内层 ELF .plt 原址 0x694e，位于 12 字节 ARM 跳板 0x694c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e24 由 R\_ARM\_JUMP\_SLOT 绑定 MD5Decode，独立驱动索引 0x1694c 已有完整正文 |
| 0x327e78 | FUN\_00327e78 | 内层 ELF .plt 原址 0x695a，位于 12 字节 ARM 跳板 0x6958 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e28 由 R\_ARM\_JUMP\_SLOT 绑定 raise，独立驱动索引 0x16958 已有完整正文 |
| 0x327e80 | FUN\_00327e80 | 内层 ELF .plt 原址 0x6962，位于 12 字节 ARM 跳板 0x6958 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e28 由 R\_ARM\_JUMP\_SLOT 绑定 raise，独立驱动索引 0x16958 已有完整正文 |
| 0x327e84 | FUN\_00327e84 | 内层 ELF .plt 原址 0x6966，位于 12 字节 ARM 跳板 0x6964 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e2c 由 R\_ARM\_JUMP\_SLOT 绑定 download\_patch\_brcm，独立驱动索引 0x16964 已有完整正文 |
| 0x327e90 | FUN\_00327e90 | 内层 ELF .plt 原址 0x6972，位于 12 字节 ARM 跳板 0x6970 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e30 由 R\_ARM\_JUMP\_SLOT 绑定 print\_hex，独立驱动索引 0x16970 已有完整正文 |
| 0x327ea0 | thunk\_FUN\_003288d8 | 内层 ELF .plt 原址 0x6982，位于 12 字节 ARM 跳板 0x697c + 0x6，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e34 由 R\_ARM\_JUMP\_SLOT 绑定 is\_change\_bandrate，独立驱动索引 0x1697c 已有完整正文 |
| 0x327eb0 | FUN\_00327eb0 | 内层 ELF .plt 原址 0x6992，位于 12 字节 ARM 跳板 0x6988 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e38 由 R\_ARM\_JUMP\_SLOT 绑定 uartDeviceConfigure，独立驱动索引 0x16988 已有完整正文 |
| 0x327ec8 | FUN\_00327ec8 | 内层 ELF .plt 原址 0x69aa，位于 12 字节 ARM 跳板 0x69a0 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e40 由 R\_ARM\_JUMP\_SLOT 绑定 check\_enc，独立驱动索引 0x169a0 已有完整正文 |
| 0x327ecc | FUN\_00327ecc | 内层 ELF .plt 原址 0x69ae，位于 12 字节 ARM 跳板 0x69ac + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e44 由 R\_ARM\_JUMP\_SLOT 绑定 CsrH4Event，独立驱动索引 0x169ac 已有完整正文 |
| 0x327ee0 | FUN\_00327ee0 | 内层 ELF .plt 原址 0x69c2，位于 12 字节 ARM 跳板 0x69b8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e48 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspBcspTimedEvent，独立驱动索引 0x169b8 已有完整正文 |
| 0x327eec | FUN\_00327eec | 内层 ELF .plt 原址 0x69ce，位于 12 字节 ARM 跳板 0x69c4 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e4c 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspCrcUpdate，独立驱动索引 0x169c4 已有完整正文 |
| 0x327ef0 | FUN\_00327ef0 | 内层 ELF .plt 原址 0x69d2，位于 12 字节 ARM 跳板 0x69d0 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e50 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_module，独立驱动索引 0x169d0 已有完整正文 |
| 0x327f28 | FUN\_00327f28 | 内层 ELF .plt 原址 0x6a0a，位于 12 字节 ARM 跳板 0x6a00 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e60 由 R\_ARM\_JUMP\_SLOT 绑定 fdopen，独立驱动索引 0x16a00 已有完整正文 |
| 0x327f34 | FUN\_00327f34 | 内层 ELF .plt 原址 0x6a16，位于 12 字节 ARM 跳板 0x6a0c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e64 由 R\_ARM\_JUMP\_SLOT 绑定 strstr，独立驱动索引 0x16a0c 已有完整正文 |
| 0x327f38 | FUN\_00327f38 | 内层 ELF .plt 原址 0x6a1a，位于 12 字节 ARM 跳板 0x6a18 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e68 由 R\_ARM\_JUMP\_SLOT 绑定 close，独立驱动索引 0x16a18 已有完整正文 |
| 0x327f68 | FUN\_00327f68 | 内层 ELF .plt 原址 0x6a4a，位于 12 字节 ARM 跳板 0x6a48 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e78 由 R\_ARM\_JUMP\_SLOT 绑定 Pwd\_flag\_0304，独立驱动索引 0x16a48 已有完整正文 |
| 0x327f70 | FUN\_00327f70 | 内层 ELF .plt 原址 0x6a52，位于 12 字节 ARM 跳板 0x6a48 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e78 由 R\_ARM\_JUMP\_SLOT 绑定 Pwd\_flag\_0304，独立驱动索引 0x16a48 已有完整正文 |
| 0x327f74 | FUN\_00327f74 | 内层 ELF .plt 原址 0x6a56，位于 12 字节 ARM 跳板 0x6a54 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e7c 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_goc\_dir，独立驱动索引 0x16a54 已有完整正文 |
| 0x327f7c | FUN\_00327f7c | 内层 ELF .plt 原址 0x6a5e，位于 12 字节 ARM 跳板 0x6a54 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e7c 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_goc\_dir，独立驱动索引 0x16a54 已有完整正文 |
| 0x327f98 | FUN\_00327f98 | 内层 ELF .plt 原址 0x6a7a，位于 12 字节 ARM 跳板 0x6a78 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e88 由 R\_ARM\_JUMP\_SLOT 绑定 patch\_qcom\_get\_addr\_from\_file，独立驱动索引 0x16a78 已有完整正文 |
| 0x327fac | FUN\_00327fac | 内层 ELF .plt 原址 0x6a8e，位于 12 字节 ARM 跳板 0x6a84 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e8c 由 R\_ARM\_JUMP\_SLOT 绑定 CsrTransportBcspRestart，独立驱动索引 0x16a84 已有完整正文 |
| 0x327fb0 | FUN\_00327fb0 | 内层 ELF .plt 原址 0x6a92，位于 12 字节 ARM 跳板 0x6a90 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e90 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrPmemFree，独立驱动索引 0x16a90 已有完整正文 |
| 0x327fb8 | FUN\_00327fb8 | 内层 ELF .plt 原址 0x6a9a，位于 12 字节 ARM 跳板 0x6a90 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e90 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrPmemFree，独立驱动索引 0x16a90 已有完整正文 |
| 0x327fc8 | FUN\_00327fc8 | 内层 ELF .plt 原址 0x6aaa，位于 12 字节 ARM 跳板 0x6aa8 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e98 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspCrcInit，独立驱动索引 0x16aa8 已有完整正文 |
| 0x327fd0 | FUN\_00327fd0 | 内层 ELF .plt 原址 0x6ab2，位于 12 字节 ARM 跳板 0x6aa8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120e98 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspCrcInit，独立驱动索引 0x16aa8 已有完整正文 |
| 0x327fd4 | FUN\_00327fd4 | 内层 ELF .plt 原址 0x6ab6，位于 12 字节 ARM 跳板 0x6ab4 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120e9c 由 R\_ARM\_JUMP\_SLOT 绑定 time，独立驱动索引 0x16ab4 已有完整正文 |
| 0x327fe0 | FUN\_00327fe0 | 内层 ELF .plt 原址 0x6ac2，位于 12 字节 ARM 跳板 0x6ac0 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120ea0 由 R\_ARM\_JUMP\_SLOT 绑定 download\_patch\_nxp，独立驱动索引 0x16ac0 已有完整正文 |
| 0x327fe8 | FUN\_00327fe8 | 内层 ELF .plt 原址 0x6aca，位于 12 字节 ARM 跳板 0x6ac0 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ea0 由 R\_ARM\_JUMP\_SLOT 绑定 download\_patch\_nxp，独立驱动索引 0x16ac0 已有完整正文 |
| 0x328004 | FUN\_00328004 | 内层 ELF .plt 原址 0x6ae6，位于 12 字节 ARM 跳板 0x6ae4 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120eac 由 R\_ARM\_JUMP\_SLOT 绑定 send\_next\_cmd，独立驱动索引 0x16ae4 已有完整正文 |
| 0x32800c | FUN\_0032800c | 内层 ELF .plt 原址 0x6aee，位于 12 字节 ARM 跳板 0x6ae4 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120eac 由 R\_ARM\_JUMP\_SLOT 绑定 send\_next\_cmd，独立驱动索引 0x16ae4 已有完整正文 |
| 0x328010 | FUN\_00328010 | 内层 ELF .plt 原址 0x6af2，位于 12 字节 ARM 跳板 0x6af0 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120eb0 由 R\_ARM\_JUMP\_SLOT 绑定 fprintf，独立驱动索引 0x16af0 已有完整正文 |
| 0x32801c | FUN\_0032801c | 内层 ELF .plt 原址 0x6afe，位于 12 字节 ARM 跳板 0x6afc + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120eb4 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_bt\_vendor\_mct\_download\_patch，独立驱动索引 0x16afc 已有完整正文 |
| 0x328048 | FUN\_00328048 | 内层 ELF .plt 原址 0x6b2a，位于 12 字节 ARM 跳板 0x6b20 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ec0 由 R\_ARM\_JUMP\_SLOT 绑定 venfor\_get\_addr，独立驱动索引 0x16b20 已有完整正文 |
| 0x328054 | FUN\_00328054 | 内层 ELF .plt 原址 0x6b36，位于 12 字节 ARM 跳板 0x6b2c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ec4 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrQueueMsgTake，独立驱动索引 0x16b2c 已有完整正文 |
| 0x328058 | FUN\_00328058 | 内层 ELF .plt 原址 0x6b3a，位于 12 字节 ARM 跳板 0x6b38 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120ec8 由 R\_ARM\_JUMP\_SLOT 绑定 malloc，独立驱动索引 0x16b38 已有完整正文 |
| 0x328060 | FUN\_00328060 | 内层 ELF .plt 原址 0x6b42，位于 12 字节 ARM 跳板 0x6b38 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ec8 由 R\_ARM\_JUMP\_SLOT 绑定 malloc，独立驱动索引 0x16b38 已有完整正文 |
| 0x328064 | FUN\_00328064 | 内层 ELF .plt 原址 0x6b46，位于 12 字节 ARM 跳板 0x6b44 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120ecc 由 R\_ARM\_JUMP\_SLOT 绑定 cfsetospeed，独立驱动索引 0x16b44 已有完整正文 |
| 0x32806c | FUN\_0032806c | 内层 ELF .plt 原址 0x6b4e，位于 12 字节 ARM 跳板 0x6b44 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ecc 由 R\_ARM\_JUMP\_SLOT 绑定 cfsetospeed，独立驱动索引 0x16b44 已有完整正文 |
| 0x328078 | FUN\_00328078 | 内层 ELF .plt 原址 0x6b5a，位于 12 字节 ARM 跳板 0x6b50 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ed0 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_pcm\_type，独立驱动索引 0x16b50 已有完整正文 |
| 0x328094 | FUN\_00328094 | 内层 ELF .plt 原址 0x6b76，位于 12 字节 ARM 跳板 0x6b74 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120edc 由 R\_ARM\_JUMP\_SLOT 绑定 pwd\_513b\_pwd5\_get\_addr，独立驱动索引 0x16b74 已有完整正文 |
| 0x3280c0 | FUN\_003280c0 | 内层 ELF .plt 原址 0x6ba2，位于 12 字节 ARM 跳板 0x6b98 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ee8 由 R\_ARM\_JUMP\_SLOT 绑定 transport\_start\_inter\_auth，独立驱动索引 0x16b98 已有完整正文 |
| 0x3280d8 | FUN\_003280d8 | 内层 ELF .plt 原址 0x6bba，位于 12 字节 ARM 跳板 0x6bb0 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ef0 由 R\_ARM\_JUMP\_SLOT 绑定 find\_auth\_database\_local，独立驱动索引 0x16bb0 已有完整正文 |
| 0x3280dc | FUN\_003280dc | 内层 ELF .plt 原址 0x6bbe，位于 12 字节 ARM 跳板 0x6bbc + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120ef4 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_send\_register，独立驱动索引 0x16bbc 已有完整正文 |
| 0x3280e4 | FUN\_003280e4 | 内层 ELF .plt 原址 0x6bc6，位于 12 字节 ARM 跳板 0x6bbc + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ef4 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_send\_register，独立驱动索引 0x16bbc 已有完整正文 |
| 0x3280e8 | FUN\_003280e8 | 内层 ELF .plt 原址 0x6bca，位于 12 字节 ARM 跳板 0x6bc8 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120ef8 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_get\_baudrate，独立驱动索引 0x16bc8 已有完整正文 |
| 0x328138 | FUN\_00328138 | 内层 ELF .plt 原址 0x6c1a，位于 12 字节 ARM 跳板 0x6c10 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f10 由 R\_ARM\_JUMP\_SLOT 绑定 patch\_config\_read，独立驱动索引 0x16c10 已有完整正文 |
| 0x32813c | FUN\_0032813c | 内层 ELF .plt 原址 0x6c1e，位于 12 字节 ARM 跳板 0x6c1c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f14 由 R\_ARM\_JUMP\_SLOT 绑定 sleep，独立驱动索引 0x16c1c 已有完整正文 |
| 0x328148 | FUN\_00328148 | 内层 ELF .plt 原址 0x6c2a，位于 12 字节 ARM 跳板 0x6c28 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f18 由 R\_ARM\_JUMP\_SLOT 绑定 send，独立驱动索引 0x16c28 已有完整正文 |
| 0x328154 | FUN\_00328154 | 内层 ELF .plt 原址 0x6c36，位于 12 字节 ARM 跳板 0x6c34 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f1c 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_is\_patch\_done，独立驱动索引 0x16c34 已有完整正文 |
| 0x32815c | FUN\_0032815c | 内层 ELF .plt 原址 0x6c3e，位于 12 字节 ARM 跳板 0x6c34 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f1c 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_is\_patch\_done，独立驱动索引 0x16c34 已有完整正文 |
| 0x328160 | FUN\_00328160 | 内层 ELF .plt 原址 0x6c42，位于 12 字节 ARM 跳板 0x6c40 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f20 由 R\_ARM\_JUMP\_SLOT 绑定 strcat，独立驱动索引 0x16c40 已有完整正文 |
| 0x328168 | FUN\_00328168 | 内层 ELF .plt 原址 0x6c4a，位于 12 字节 ARM 跳板 0x6c40 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f20 由 R\_ARM\_JUMP\_SLOT 绑定 strcat，独立驱动索引 0x16c40 已有完整正文 |
| 0x32816c | FUN\_0032816c | 内层 ELF .plt 原址 0x6c4e，位于 12 字节 ARM 跳板 0x6c4c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f24 由 R\_ARM\_JUMP\_SLOT 绑定 memmove，独立驱动索引 0x16c4c 已有完整正文 |
| 0x328174 | FUN\_00328174 | 内层 ELF .plt 原址 0x6c56，位于 12 字节 ARM 跳板 0x6c4c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f24 由 R\_ARM\_JUMP\_SLOT 绑定 memmove，独立驱动索引 0x16c4c 已有完整正文 |
| 0x328184 | FUN\_00328184 | 内层 ELF .plt 原址 0x6c66，位于 12 字节 ARM 跳板 0x6c64 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f2c 由 R\_ARM\_JUMP\_SLOT 绑定 get\_tag\_name，独立驱动索引 0x16c64 已有完整正文 |
| 0x32819c | FUN\_0032819c | 内层 ELF .plt 原址 0x6c7e，位于 12 字节 ARM 跳板 0x6c7c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f34 由 R\_ARM\_JUMP\_SLOT 绑定 download\_patch\_qcom，独立驱动索引 0x16c7c 已有完整正文 |
| 0x3281cc | FUN\_003281cc | 内层 ELF .plt 原址 0x6cae，位于 12 字节 ARM 跳板 0x6cac + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f44 由 R\_ARM\_JUMP\_SLOT 绑定 print\_step\_time，独立驱动索引 0x16cac 已有完整正文 |
| 0x3281d4 | FUN\_003281d4 | 内层 ELF .plt 原址 0x6cb6，位于 12 字节 ARM 跳板 0x6cac + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f44 由 R\_ARM\_JUMP\_SLOT 绑定 print\_step\_time，独立驱动索引 0x16cac 已有完整正文 |
| 0x3281d8 | FUN\_003281d8 | 内层 ELF .plt 原址 0x6cba，位于 12 字节 ARM 跳板 0x6cb8 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f48 由 R\_ARM\_JUMP\_SLOT 绑定 Pwd\_flag\_inter，独立驱动索引 0x16cb8 已有完整正文 |
| 0x3281e0 | FUN\_003281e0 | 内层 ELF .plt 原址 0x6cc2，位于 12 字节 ARM 跳板 0x6cb8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f48 由 R\_ARM\_JUMP\_SLOT 绑定 Pwd\_flag\_inter，独立驱动索引 0x16cb8 已有完整正文 |
| 0x3281e4 | FUN\_003281e4 | 内层 ELF .plt 原址 0x6cc6，位于 12 字节 ARM 跳板 0x6cc4 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f4c 由 R\_ARM\_JUMP\_SLOT 绑定 tcsetattr，独立驱动索引 0x16cc4 已有完整正文 |
| 0x328274 | FUN\_00328274 | 内层 ELF .plt 原址 0x6d56，位于 12 字节 ARM 跳板 0x6d54 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f7c 由 R\_ARM\_JUMP\_SLOT 绑定 set\_check\_type，独立驱动索引 0x16d54 已有完整正文 |
| 0x32827c | FUN\_0032827c | 内层 ELF .plt 原址 0x6d5e，位于 12 字节 ARM 跳板 0x6d54 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f7c 由 R\_ARM\_JUMP\_SLOT 绑定 set\_check\_type，独立驱动索引 0x16d54 已有完整正文 |
| 0x328280 | FUN\_00328280 | 内层 ELF .plt 原址 0x6d62，位于 12 字节 ARM 跳板 0x6d60 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f80 由 R\_ARM\_JUMP\_SLOT 绑定 lseek，独立驱动索引 0x16d60 已有完整正文 |
| 0x328288 | FUN\_00328288 | 内层 ELF .plt 原址 0x6d6a，位于 12 字节 ARM 跳板 0x6d60 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f80 由 R\_ARM\_JUMP\_SLOT 绑定 lseek，独立驱动索引 0x16d60 已有完整正文 |
| 0x328294 | FUN\_00328294 | 内层 ELF .plt 原址 0x6d76，位于 12 字节 ARM 跳板 0x6d6c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f84 由 R\_ARM\_JUMP\_SLOT 绑定 rand，独立驱动索引 0x16d6c 已有完整正文 |
| 0x328298 | FUN\_00328298 | 内层 ELF .plt 原址 0x6d7a，位于 12 字节 ARM 跳板 0x6d78 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120f88 由 R\_ARM\_JUMP\_SLOT 绑定 onHciEvtQcom，独立驱动索引 0x16d78 已有完整正文 |
| 0x3282ac | FUN\_003282ac | 内层 ELF .plt 原址 0x6d8e，位于 12 字节 ARM 跳板 0x6d84 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f8c 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspPumpTxMsgs，独立驱动索引 0x16d84 已有完整正文 |
| 0x3282d0 | FUN\_003282d0 | 内层 ELF .plt 原址 0x6db2，位于 12 字节 ARM 跳板 0x6da8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f98 由 R\_ARM\_JUMP\_SLOT 绑定 FACTORY\_BE\_MD5，独立驱动索引 0x16da8 已有完整正文 |
| 0x3282dc | FUN\_003282dc | 内层 ELF .plt 原址 0x6dbe，位于 12 字节 ARM 跳板 0x6db4 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120f9c 由 R\_ARM\_JUMP\_SLOT 绑定 delete\_module，独立驱动索引 0x16db4 已有完整正文 |
| 0x3282e0 | FUN\_003282e0 | 内层 ELF .plt 原址 0x6dc2，位于 12 字节 ARM 跳板 0x6dc0 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120fa0 由 R\_ARM\_JUMP\_SLOT 绑定 MD5Encode，独立驱动索引 0x16dc0 已有完整正文 |
| 0x3282f8 | FUN\_003282f8 | 内层 ELF .plt 原址 0x6dda，位于 12 字节 ARM 跳板 0x6dd8 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120fa8 由 R\_ARM\_JUMP\_SLOT 绑定 snprintf，独立驱动索引 0x16dd8 已有完整正文 |
| 0x328324 | thunk\_FUN\_003288d8 | 内层 ELF .plt 原址 0x6e06，位于 12 字节 ARM 跳板 0x6dfc + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120fb4 由 R\_ARM\_JUMP\_SLOT 绑定 fread，独立驱动索引 0x16dfc 已有完整正文 |
| 0x328328 | FUN\_00328328 | 内层 ELF .plt 原址 0x6e0a，位于 12 字节 ARM 跳板 0x6e08 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120fb8 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspReqPumpTxMsgs，独立驱动索引 0x16e08 已有完整正文 |
| 0x328360 | FUN\_00328360 | 内层 ELF .plt 原址 0x6e42，位于 12 字节 ARM 跳板 0x6e38 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120fc8 由 R\_ARM\_JUMP\_SLOT 绑定 config\_key\_write，独立驱动索引 0x16e38 已有完整正文 |
| 0x328370 | FUN\_00328370 | 内层 ELF .plt 原址 0x6e52，位于 12 字节 ARM 跳板 0x6e50 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120fd0 由 R\_ARM\_JUMP\_SLOT 绑定 gethostbyname，独立驱动索引 0x16e50 已有完整正文 |
| 0x3283bc | thunk\_FUN\_003288d8 | 内层 ELF .plt 原址 0x6e9e，位于 12 字节 ARM 跳板 0x6e98 + 0x6，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120fe8 由 R\_ARM\_JUMP\_SLOT 绑定 get\_addr\_from\_random，独立驱动索引 0x16e98 已有完整正文 |
| 0x3283dc | FUN\_003283dc | 内层 ELF .plt 原址 0x6ebe，位于 12 字节 ARM 跳板 0x6ebc + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120ff4 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrQueueMsgStore，独立驱动索引 0x16ebc 已有完整正文 |
| 0x3283e4 | FUN\_003283e4 | 内层 ELF .plt 原址 0x6ec6，位于 12 字节 ARM 跳板 0x6ebc + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ff4 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrQueueMsgStore，独立驱动索引 0x16ebc 已有完整正文 |
| 0x3283f0 | FUN\_003283f0 | 内层 ELF .plt 原址 0x6ed2，位于 12 字节 ARM 跳板 0x6ec8 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x120ff8 由 R\_ARM\_JUMP\_SLOT 绑定 download\_patch\_rtl，独立驱动索引 0x16ec8 已有完整正文 |
| 0x3283f4 | FUN\_003283f4 | 内层 ELF .plt 原址 0x6ed6，位于 12 字节 ARM 跳板 0x6ed4 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x120ffc 由 R\_ARM\_JUMP\_SLOT 绑定 driver\_CsrHciCommandReqSend，独立驱动索引 0x16ed4 已有完整正文 |
| 0x328414 | FUN\_00328414 | 内层 ELF .plt 原址 0x6ef6，位于 12 字节 ARM 跳板 0x6eec + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x121004 由 R\_ARM\_JUMP\_SLOT 绑定 vendor\_init，独立驱动索引 0x16eec 已有完整正文 |
| 0x328418 | FUN\_00328418 | 内层 ELF .plt 原址 0x6efa，位于 12 字节 ARM 跳板 0x6ef8 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x121008 由 R\_ARM\_JUMP\_SLOT 绑定 strcmp，独立驱动索引 0x16ef8 已有完整正文 |
| 0x32842c | FUN\_0032842c | 内层 ELF .plt 原址 0x6f0e，位于 12 字节 ARM 跳板 0x6f04 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x12100c 由 R\_ARM\_JUMP\_SLOT 绑定 check\_supper\_database，独立驱动索引 0x16f04 已有完整正文 |
| 0x328430 | FUN\_00328430 | 内层 ELF .plt 原址 0x6f12，位于 12 字节 ARM 跳板 0x6f10 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x121010 由 R\_ARM\_JUMP\_SLOT 绑定 exit，独立驱动索引 0x16f10 已有完整正文 |
| 0x328444 | FUN\_00328444 | 内层 ELF .plt 原址 0x6f26，位于 12 字节 ARM 跳板 0x6f1c + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x121014 由 R\_ARM\_JUMP\_SLOT 绑定 CsrAbcspCancelTshyTimer，独立驱动索引 0x16f1c 已有完整正文 |
| 0x328448 | FUN\_00328448 | 内层 ELF .plt 原址 0x6f2a，位于 12 字节 ARM 跳板 0x6f28 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x121018 由 R\_ARM\_JUMP\_SLOT 绑定 cfsetispeed，独立驱动索引 0x16f28 已有完整正文 |
| 0x328450 | FUN\_00328450 | 内层 ELF .plt 原址 0x6f32，位于 12 字节 ARM 跳板 0x6f28 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x121018 由 R\_ARM\_JUMP\_SLOT 绑定 cfsetispeed，独立驱动索引 0x16f28 已有完整正文 |
| 0x328454 | FUN\_00328454 | 内层 ELF .plt 原址 0x6f36，位于 12 字节 ARM 跳板 0x6f34 + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x12101c 由 R\_ARM\_JUMP\_SLOT 绑定 \_\_errno\_location，独立驱动索引 0x16f34 已有完整正文 |
| 0x328468 | FUN\_00328468 | 内层 ELF .plt 原址 0x6f4a，位于 12 字节 ARM 跳板 0x6f40 + 0xa，落在第三条 LDR PC 内部。该跳板计算的 GOT 槽 0x121020 由 R\_ARM\_JUMP\_SLOT 绑定 \_\_cxa\_finalize，独立驱动索引 0x16f40 已有完整正文 |
| 0x32846c | FUN\_0032846c | 内层 ELF .plt 原址 0x6f4e，位于 12 字节 ARM 跳板 0x6f4c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x121024 由 R\_ARM\_JUMP\_SLOT 绑定 sprintf，独立驱动索引 0x16f4c 已有完整正文 |
| 0x32849c | FUN\_0032849c | 内层 ELF .plt 原址 0x6f7e，位于 12 字节 ARM 跳板 0x6f7c + 0x2，落在 ADD 指令内部。该跳板计算的 GOT 槽 0x121034 由 R\_ARM\_JUMP\_SLOT 绑定 pwd\_flag\_513b\_pwd5，独立驱动索引 0x16f7c 已有完整正文 |
| 0x32851a | FUN\_0032851a | 内层 ELF .text 偏移 0x6ffc。0x6fec 起先加载两个地址并求差，0x6ffa 对 r1 算术右移两位，接着在此处向同一 r1 加入符号位，属于同一计数运算 |
| 0x3288d8 | FUN\_003288d8 | 内层 ELF .text 偏移 0x73ba。所属 Thumb 函数从 0x70ac 开始，0x73b8 cmp r0,r3 后接 0x73ba bne 0x000173c6，为函数内部处理 |
| 0x328d28 | FUN\_00328d28 | 内层 ELF .text 偏移 0x780a。所属 Thumb 函数从 0x76d8 开始，0x7806 movw r3,#0x8002 后接 0x780a cmp r0,r3，为函数内部处理 |
| 0x32a524 | FUN\_0032a524 | 内层 ELF .text 偏移 0x9006。所属 Thumb 函数从 0x8d60 开始，0x9002 movw r3,#0x8201 后接 0x9006 cmp r0,r3，为函数内部处理 |
| 0x32a674 | FUN\_0032a674 | 内层 ELF .text 偏移 0x9156。该地址位于 0x90e8 函数内 0x9154 的 32 位 Thumb 指令 cmp.w r0,#0x8200 后半字 |
| 0x32a6ba | thunk\_FUN\_0032a758 | 内层 ELF .text 偏移 0x919c。所属 Thumb 函数从 0x90e8 开始，0x919a beq 0x00019216 后接 0x919c b 0x0001923a，为函数内部处理 |
| 0x32a758 | FUN\_0032a758 | 内层 ELF .text 偏移 0x923a。所属 Thumb 函数从 0x90e8 开始，0x9238 b 0x00019240 后接 0x923a movs r3,#0x0，为函数内部处理 |
| 0x32b02c | FUN\_0032b02c | 内层 ELF .text 偏移 0x9b0e。所属 Thumb 函数从 0x9aec 开始，0x9b0c movs r4,#0x0 后接 0x9b0e str r4,\[sp,#0x84\]，为函数内部处理 |
| 0x32b1b8 | FUN\_0032b1b8 | 内层 ELF .text 偏移 0x9c9a。0x9bb8 的 LDR 读取字面量 0x9c98，该处是此常量的第 3 字节 |
| 0x32b4aa | FUN\_0032b4aa | 内层 ELF .text 偏移 0x9f8c。所属 Thumb 函数从 0x9cb4 开始，0x9f88 blx 0x000167c0 后接 0x9f8c cmp r0,#0xb3，为函数内部处理 |
| 0x32b4d8 | FUN\_0032b4d8 | 内层 ELF .text 偏移 0x9fba。所属 Thumb 函数从 0x9cb4 开始，0x9fb6 blx 0x000167c0 后接 0x9fba cmp r0,#0xb4，为函数内部处理 |
| 0x32b4e0 | FUN\_0032b4e0 | 内层 ELF .text 偏移 0x9fc2。所属 Thumb 函数从 0x9cb4 开始，0x9fc0 movs r2,#0x64 后接 0x9fc2 movs r1,#0x0，为函数内部处理 |
| 0x32b5c2 | FUN\_0032b5c2 | 内层 ELF .text 偏移 0xa0a4。所属 Thumb 函数从 0x9cb4 开始，0xa0a2 cmp r4,r0 后接 0xa0a4 bcc 0x0001a03e，为函数内部处理 |
| 0x32b67a | FUN\_0032b67a | 内层 ELF .text 偏移 0xa15c。所属 Thumb 函数从 0x9cb4 开始，0xa158 ldr.w r3,\[0x0001a96c\] 后接 0xa15c ldr r3,\[r6,r3\]，为函数内部处理 |
| 0x32bfe4 | FUN\_0032bfe4 | 内层 ELF .text 偏移 0xaac6。0xa660 的 LDR 读取字面量 0xaac4，该处是此常量的第 3 字节 |
| 0x32c392 | FUN\_0032c392 | 内层 ELF .text 偏移 0xae74。所属 Thumb 函数从 0x9cb4 开始，0xae72 ldr r0,\[0x0001b0ac\] 后接 0xae74 ldr r0,\[r6,r0\]，为函数内部处理 |
| 0x32ded0 | FUN\_0032ded0 | 内层 ELF .text 偏移 0xc9b2。所属 Thumb 函数从 0xc520 开始，0xc9b0 movs r2,#0x0 后接 0xc9b2 strb r2,\[r3,#0x0\]，为函数内部处理 |
| 0x32e2a4 | FUN\_0032e2a4 | 内层 ELF .text 偏移 0xcd86。该地址位于 0xcc4c 函数内 0xcd84 的 32 位 Thumb 指令 movw r3,#0xfcde 后半字 |
| 0x32eebe | FUN\_0032eebe | 内层 ELF .text 偏移 0xd9a0。所属 Thumb 函数从 0xd144 开始，0xd99e movs r1,#0x0 后接 0xd9a0 ldr.w r0,\[0x0001dfd0\]，为函数内部处理 |
| 0x33a972 | FUN\_0033a972 | 内层 ELF .text 偏移 0x19454。所属 Thumb 函数从 0x193f0 开始，0x19452 cmp r0,#0x1 后接 0x19454 ble 0x00029472，为函数内部处理 |
| 0x33af9c | FUN\_0033af9c | 内层 ELF .text 偏移 0x19a7e。所属 Thumb 函数从 0x198f8 开始，0x19a7c add r5,sp,#0x18 后接 0x19a7e mov r0,r5，为函数内部处理 |
| 0x33b972 | FUN\_0033b972 | 内层 ELF .text 偏移 0x1a454。该地址位于 0x1a404 函数内 0x1a452 的 32 位 Thumb 指令 strh.w r2,\[r3,#0x78\] 后半字 |
| 0x33baf8 | FUN\_0033baf8 | 内层 ELF .text 偏移 0x1a5da。0x1a5b2 的 LDR 读取字面量 0x1a5d8，该处是此常量的第 3 字节 |
| 0x340372 | FUN\_00340372 | 内层 ELF .text 偏移 0x1ee54。0x1e8f0 的 LDR 读取字面量 0x1ee54，该处是此常量的第 1 字节 |
| 0x347466 | thunk\_FUN\_0032800c | 内层 ELF .text 偏移 0x25f48。所属 Thumb 函数从 0x257a8 开始，0x25f46 ldr r0,\[r3,#0x0\] 后接 0x25f48 blx 0x00016af0，为函数内部处理 |
| 0x347498 | FUN\_00347498 | 内层 ELF .text 偏移 0x25f7a。所属 Thumb 函数从 0x257a8 开始，0x25f76 blx 0x00016628 后接 0x25f7a cmp r0,#0x0，为函数内部处理 |
| 0x348e26 | thunk\_FUN\_00349002 | RTL8723B ePatch 编号 1。片内偏移 0xf3f，MIPS16 基址按首个 LW 的常量 0x8010f5f0 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010af3f，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x349002 | FUN\_00349002 | RTL8723B ePatch 编号 1。片内偏移 0x111b，MIPS16 基址按首个 LW 的常量 0x8010f5f0 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010b11b，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x34ae2a | FUN\_0034ae2a | RTL8723B ePatch 编号 1。片内偏移 0x2f43，MIPS16 基址按首个 LW 的常量 0x8010f5f0 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010cf43，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x34d1e8 | FUN\_0034d1e8 | RTL8723B ePatch 编号 1。片内偏移 0x5301，MIPS16 基址按首个 LW 的常量 0x8010f5f0 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f301，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x34fde8 | FUN\_0034fde8 | RTL8723B ePatch 编号 2。片内偏移 0x28b1，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010c8b1，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x351ba8 | FUN\_00351ba8 | RTL8723B ePatch 编号 2。片内偏移 0x4671，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010e671，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x351ca4 | FUN\_00351ca4 | RTL8723B ePatch 编号 2。片内偏移 0x476d，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010e76d，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x35247a | FUN\_0035247a | RTL8723B ePatch 编号 2。片内偏移 0x4f43，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010ef43，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x352808 | FUN\_00352808 | RTL8723B ePatch 编号 2。片内偏移 0x52d1，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f2d1，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x352896 | FUN\_00352896 | RTL8723B ePatch 编号 2。片内偏移 0x535f，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f35f，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x352e22 | FUN\_00352e22 | RTL8723B ePatch 编号 2。片内偏移 0x58eb，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f8eb，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x352e60 | FUN\_00352e60 | RTL8723B ePatch 编号 2。片内偏移 0x5929，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f929，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x353572 | FUN\_00353572 | RTL8703B ePatch 编号 1。片内偏移 0xb8，MIPS16 基址按首个 LW 的常量 0x80101528 减去（片长 − 4）推得 0x80100000。该处落在 0x801000b8 的字常量 0x801001cd，0x8010002c 的 LW 读取此字 |
| 0x356908 | FUN\_00356908 | RTL8703B ePatch 编号 2。片内偏移 0x1ebe，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。该处落在 0x80101ebc 的字常量 0x80117858，0x80101e92 的 LW 读取此字 |
| 0x356924 | FUN\_00356924 | RTL8703B ePatch 编号 2。片内偏移 0x1eda，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。属于 0x80101ec0 的内部指令 lhu，依赖 0x80101ed8 传入的栈指针和 s0，读取栈上半字进行比较。未见指向此处的 JAL 或对齐函数指针 |
| 0x356a54 | FUN\_00356a54 | RTL8703B ePatch 编号 2。片内偏移 0x200a，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。属于 0x80101fc8 的内部指令 jal，处在 0x80101fc8 建帧的函数内，是 JAL 0x80011395 调用点，后续仍用原栈帧。未见指向此处的 JAL 或对齐函数指针 |
| 0x356b26 | FUN\_00356b26 | RTL8703B ePatch 编号 2。片内偏移 0x20dc，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。属于 0x801020bc 的内部指令 lw，接在 0x801020d8 的 LBU 后读取掩码，并由随后两条指令使用原 v1 和 v0，沿用 136 字节栈帧。未见指向此处的 JAL 或对齐函数指针 |
| 0x356f04 | FUN\_00356f04 | RTL8703B ePatch 编号 2。片内偏移 0x24ba，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。该处落在 0x801024b8 的字常量 0x80117817，0x8010243e 的 LW 读取此字 |
| 0x357f38 | FUN\_00357f38 | RTL8703B ePatch 编号 2。片内偏移 0x34ee，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。属于 0x8010346c 的内部指令 li，是 0x801034ec 循环分支的顺序出口，后续继续使用 s1 与当前栈帧。未见指向此处的 JAL 或对齐函数指针 |
| 0x3600e0 | FUN\_003600e0 | RTL8761AT ePatch 编号 2。片内偏移 0x34f7，MIPS16 基址按首个 LW 的常量 0x8010d604 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010d4f7，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x360bb0 | FUN\_00360bb0 | RTL8723DS ePatch 编号 1。片内偏移 0x921，MIPS16 基址按首个 LW 的常量 0x8010b044 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010a921，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x364634 | FUN\_00364634 | RTL8723DS ePatch 编号 2。片内偏移 0x3315，MIPS16 基址按首个 LW 的常量 0x8010d878 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010d315，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x364fbc | FUN\_00364fbc | RTL8723DS ePatch 编号 3。片内偏移 0x3dd，MIPS16 基址按首个 LW 的常量 0x8010f508 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010a3dd，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x3972e2 | FUN\_003972e2 | bcm43455 的 HCD 记录位于驱动文件偏移 0x75d18，0xfc4c 数据写往 0xd2078，去掉命令头和地址后偏移 0xa5 对应 0xd211d。对应指令内的奇字节，不能作为 Thumb 取指起点 |
| 0x3976e0 | FUN\_003976e0 | bcm43455 的 HCD 记录位于驱动文件偏移 0x76123，0xfc4c 数据写往 0xd2460，去掉命令头和地址后偏移 0x98 对应 0xd24f8。0xd24ea 入栈后的乘法指令，依赖 0xd24f4 读出的 r1 和 0xd24f6 加 1 后的 r5，结果供 0xd2520 和 0xd2538 比较 |
| 0x3978f6 | FUN\_003978f6 | bcm43455 的 HCD 记录位于驱动文件偏移 0x76390，0xfc4c 数据写往 0xd26b8，去掉命令头和地址后偏移 0x41 对应 0xd26f9。对应指令内的奇字节，不能作为 Thumb 取指起点 |
| 0x397942 | FUN\_00397942 | bcm43455 的 HCD 记录位于驱动文件偏移 0x76390，0xfc4c 数据写往 0xd26b8，去掉命令头和地址后偏移 0x8d 对应 0xd2745。对应指令内的奇字节，不能作为 Thumb 取指起点 |
| 0x3b9fd2 | FUN\_003b9fd2 | bcm4335C0 的 HCD 记录位于驱动文件偏移 0x98a8f，0xfc4c 数据写往 0xd11b0，去掉命令头和地址后偏移 0x1e 对应 0xd11ce。0xd11c0 起的 PUSH.W 与栈帧分配后，0xd11cc 条件跳转的顺序分支落到此处。0xd1494 的 BL 指向 0xd11c0 |
| 0x3ba29c | FUN\_003ba29c | bcm4335C0 的 HCD 记录位于驱动文件偏移 0x98c93，0xfc4c 数据写往 0xd13a6，去掉命令头和地址后偏移 0xe4 对应 0xd148a。0xd143e 函数内，0xd1486 的 BL 返回后本处使用 r4 取 +0x1e 半字并减 2，与 r0 的调用结果比较 |
| 0x3bdd24 | FUN\_003bdd24 | bcm4335C0 的 HCD 记录位于驱动文件偏移 0x9c707，0xfc4c 数据写往 0xd4c84，去掉命令头和地址后偏移 0xf8 对应 0xd4d7c。0xd4d30 入栈 r4、r5、r6、lr，0xd4d7a 置返回值 1，此处仅 POP r4、r5、r6、pc，属于成功返回路径 |
| 0x3ffe66 | FUN\_003ffe66 | QCA6125 补丁 0x290d8 的 LDR r3 以 PC 相对寻址读取 0x292c8 的小端常量字 0x14230。原候选从字面量池开始解码，且未见指向此处的 BL 或对齐函数指针 |
