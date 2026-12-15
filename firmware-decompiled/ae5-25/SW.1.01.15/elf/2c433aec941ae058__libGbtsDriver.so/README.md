<!-- index_readmes.py -->

# libGbtsDriver.so · ARM:LE:32:v8 · 2c433aec941a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [内嵌载荷与地址映射](../embedded-review.md)

正文 2,209 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 1,423 · 控制流预警 22 · 已判定 13 · 待运行验证 9

原件路径 `filesystems/spsdk/lib/libGbtsDriver.so`

原件 SHA-256 `2c433aec941ae05893d9df9f18e4c9fd12bbffc24b5124df21b537b20f6b8bc4`

分析输入 SHA-256 `2c433aec941ae05893d9df9f18e4c9fd12bbffc24b5124df21b537b20f6b8bc4`

## 建议阅读顺序

共享库 · driver\_onHciEvt、download\_patch、FACTORY\_ADDR\_MD5。以下功能依据静态注释推断。

- [0x170ac](functions/0x170ac.c) 实现 driver\_onHciEvt：处理相关业务逻辑；调用 driver\_get\_module、onHciEvtBrcm、driver\_onHciEvtBtVendor、onHciEvtQcom、onHciEvtRtl，操作全局量 LAB\_00017236、LAB\_00017256，根据条件分支处理。
- [0x176d8](functions/0x176d8.c) 实现 download\_patch：处理相关业务逻辑；调用 driver\_get\_module、download\_patch\_brcm、driver\_get\_log\_level、fprintf、download\_patch\_qcom，使用字符串 "\[GOC-D\] download for Goc BA%s"，并访问全局量 LAB\_000178ba，根据条件分支处理。
- [0x17d84](functions/0x17d84.c) 实现 FACTORY\_ADDR\_MD5：处理相关业务逻辑；调用 MD5Init、MD5Update、MD5Final，使用字符串 "GOODOCOM"，读写参数对象字段。

## 调用线索

