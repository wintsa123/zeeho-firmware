<!-- index_readmes.py -->

# libexpat.so.1.6.0 · ARM:LE:32:v8 · 368694c62d4f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 200 · 未确认 134 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

建议从 0x1750c → 0x17510 → 0x17958 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1225c–0x23d9c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1225c](0x1225c.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x1227c](0x1227c.c) | `XmlInitUnknownEncoding` | 通过过程链接表转发对 XmlInitUnknownEncoding 的调用。 | 已注释 | — |
| [0x12288](0x12288.c) | `XML_GetBuffer` | 通过过程链接表转发对 XML\_GetBuffer 的调用。 | 已注释 | — |
| [0x12294](0x12294.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x122a0](0x122a0.c) | `XmlInitEncoding` | 通过过程链接表转发对 XmlInitEncoding 的调用。 | 已注释 | — |
| [0x122ac](0x122ac.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x122b8](0x122b8.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x122c4](0x122c4.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x122d0](0x122d0.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x122dc](0x122dc.c) | `XML_ParserFree` | 通过过程链接表转发对 XML\_ParserFree 的调用。 | 已注释 | — |
| [0x122e8](0x122e8.c) | `XmlPrologStateInit` | 通过过程链接表转发对 XmlPrologStateInit 的调用。 | 已注释 | — |
| [0x122f4](0x122f4.c) | `XmlGetUtf8InternalEncoding` | 通过过程链接表转发对 XmlGetUtf8InternalEncoding 的调用。 | 已注释 | — |
| [0x12300](0x12300.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1232c](0x1232c.c) | `XML_ParserCreate_MM` | 通过过程链接表转发对 XML\_ParserCreate\_MM 的调用。 | 已注释 | — |
| [0x12338](0x12338.c) | `XmlSizeOfUnknownEncoding` | 通过过程链接表转发对 XmlSizeOfUnknownEncoding 的调用。 | 已注释 | — |
| [0x12344](0x12344.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x12350](0x12350.c) | `XmlGetUtf8InternalEncodingNS` | 通过过程链接表转发对 XmlGetUtf8InternalEncodingNS 的调用。 | 已注释 | — |
| [0x1235c](0x1235c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x12368](0x12368.c) | `XmlPrologStateInitExternalEntity` | 通过过程链接表转发对 XmlPrologStateInitExternalEntity 的调用。 | 已注释 | — |
| [0x12374](0x12374.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x12380](0x12380.c) | `XmlUtf8Encode` | 通过过程链接表转发对 XmlUtf8Encode 的调用。 | 已注释 | — |
| [0x1238c](0x1238c.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x12398](0x12398.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x123bc](0x123bc.c) | `FUN_000123bc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x123e8](0x123e8.c) | `FUN_000123e8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1241c](0x1241c.c) | `_FINI_0` | ELF 退出清理，0x370a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12294 调用 \_\_cxa\_finalize，再调用 0x123bc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1245c](0x1245c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12468](0x12468.c) | `FUN_00012468` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x124b8](0x124b8.c) | `FUN_000124b8` | 功能未能确认；通过 param\_1 + 0x50 处的函数指针间接调用。 | 待确认 | — |
| [0x12534](0x12534.c) | `FUN_00012534` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x126fc](0x126fc.c) | `FUN_000126fc` | 功能未能确认；根据 iVar1 分派处理分支。 | 待确认 | — |
| [0x127d0](0x127d0.c) | `FUN_000127d0` | 功能未能确认。 | 待确认 | — |
| [0x12848](0x12848.c) | `FUN_00012848` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00012870） .text Thumb，入口 ldr r3, \[r0, #8\]。核对间接跳转目标及返回寄存器 |
| [0x12874](0x12874.c) | `FUN_00012874` | 功能未能确认；通过 param\_1\[5\] + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x128a0](0x128a0.c) | `FUN_000128a0` | 功能未能确认；可见将 0x20 写入 iVar5 偏移 0xac 处的操作。 | 待确认 | — |
| [0x12960](0x12960.c) | `FUN_00012960` | 功能未能确认；函数体调用了 FUN\_00012960。 | 待确认 | — |
| [0x12a10](0x12a10.c) | `FUN_00012a10` | 功能未能确认；可见将 6 写入 param\_2 偏移 1 处的操作。 | 待确认 | — |
| [0x12cb8](0x12cb8.c) | `FUN_00012cb8` | 功能未能确认；可见对 XmlSizeOfUnknownEncoding 的调用。 | 待确认 | — |
| [0x12d74](0x12d74.c) | `FUN_00012d74` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x12f48](0x12f48.c) | `FUN_00012f48` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x13040](0x13040.c) | `FUN_00013040` | 功能未能确认；函数体调用了 FUN\_00012f48。 | 待确认 | — |
| [0x13094](0x13094.c) | `FUN_00013094` | 功能未能确认；函数体调用了 FUN\_00013040、FUN\_00012f48。 | 待确认 | — |
| [0x130c4](0x130c4.c) | `FUN_000130c4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1ec 处的操作。 | 待确认 | — |
| [0x132d0](0x132d0.c) | `FUN_000132d0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a0 处的操作。 | 待确认 | — |
| [0x1337c](0x1337c.c) | `FUN_0001337c` | 功能未能确认；函数体调用了 FUN\_00012f48、FUN\_00013094。 | 待确认 | — |
| [0x134c0](0x134c0.c) | `FUN_000134c0` | 功能未能确认；可见对 XmlUtf8Encode 的调用。 | 待确认 | — |
| [0x13780](0x13780.c) | `FUN_00013780` | 功能未能确认；可见对 XmlUtf8Encode 的调用。 | 待确认 | — |
| [0x139ec](0x139ec.c) | `FUN_000139ec` | 功能未能确认；可见返回表达式 4 - iVar1。 | 待确认 | — |
| [0x13a58](0x13a58.c) | `FUN_00013a58` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x120 处的操作。 | 待确认 | — |
| [0x13b30](0x13b30.c) | `FUN_00013b30` | 功能未能确认；可见调用方 XML\_SetEncoding。 | 待确认 | — |
| [0x13b64](0x13b64.c) | `FUN_00013b64` | 功能未能确认；可见对 XmlPrologStateInit、XmlInitEncoding 的调用。 | 待确认 | — |
| [0x13c3c](0x13c3c.c) | `FUN_00013c3c` | 功能未能确认；可见调用方 XML\_ExternalEntityParserCreate。 | 待确认 | — |
| [0x13d5c](0x13d5c.c) | `FUN_00013d5c` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x13f00](0x13f00.c) | `FUN_00013f00` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x13fc0](0x13fc0.c) | `FUN_00013fc0` | 功能未能确认；可见对 XmlInitEncoding、XmlInitEncodingNS 的调用。 | 待确认 | — |
| [0x14014](0x14014.c) | `FUN_00014014` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x14080](0x14080.c) | `FUN_00014080` | 功能未能确认；函数体调用了 FUN\_00012f48、FUN\_00012a10。 | 待确认 | — |
| [0x1412c](0x1412c.c) | `FUN_0001412c` | 功能未能确认；函数体调用了 FUN\_00013094、FUN\_00012a10。 | 待确认 | — |
| [0x14178](0x14178.c) | `FUN_00014178` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a0 处的操作。 | 待确认 | — |
| [0x141e0](0x141e0.c) | `FUN_000141e0` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x14300](0x14300.c) | `FUN_00014300` | 功能未能确认；函数体调用了 FUN\_000134c0、FUN\_00012f48。 | 待确认 | — |
| [0x14358](0x14358.c) | `FUN_00014358` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x14a78](0x14a78.c) | `FUN_00014a78` | 功能未能确认；根据 param\_5 分派处理分支。 | 待确认 | — |
| [0x15e58](0x15e58.c) | `FUN_00015e58` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x20 处的操作。 | 待确认 | — |
| [0x15f44](0x15f44.c) | `FUN_00015f44` | 功能未能确认；可见对 memcmp、XmlUtf8Encode 的调用。 | 待确认 | — |
| [0x16950](0x16950.c) | `FUN_00016950` | 功能未能确认；函数体调用了 FUN\_00015f44、FUN\_00014014。 | 待确认 | — |
| [0x16990](0x16990.c) | `FUN_00016990` | 功能未能确认；函数体调用了 FUN\_00015f44、FUN\_00014014。 | 待确认 | — |
| [0x169d0](0x169d0.c) | `FUN_000169d0` | 功能未能确认；可见将 0x16951 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x16a38](0x16a38.c) | `FUN_00016a38` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x120 处的操作。 | 待确认 | — |
| [0x16adc](0x16adc.c) | `FUN_00016adc` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x120 处的操作。 | 待确认 | — |
| [0x16b60](0x16b60.c) | `FUN_00016b60` | 功能未能确认；函数体调用了 FUN\_00014a78。 | 待确认 | — |
| [0x16ba4](0x16ba4.c) | `FUN_00016ba4` | 功能未能确认；可见将 0x16b61 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x16bf0](0x16bf0.c) | `FUN_00016bf0` | 功能未能确认；可见将 0x16b61 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x16c98](0x16c98.c) | `FUN_00016c98` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x20 处的操作。 | 待确认 | — |
| [0x16dd8](0x16dd8.c) | `FUN_00016dd8` | 功能未能确认；可见将 0x16add 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x16e0c](0x16e0c.c) | `FUN_00016e0c` | 功能未能确认；可见将 0x16b61 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x16e40](0x16e40.c) | `FUN_00016e40` | 功能未能确认；可见将 0x16bf1 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x16ea0](0x16ea0.c) | `FUN_00016ea0` | 功能未能确认；可见对 time、srand 的调用。 | 待确认 | — |
| [0x16ee8](0x16ee8.c) | `XML_ParserReset` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a0 处的操作。 | 待确认 | — |
| [0x1714c](0x1714c.c) | `XML_SetEncoding` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xe8 处的操作。 | 待确认 | — |
| [0x17180](0x17180.c) | `XML_ParserFree` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x170 处的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000172ee） .text Thumb，入口 cmp r0, #0。核对间接跳转目标及返回寄存器 |
| [0x17300](0x17300.c) | `FUN_00017300` | 功能未能确认；可见对 XmlGetUtf8InternalEncoding、XmlGetUtf8InternalEncodingNS 的调用。 | 待确认 | — |
| [0x1750c](0x1750c.c) | `XML_ParserCreate_MM` | 将调用转交给 FUN\_00017300，不传入参数。 | 已注释 | — |
| [0x17510](0x17510.c) | `XML_ParserCreate` | 将调用转交给 XML\_ParserCreate\_MM。 | 已注释 | — |
| [0x17518](0x17518.c) | `XML_ParserCreateNS` | 功能未能确认；可见对 XML\_ParserCreate\_MM 的调用。 | 待确认 | — |
| [0x17530](0x17530.c) | `XML_ExternalEntityParserCreate` | 功能未能确认；可见对 XmlPrologStateInitExternalEntity、XML\_ParserFree 的调用。 | 待确认 | — |
| [0x17958](0x17958.c) | `XML_UseParserAsHandlerArg` | 将 param\_1 写入 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x1795c](0x1795c.c) | `XML_UseForeignDTD` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1e9 处的操作。 | 待确认 | — |
| [0x17974](0x17974.c) | `XML_SetReturnNSTriplet` | 功能未能确认。 | 待确认 | — |
| [0x1798c](0x1798c.c) | `XML_SetUserData` | 功能未能确认。 | 待确认 | — |
| [0x1799c](0x1799c.c) | `XML_SetBase` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x168 处的操作。 | 待确认 | — |
| [0x179c0](0x179c0.c) | `XML_GetBase` | 读取并返回 param\_1 偏移 0x168 处的字段。 | 已注释 | — |
| [0x179c8](0x179c8.c) | `XML_GetSpecifiedAttributeCount` | 读取并返回 param\_1 偏移 0x180 处的字段。 | 已注释 | — |
| [0x179d0](0x179d0.c) | `XML_GetIdAttributeIndex` | 读取并返回 param\_1 偏移 0x184 处的字段。 | 已注释 | — |
| [0x179d8](0x179d8.c) | `XML_SetElementHandler` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x179e0](0x179e0.c) | `XML_SetStartElementHandler` | 将 param\_2 写入 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x179e4](0x179e4.c) | `XML_SetEndElementHandler` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x179e8](0x179e8.c) | `XML_SetCharacterDataHandler` | 将 param\_2 写入 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x179ec](0x179ec.c) | `XML_SetProcessingInstructionHandler` | 将 param\_2 写入 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x179f0](0x179f0.c) | `XML_SetCommentHandler` | 将 param\_2 写入 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x179f4](0x179f4.c) | `XML_SetCdataSectionHandler` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 待确认 | — |
| [0x179fc](0x179fc.c) | `XML_SetStartCdataSectionHandler` | 将 param\_2 写入 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x17a00](0x17a00.c) | `XML_SetEndCdataSectionHandler` | 将 param\_2 写入 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x17a04](0x17a04.c) | `XML_SetDefaultHandler` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x17a10](0x17a10.c) | `XML_SetDefaultHandlerExpand` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x17a1c](0x17a1c.c) | `XML_SetDoctypeDeclHandler` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 待确认 | — |
| [0x17a24](0x17a24.c) | `XML_SetStartDoctypeDeclHandler` | 将 param\_2 写入 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x17a28](0x17a28.c) | `XML_SetEndDoctypeDeclHandler` | 将 param\_2 写入 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x17a2c](0x17a2c.c) | `XML_SetUnparsedEntityDeclHandler` | 将 param\_2 写入 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x17a30](0x17a30.c) | `XML_SetNotationDeclHandler` | 将 param\_2 写入 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x17a34](0x17a34.c) | `XML_SetNamespaceDeclHandler` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 100 处的操作。 | 待确认 | — |
| [0x17a3c](0x17a3c.c) | `XML_SetStartNamespaceDeclHandler` | 将 param\_2 写入 param\_1 偏移 100 处的字段。 | 已注释 | — |
| [0x17a40](0x17a40.c) | `XML_SetEndNamespaceDeclHandler` | 将 param\_2 写入 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x17a44](0x17a44.c) | `XML_SetNotStandaloneHandler` | 将 param\_2 写入 param\_1 偏移 0x6c 处的字段。 | 已注释 | — |
| [0x17a48](0x17a48.c) | `XML_SetExternalEntityRefHandler` | 将 param\_2 写入 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x17a4c](0x17a4c.c) | `XML_SetExternalEntityRefHandlerArg` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x74 处的操作。 | 待确认 | — |
| [0x17a58](0x17a58.c) | `XML_SetSkippedEntityHandler` | 将 param\_2 写入 param\_1 偏移 0x78 处的字段。 | 已注释 | — |
| [0x17a5c](0x17a5c.c) | `XML_SetUnknownEncodingHandler` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x17a64](0x17a64.c) | `XML_SetElementDeclHandler` | 将 param\_2 写入 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x17a6c](0x17a6c.c) | `XML_SetAttlistDeclHandler` | 将 param\_2 写入 param\_1 偏移 0x84 处的字段。 | 已注释 | — |
| [0x17a74](0x17a74.c) | `XML_SetEntityDeclHandler` | 将 param\_2 写入 param\_1 偏移 0x88 处的字段。 | 已注释 | — |
| [0x17a7c](0x17a7c.c) | `XML_SetXmlDeclHandler` | 将 param\_2 写入 param\_1 偏移 0x8c 处的字段。 | 已注释 | — |
| [0x17a84](0x17a84.c) | `XML_SetParamEntityParsing` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1ec 处的操作。 | 待确认 | — |
| [0x17a9c](0x17a9c.c) | `XML_SetHashSalt` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1f0 处的操作。 | 待确认 | — |
| [0x17ab4](0x17ab4.c) | `XML_ParseBuffer` | 功能未能确认；可见将 0x24 写入 param\_1 偏移 0x11c 处的操作。 | 待确认 | — |
| [0x17b90](0x17b90.c) | `XML_GetBuffer` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x17c78](0x17c78.c) | `XML_Parse` | 功能未能确认；可见对 XML\_GetBuffer、memcpy 的调用。 | 待确认 | — |
| [0x17d68](0x17d68.c) | `XML_StopParser` | 功能未能确认；可见将 0x24 写入 param\_1 偏移 0x11c 处的操作。 | 待确认 | — |
| [0x17db4](0x17db4.c) | `XML_ResumeParser` | 功能未能确认；可见将 0x22 写入 param\_1 偏移 0x11c 处的操作。 | 待确认 | — |
| [0x17e3c](0x17e3c.c) | `XML_GetParsingStatus` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x17e70](0x17e70.c) | `XML_GetErrorCode` | 功能未能确认。 | 待确认 | — |
| [0x17e78](0x17e78.c) | `XML_GetCurrentByteIndex` | 功能未能确认。 | 待确认 | — |
| [0x17e90](0x17e90.c) | `XML_GetCurrentByteCount` | 功能未能确认。 | 待确认 | — |
| [0x17ea4](0x17ea4.c) | `XML_GetInputContext` | 功能未能确认。 | 待确认 | — |
| [0x17ecc](0x17ecc.c) | `XML_GetCurrentLineNumber` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17efc](0x17efc.c) | `XML_GetCurrentColumnNumber` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17f28](0x17f28.c) | `XML_FreeContentModel` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00017f2c） .text Thumb，入口 ldr r3, \[r0, #0x14\]。核对间接跳转目标及返回寄存器 |
| [0x17f30](0x17f30.c) | `XML_MemMalloc` | 通过表中偏移 0xc 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00017f34） .text Thumb，入口 ldr r3, \[r0, #0xc\]。核对间接跳转目标及返回寄存器 |
| [0x17f38](0x17f38.c) | `XML_MemRealloc` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00017f3e） .text Thumb，入口 ldr r3, \[r0, #0x10\]。核对间接跳转目标及返回寄存器 |
| [0x17f40](0x17f40.c) | `XML_MemFree` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x00017f44） .text Thumb，入口 ldr r3, \[r0, #0x14\]。核对间接跳转目标及返回寄存器 |
| [0x17f48](0x17f48.c) | `XML_DefaultCurrent` | 功能未能确认；函数体调用了 FUN\_000124b8。 | 待确认 | — |
| [0x17f6c](0x17f6c.c) | `XML_ErrorString` | 功能未能确认。 | 待确认 | — |
| [0x17f84](0x17f84.c) | `XML_ExpatVersion` | 功能未能确认。 | 待确认 | — |
| [0x17f90](0x17f90.c) | `XML_ExpatVersionInfo` | 功能未能确认。 | 待确认 | — |
| [0x17fa0](0x17fa0.c) | `XML_GetFeatureList` | 返回表达式 &amp;DAT\_00035a30 的值。 | 已注释 | — |
| [0x18278](0x18278.c) | `FUN_00018278` | 功能未能确认；根据 \*(undefined1 \*)((uint)\*param\_2 + param\_1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1843c](0x1843c.c) | `FUN_0001843c` | 功能未能确认；根据 \*(undefined1 \*)((uint)\*param\_2 + param\_1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x18598](0x18598.c) | `FUN_00018598` | 功能未能确认；根据 uVar3 分派处理分支。 | 待确认 | — |
| [0x187c0](0x187c0.c) | `FUN_000187c0` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x18cb4](0x18cb4.c) | `FUN_00018cb4` | 功能未能确认。 | 待确认 | — |
| [0x18e50](0x18e50.c) | `FUN_00018e50` | 功能未能确认。 | 待确认 | — |
| [0x18ff4](0x18ff4.c) | `FUN_00018ff4` | 功能未能确认。 | 待确认 | — |
| [0x19304](0x19304.c) | `FUN_00019304` | 功能未能确认；根据 \*(undefined1 \*)(param\_1 + uVar4 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x19598](0x19598.c) | `FUN_00019598` | 功能未能确认；根据 \*(undefined1 \*)(param\_1 + uVar3 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x19788](0x19788.c) | `FUN_00019788` | 功能未能确认；根据 uVar4 分派处理分支。 | 待确认 | — |
| [0x199a8](0x199a8.c) | `FUN_000199a8` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x1a188](0x1a188.c) | `FUN_0001a188` | 功能未能确认；根据 \*(undefined1 \*)(param\_1 + uVar4 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1a41c](0x1a41c.c) | `FUN_0001a41c` | 功能未能确认；根据 \*(undefined1 \*)(param\_1 + uVar3 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1a60c](0x1a60c.c) | `FUN_0001a60c` | 功能未能确认；根据 uVar4 分派处理分支。 | 待确认 | — |
| [0x1a82c](0x1a82c.c) | `FUN_0001a82c` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x1b068](0x1b068.c) | `FUN_0001b068` | 功能未能确认；根据 \*(undefined1 \*)(uVar3 + param\_1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1b130](0x1b130.c) | `FUN_0001b130` | 功能未能确认。 | 待确认 | — |
| [0x1b178](0x1b178.c) | `FUN_0001b178` | 功能未能确认；根据 \*(undefined1 \*)((uint)\*param\_2 + param\_1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1b3b8](0x1b3b8.c) | `FUN_0001b3b8` | 功能未能确认；根据 \*(undefined1 \*)((uint)\*param\_2 + param\_1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1c004](0x1c004.c) | `FUN_0001c004` | 功能未能确认；根据 \*(undefined1 \*)((uint)\*param\_2 + param\_1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1da1c](0x1da1c.c) | `FUN_0001da1c` | 功能未能确认；根据 \*(undefined1 \*)(uVar1 + param\_1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1dae0](0x1dae0.c) | `FUN_0001dae0` | 功能未能确认。 | 待确认 | — |
| [0x1db24](0x1db24.c) | `FUN_0001db24` | 功能未能确认；根据 \*(undefined1 \*)(param\_1 + uVar1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1edec](0x1edec.c) | `FUN_0001edec` | 功能未能确认；根据 \*(undefined1 \*)(uVar1 + param\_1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x1eeb0](0x1eeb0.c) | `FUN_0001eeb0` | 功能未能确认。 | 待确认 | — |
| [0x1eef4](0x1eef4.c) | `FUN_0001eef4` | 功能未能确认；根据 \*(undefined1 \*)(param\_1 + uVar1 + 0x4c) 分派处理分支。 | 待确认 | — |
| [0x201bc](0x201bc.c) | `FUN_000201bc` | 功能未能确认；通过 param\_1 + 0x3c 处的函数指针间接调用。 | 待确认 | — |
| [0x20420](0x20420.c) | `FUN_00020420` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x20674](0x20674.c) | `FUN_00020674` | 功能未能确认；可见调用方 XmlInitEncoding。 | 待确认 | — |
| [0x206e0](0x206e0.c) | `FUN_000206e0` | 功能未能确认；通过 param\_1 + 0x3c 处的函数指针间接调用。 | 待确认 | — |
| [0x20778](0x20778.c) | `FUN_00020778` | 功能未能确认；通过 param\_1 + 0x3c 处的函数指针间接调用。 | 待确认 | — |
| [0x20810](0x20810.c) | `FUN_00020810` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002093a、0x00020872） .text Thumb，入口 push {r4, r5, r6, r7}。核对间接跳转目标及返回寄存器 |
| [0x20960](0x20960.c) | `FUN_00020960` | 将调用转交给 FUN\_00020810。 | 已注释 | — |
| [0x20988](0x20988.c) | `FUN_00020988` | 将调用转交给 FUN\_00020810。 | 已注释 | — |
| [0x209b0](0x209b0.c) | `FUN_000209b0` | 将调用转交给 FUN\_00020810。 | 已注释 | — |
| [0x209d8](0x209d8.c) | `FUN_000209d8` | 将调用转交给 FUN\_00020810。 | 已注释 | — |
| [0x22810](0x22810.c) | `XmlUtf8Encode` | 功能未能确认。 | 待确认 | — |
| [0x2289c](0x2289c.c) | `FUN_0002289c` | 功能未能确认；可见对 XmlUtf8Encode 的调用。 | 待确认 | — |
| [0x22928](0x22928.c) | `XmlUtf16Encode` | 功能未能确认；检查条件 param\_1 &lt; 0x10000。 | 待确认 | — |
| [0x2295c](0x2295c.c) | `XmlSizeOfUnknownEncoding` | 直接返回常量 0x778。 | 已注释 | — |
| [0x22964](0x22964.c) | `XmlInitUnknownEncoding` | 功能未能确认；可见对 XmlUtf8Encode 的调用。 | 待确认 | — |
| [0x22b84](0x22b84.c) | `XmlGetUtf8InternalEncoding` | 功能未能确认。 | 待确认 | — |
| [0x22b94](0x22b94.c) | `XmlGetUtf16InternalEncoding` | 功能未能确认。 | 待确认 | — |
| [0x22ba4](0x22ba4.c) | `XmlInitEncoding` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x22bec](0x22bec.c) | `XmlParseXmlDecl` | 将调用转交给 FUN\_00020420。 | 已注释 | — |
| [0x22c28](0x22c28.c) | `XmlGetUtf8InternalEncodingNS` | 功能未能确认。 | 待确认 | — |
| [0x22c38](0x22c38.c) | `XmlGetUtf16InternalEncodingNS` | 功能未能确认。 | 待确认 | — |
| [0x22c48](0x22c48.c) | `XmlInitEncodingNS` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x22c90](0x22c90.c) | `XmlParseXmlDeclNS` | 将调用转交给 FUN\_00020420。 | 已注释 | — |
| [0x22ccc](0x22ccc.c) | `XmlInitUnknownEncodingNS` | 功能未能确认；可见对 XmlInitUnknownEncoding 的调用。 | 待确认 | — |
| [0x22cdc](0x22cdc.c) | `FUN_00022cdc` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x23b90](0x23b90.c) | `FUN_00023b90` | 功能未能确认；检查条件 param\_2 == 0x12。 | 待确认 | — |
| [0x23d70](0x23d70.c) | `XmlPrologStateInit` | 功能未能确认。 | 待确认 | — |
| [0x23d88](0x23d88.c) | `XmlPrologStateInitExternalEntity` | 功能未能确认。 | 待确认 | — |
| [0x23d9c](0x23d9c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