[0x16110](functions/0x16110.c) → [0x16f98](functions/0x16f98.c) · [0x17020](functions/0x17020.c) → [0x16fbc](functions/0x16fbc.c) · [0x182dc](functions/0x182dc.c) → [0x18298](functions/0x18298.c) · [0x182dc](functions/0x182dc.c) → [0x18128](functions/0x18128.c) · [0x18504](functions/0x18504.c) → [0x18148](functions/0x18148.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2c433aec941ae058` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x151fc | FUN\_000151fc | ELF .gnu.version\_r 从 0x15198 开始。0x151f8 为第 4 个 Elf32\_Verneed，版本和依赖数均为 1，+4 的 0x2050 指向 .dynstr 的 libpthread.so.0，+8 的 16 指向 GLIBC\_2.4 辅助记录，+12 为零 |
| 0x16474 | driver\_set\_module | 逐项匹配 307 个 R\_ARM\_JUMP\_SLOT。0x16474 只含 0x1646c 的第三条 LDR PC，地址依赖前两条 ADD 算出的 IP，绑定 driver\_set\_module 的槽为 0x130c84 |
| 0x37908 | thunk\_FUN\_00037ae4 | RTL8723B ePatch 编号 1。片内偏移 0xf3f，MIPS16 基址按首个 LW 的常量 0x8010f5f0 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010af3f，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x37ae4 | FUN\_00037ae4 | RTL8723B ePatch 编号 1。片内偏移 0x111b，MIPS16 基址按首个 LW 的常量 0x8010f5f0 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010b11b，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x37f10 | FUN\_00037f10 | RTL8723B ePatch 编号 1。片内偏移 0x1547，MIPS16 基址按首个 LW 的常量 0x8010f5f0 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010b547，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x3990c | FUN\_0003990c | RTL8723B ePatch 编号 1。片内偏移 0x2f43，MIPS16 基址按首个 LW 的常量 0x8010f5f0 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010cf43，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x3bcca | FUN\_0003bcca | RTL8723B ePatch 编号 1。片内偏移 0x5301，MIPS16 基址按首个 LW 的常量 0x8010f5f0 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f301，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x3e8ca | FUN\_0003e8ca | RTL8723B ePatch 编号 2。片内偏移 0x28b1，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010c8b1，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x40000 | FUN\_00040000 | RTL8723B ePatch 编号 2。片内偏移 0x3fe7，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010dfe7，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x4068a | FUN\_0004068a | RTL8723B ePatch 编号 2。片内偏移 0x4671，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010e671，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x40786 | FUN\_00040786 | RTL8723B ePatch 编号 2。片内偏移 0x476d，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010e76d，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x40f5c | FUN\_00040f5c | RTL8723B ePatch 编号 2。片内偏移 0x4f43，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010ef43，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x412ea | FUN\_000412ea | RTL8723B ePatch 编号 2。片内偏移 0x52d1，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f2d1，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x41378 | FUN\_00041378 | RTL8723B ePatch 编号 2。片内偏移 0x535f，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f35f，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x41904 | FUN\_00041904 | RTL8723B ePatch 编号 2。片内偏移 0x58eb，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f8eb，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x41942 | FUN\_00041942 | RTL8723B ePatch 编号 2。片内偏移 0x5929，MIPS16 基址按首个 LW 的常量 0x8010fecc 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010f929，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x42054 | FUN\_00042054 | RTL8703B ePatch 编号 1。片内偏移 0xb8，MIPS16 基址按首个 LW 的常量 0x80101528 减去（片长 − 4）推得 0x80100000。该处落在 0x801000b8 的字常量 0x801001cd，0x8010002c 的 LW 读取此字 |
| 0x433e0 | FUN\_000433e0 | 只读数据表或其他指令集的嵌入数据，并非宿主 Thumb 入口 |
| 0x453ea | FUN\_000453ea | RTL8703B ePatch 编号 2。片内偏移 0x1ebe，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。该处落在 0x80101ebc 的字常量 0x80117858，0x80101e92 的 LW 读取此字 |
| 0x45406 | FUN\_00045406 | RTL8703B ePatch 编号 2。片内偏移 0x1eda，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。属于 0x80101ec0 的内部指令 lhu，依赖 0x80101ed8 传入的栈指针和 s0，读取栈上半字进行比较。未见指向此处的 JAL 或对齐函数指针 |
| 0x45536 | FUN\_00045536 | RTL8703B ePatch 编号 2。片内偏移 0x200a，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。属于 0x80101fc8 的内部指令 jal，处在 0x80101fc8 建帧的函数内，是 JAL 0x80011395 调用点，后续仍用原栈帧。未见指向此处的 JAL 或对齐函数指针 |
| 0x45608 | FUN\_00045608 | RTL8703B ePatch 编号 2。片内偏移 0x20dc，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。属于 0x801020bc 的内部指令 lw，接在 0x801020d8 的 LBU 后读取掩码，并由随后两条指令使用原 v1 和 v0，沿用 136 字节栈帧。未见指向此处的 JAL 或对齐函数指针 |
| 0x459e6 | FUN\_000459e6 | RTL8703B ePatch 编号 2。片内偏移 0x24ba，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。该处落在 0x801024b8 的字常量 0x80117817，0x8010243e 的 LW 读取此字 |
| 0x46a1a | FUN\_00046a1a | RTL8703B ePatch 编号 2。片内偏移 0x34ee，MIPS16 基址按首个 LW 的常量 0x80104998 减去（片长 − 4）推得 0x80100000。属于 0x8010346c 的内部指令 li，是 0x801034ec 循环分支的顺序出口，后续继续使用 s1 与当前栈帧。未见指向此处的 JAL 或对齐函数指针 |
| 0x4f692 | FUN\_0004f692 | RTL8723DS ePatch 编号 1。片内偏移 0x921，MIPS16 基址按首个 LW 的常量 0x8010b044 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010a921，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x53116 | FUN\_00053116 | RTL8723DS ePatch 编号 2。片内偏移 0x3315，MIPS16 基址按首个 LW 的常量 0x8010d878 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010d315，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x53a9e | FUN\_00053a9e | RTL8723DS ePatch 编号 3。片内偏移 0x3dd，MIPS16 基址按首个 LW 的常量 0x8010f508 减去（片长 − 4）推得 0x8010a000。按片起点还原为奇字节地址 0x8010a3dd，不在 MIPS16 半字取指边界。函数指针低位的模式位不改变字节位置 |
| 0x85dc4 | FUN\_00085dc4 | bcm43455 的 HCD 记录位于驱动文件偏移 0x75d18，0xfc4c 数据写往 0xd2078，去掉命令头和地址后偏移 0xa5 对应 0xd211d。对应指令内的奇字节，不能作为 Thumb 取指起点 |
| 0x861c2 | FUN\_000861c2 | bcm43455 的 HCD 记录位于驱动文件偏移 0x76123，0xfc4c 数据写往 0xd2460，去掉命令头和地址后偏移 0x98 对应 0xd24f8。0xd24ea 入栈后的乘法指令，依赖 0xd24f4 读出的 r1 和 0xd24f6 加 1 后的 r5，结果供 0xd2520 和 0xd2538 比较 |
| 0x863d8 | FUN\_000863d8 | bcm43455 的 HCD 记录位于驱动文件偏移 0x76390，0xfc4c 数据写往 0xd26b8，去掉命令头和地址后偏移 0x41 对应 0xd26f9。对应指令内的奇字节，不能作为 Thumb 取指起点 |
| 0x86424 | FUN\_00086424 | bcm43455 的 HCD 记录位于驱动文件偏移 0x76390，0xfc4c 数据写往 0xd26b8，去掉命令头和地址后偏移 0x8d 对应 0xd2745。对应指令内的奇字节，不能作为 Thumb 取指起点 |
| 0xa8ab4 | FUN\_000a8ab4 | bcm4335C0 的 HCD 记录位于驱动文件偏移 0x98a8f，0xfc4c 数据写往 0xd11b0，去掉命令头和地址后偏移 0x1e 对应 0xd11ce。0xd11c0 起的 PUSH.W 与栈帧分配后，0xd11cc 条件跳转的顺序分支落到此处。0xd1494 的 BL 指向 0xd11c0 |
| 0xa8d7e | FUN\_000a8d7e | bcm4335C0 的 HCD 记录位于驱动文件偏移 0x98c93，0xfc4c 数据写往 0xd13a6，去掉命令头和地址后偏移 0xe4 对应 0xd148a。0xd143e 函数内，0xd1486 的 BL 返回后本处使用 r4 取 +0x1e 半字并减 2，与 r0 的调用结果比较 |
| 0xac806 | FUN\_000ac806 | bcm4335C0 的 HCD 记录位于驱动文件偏移 0x9c707，0xfc4c 数据写往 0xd4c84，去掉命令头和地址后偏移 0xf8 对应 0xd4d7c。0xd4d30 入栈 r4、r5、r6、lr，0xd4d7a 置返回值 1，此处仅 POP r4、r5、r6、pc，属于成功返回路径 |
| 0xb0012 | FUN\_000b0012 | bcm43438 的 HCD 记录位于驱动文件偏移 0x9ff5f，0xfc4c 数据写往 0x2134ac，去掉命令头和地址后偏移 0xac 对应 0x213558。0x213550 的 BNE 跳到此处，把 r9 字节写入当前记录 +9，r7 加 1，0x21355e 回跳 0x213526 继续循环。寄存器来自同一循环 |
| 0xd0010 | FUN\_000d0010 | QCA1023 TLV 的 0x1cbd8 保存 r4 和 r5。0x1cc70 读字后先右移 11 位，0x1cc74 左移 11 位、写回、弹出 r4 和 r5 并返回，属于同一函数的清低位尾段 |
