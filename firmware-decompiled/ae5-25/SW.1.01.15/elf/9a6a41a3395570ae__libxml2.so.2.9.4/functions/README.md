<!-- index_readmes.py -->

# libxml2.so.2.9.4 · ARM:LE:32:v8 · 9a6a41a33955 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,633 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 24 · 已判定 3 · 待运行验证 21

建议从 0x2f390 → 0x2f49c → 0x2f558 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x2e9f4–0x63eb0](#range-0) · [0x63ef0–0xa72a0](#range-1000) · [0xa72b0–0xc3dec](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2e9f4](0x2e9f4.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x2ea14](0x2ea14.c) | `initGenericErrorDefaultFunc` | 通过过程链接表转发对 initGenericErrorDefaultFunc 的调用。 | 已注释 | — |
| [0x2ea20](0x2ea20.c) | `__htmlParseContent` | 通过过程链接表转发对 \_\_htmlParseContent 的调用。 | 已注释 | — |
| [0x2ea2c](0x2ea2c.c) | `__xmlSimpleError` | 通过过程链接表转发对 \_\_xmlSimpleError 的调用。 | 已注释 | — |
| [0x2ea38](0x2ea38.c) | `__xmlDefaultBufferSize` | 通过过程链接表转发对 \_\_xmlDefaultBufferSize 的调用。 | 已注释 | — |
| [0x2ea44](0x2ea44.c) | `__xmlStructuredErrorContext` | 通过过程链接表转发对 \_\_xmlStructuredErrorContext 的调用。 | 已注释 | — |
| [0x2ea50](0x2ea50.c) | `<EXTERNAL>::__ctype_toupper_loc` | 通过过程链接表转发对 \_\_ctype\_toupper\_loc 的调用。 | 已注释 | — |
| [0x2ea5c](0x2ea5c.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x2ea68](0x2ea68.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x2ea74](0x2ea74.c) | `__xmlParserDebugEntities` | 通过过程链接表转发对 \_\_xmlParserDebugEntities 的调用。 | 已注释 | — |
| [0x2ea80](0x2ea80.c) | `<EXTERNAL>::getsockname` | 通过过程链接表转发对 getsockname 的调用。 | 已注释 | — |
| [0x2ea90](0x2ea90.c) | `xmlMallocBreakpoint` | 通过过程链接表转发对 xmlMallocBreakpoint 的调用。 | 已注释 | — |
| [0x2ea9c](0x2ea9c.c) | `__xmlParserInputBufferCreateFilenameValue` | 通过过程链接表转发对 \_\_xmlParserInputBufferCreateFilenameValue 的调用。 | 已注释 | — |
| [0x2eaa8](0x2eaa8.c) | `__xmlIndentTreeOutput` | 通过过程链接表转发对 \_\_xmlIndentTreeOutput 的调用。 | 已注释 | — |
| [0x2eab4](0x2eab4.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x2eac0](0x2eac0.c) | `xmlBufSetInputBaseCur` | 通过过程链接表转发对 xmlBufSetInputBaseCur 的调用。 | 已注释 | — |
| [0x2eacc](0x2eacc.c) | `__xmlTreeIndentString` | 通过过程链接表转发对 \_\_xmlTreeIndentString 的调用。 | 已注释 | — |
| [0x2ead8](0x2ead8.c) | `__xmlLoadExtDtdDefaultValue` | 通过过程链接表转发对 \_\_xmlLoadExtDtdDefaultValue 的调用。 | 已注释 | — |
| [0x2eae4](0x2eae4.c) | `xmlCharEncOutput` | 通过过程链接表转发对 xmlCharEncOutput 的调用。 | 已注释 | — |
| [0x2eaf4](0x2eaf4.c) | `__xmlLastError` | 通过过程链接表转发对 \_\_xmlLastError 的调用。 | 已注释 | — |
| [0x2eb00](0x2eb00.c) | `<EXTERNAL>::rand_r` | 通过过程链接表转发对 rand\_r 的调用。 | 已注释 | — |
| [0x2eb2c](0x2eb2c.c) | `xmlBufCat` | 通过过程链接表转发对 xmlBufCat 的调用。 | 已注释 | — |
| [0x2eb38](0x2eb38.c) | `xmlBufResize` | 通过过程链接表转发对 xmlBufResize 的调用。 | 已注释 | — |
| [0x2eb44](0x2eb44.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x2eb50](0x2eb50.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x2eb5c](0x2eb5c.c) | `xmlXPtrAdvanceNode` | 通过过程链接表转发对 xmlXPtrAdvanceNode 的调用。 | 已注释 | — |
| [0x2eb68](0x2eb68.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x2eb78](0x2eb78.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x2eb84](0x2eb84.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x2eb90](0x2eb90.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x2eb9c](0x2eb9c.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x2eba8](0x2eba8.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x2ebc4](0x2ebc4.c) | `xmlBufDumpNotationTable` | 通过过程链接表转发对 xmlBufDumpNotationTable 的调用。 | 已注释 | — |
| [0x2ebd0](0x2ebd0.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x2ebdc](0x2ebdc.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x2ebe8](0x2ebe8.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x2ebf4](0x2ebf4.c) | `<EXTERNAL>::stpcpy` | 通过过程链接表转发对 stpcpy 的调用。 | 已注释 | — |
| [0x2ec00](0x2ec00.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x2ec0c](0x2ec0c.c) | `__xmlGetWarningsDefaultValue` | 通过过程链接表转发对 \_\_xmlGetWarningsDefaultValue 的调用。 | 已注释 | — |
| [0x2ec18](0x2ec18.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x2ec24](0x2ec24.c) | `xmlBufAvail` | 通过过程链接表转发对 xmlBufAvail 的调用。 | 已注释 | — |
| [0x2ec30](0x2ec30.c) | `__xmlSaveNoEmptyTags` | 通过过程链接表转发对 \_\_xmlSaveNoEmptyTags 的调用。 | 已注释 | — |
| [0x2ec3c](0x2ec3c.c) | `<EXTERNAL>::freeaddrinfo` | 通过过程链接表转发对 freeaddrinfo 的调用。 | 已注释 | — |
| [0x2ec4c](0x2ec4c.c) | `xmlBufResetInput` | 通过过程链接表转发对 xmlBufResetInput 的调用。 | 已注释 | — |
| [0x2ec58](0x2ec58.c) | `<EXTERNAL>::iconv` | 通过过程链接表转发对 iconv 的调用。 | 已注释 | — |
| [0x2ec64](0x2ec64.c) | `<EXTERNAL>::floor` | 通过过程链接表转发对 floor 的调用。 | 已注释 | — |
| [0x2ec70](0x2ec70.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x2ec7c](0x2ec7c.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x2ec88](0x2ec88.c) | `__xmlDeregisterNodeDefaultValue` | 通过过程链接表转发对 \_\_xmlDeregisterNodeDefaultValue 的调用。 | 已注释 | — |
| [0x2ec98](0x2ec98.c) | `xmlBufCCat` | 通过过程链接表转发对 xmlBufCCat 的调用。 | 已注释 | — |
| [0x2ecb4](0x2ecb4.c) | `__xmlGlobalInitMutexLock` | 通过过程链接表转发对 \_\_xmlGlobalInitMutexLock 的调用。 | 已注释 | — |
| [0x2ecc4](0x2ecc4.c) | `__xmlInitializeDict` | 通过过程链接表转发对 \_\_xmlInitializeDict 的调用。 | 已注释 | — |
| [0x2ecd0](0x2ecd0.c) | `__xmlSubstituteEntitiesDefaultValue` | 通过过程链接表转发对 \_\_xmlSubstituteEntitiesDefaultValue 的调用。 | 已注释 | — |
| [0x2ece0](0x2ece0.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x2ecec](0x2ecec.c) | `xmlBufCreateSize` | 通过过程链接表转发对 xmlBufCreateSize 的调用。 | 已注释 | — |
| [0x2ecf8](0x2ecf8.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x2ed04](0x2ed04.c) | `xmlBufGetInputBase` | 通过过程链接表转发对 xmlBufGetInputBase 的调用。 | 已注释 | — |
| [0x2ed10](0x2ed10.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x2ed1c](0x2ed1c.c) | `xmlEncodeAttributeEntities` | 通过过程链接表转发对 xmlEncodeAttributeEntities 的调用。 | 已注释 | — |
| [0x2ed28](0x2ed28.c) | `__xmlRaiseError` | 通过过程链接表转发对 \_\_xmlRaiseError 的调用。 | 已注释 | — |
| [0x2ed34](0x2ed34.c) | `xmlBufCreate` | 通过过程链接表转发对 xmlBufCreate 的调用。 | 已注释 | — |
| [0x2ed40](0x2ed40.c) | `xmlEscapeFormatString` | 通过过程链接表转发对 xmlEscapeFormatString 的调用。 | 已注释 | — |
| [0x2ed5c](0x2ed5c.c) | `<EXTERNAL>::pthread_getspecific` | 通过过程链接表转发对 pthread\_getspecific 的调用。 | 已注释 | — |
| [0x2ed68](0x2ed68.c) | `xmlNsListDumpOutput` | 通过过程链接表转发对 xmlNsListDumpOutput 的调用。 | 已注释 | — |
| [0x2ed74](0x2ed74.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x2ed80](0x2ed80.c) | `__xmlKeepBlanksDefaultValue` | 通过过程链接表转发对 \_\_xmlKeepBlanksDefaultValue 的调用。 | 已注释 | — |
| [0x2ed8c](0x2ed8c.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x2ed98](0x2ed98.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x2eda4](0x2eda4.c) | `__xmlLoaderErr` | 通过过程链接表转发对 \_\_xmlLoaderErr 的调用。 | 已注释 | — |
| [0x2edb4](0x2edb4.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x2edc0](0x2edc0.c) | `<EXTERNAL>::iconv_close` | 通过过程链接表转发对 iconv\_close 的调用。 | 已注释 | — |
| [0x2eddc](0x2eddc.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x2ede8](0x2ede8.c) | `xmlBufErase` | 通过过程链接表转发对 xmlBufErase 的调用。 | 已注释 | — |
| [0x2edf8](0x2edf8.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x2ee04](0x2ee04.c) | `<EXTERNAL>::__h_errno_location` | 通过过程链接表转发对 \_\_h\_errno\_location 的调用。 | 已注释 | — |
| [0x2ee14](0x2ee14.c) | `xmlBufWriteQuotedString` | 通过过程链接表转发对 xmlBufWriteQuotedString 的调用。 | 已注释 | — |
| [0x2ee20](0x2ee20.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x2ee3c](0x2ee3c.c) | `__xmlDoValidityCheckingDefaultValue` | 通过过程链接表转发对 \_\_xmlDoValidityCheckingDefaultValue 的调用。 | 已注释 | — |
| [0x2ee48](0x2ee48.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x2ee54](0x2ee54.c) | `compute_minrun` | 通过过程链接表转发对 compute\_minrun 的调用。 | 已注释 | — |
| [0x2ee60](0x2ee60.c) | `initdocbDefaultSAXHandler` | 通过过程链接表转发对 initdocbDefaultSAXHandler 的调用。 | 已注释 | — |
| [0x2ee70](0x2ee70.c) | `xmlBufAdd` | 通过过程链接表转发对 xmlBufAdd 的调用。 | 已注释 | — |
| [0x2ee7c](0x2ee7c.c) | `xmlCharEncInput` | 通过过程链接表转发对 xmlCharEncInput 的调用。 | 已注释 | — |
| [0x2ee88](0x2ee88.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x2ee94](0x2ee94.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x2eea0](0x2eea0.c) | `__xmlErrEncoding` | 通过过程链接表转发对 \_\_xmlErrEncoding 的调用。 | 已注释 | — |
| [0x2eeac](0x2eeac.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x2eeb8](0x2eeb8.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x2eec4](0x2eec4.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x2eed0](0x2eed0.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x2eedc](0x2eedc.c) | `xmlCharEncFirstLineInput` | 通过过程链接表转发对 xmlCharEncFirstLineInput 的调用。 | 已注释 | — |
| [0x2eee8](0x2eee8.c) | `__xmlDefaultSAXLocator` | 通过过程链接表转发对 \_\_xmlDefaultSAXLocator 的调用。 | 已注释 | — |
| [0x2ef04](0x2ef04.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x2ef20](0x2ef20.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x2ef2c](0x2ef2c.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x2ef38](0x2ef38.c) | `xmlAllocOutputBufferInternal` | 通过过程链接表转发对 xmlAllocOutputBufferInternal 的调用。 | 已注释 | — |
| [0x2ef44](0x2ef44.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x2ef50](0x2ef50.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x2ef60](0x2ef60.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x2ef6c](0x2ef6c.c) | `<EXTERNAL>::trunc` | 通过过程链接表转发对 trunc 的调用。 | 已注释 | — |
| [0x2ef78](0x2ef78.c) | `xmlBufAttrSerializeTxtContent` | 通过过程链接表转发对 xmlBufAttrSerializeTxtContent 的调用。 | 已注释 | — |
| [0x2ef84](0x2ef84.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x2ef90](0x2ef90.c) | `<EXTERNAL>::log10` | 通过过程链接表转发对 log10 的调用。 | 已注释 | — |
| [0x2ef9c](0x2ef9c.c) | `<EXTERNAL>::__xstat64` | 通过过程链接表转发对 \_\_xstat64 的调用。 | 已注释 | — |
| [0x2efac](0x2efac.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x2efb8](0x2efb8.c) | `xmlBufFromBuffer` | 通过过程链接表转发对 xmlBufFromBuffer 的调用。 | 已注释 | — |
| [0x2efc4](0x2efc4.c) | `__xmlOutputBufferCreateFilenameValue` | 通过过程链接表转发对 \_\_xmlOutputBufferCreateFilenameValue 的调用。 | 已注释 | — |
| [0x2efd0](0x2efd0.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x2efdc](0x2efdc.c) | `xmlBufGetAllocationScheme` | 通过过程链接表转发对 xmlBufGetAllocationScheme 的调用。 | 已注释 | — |
| [0x2efe8](0x2efe8.c) | `xmlBufSetAllocationScheme` | 通过过程链接表转发对 xmlBufSetAllocationScheme 的调用。 | 已注释 | — |
| [0x2eff4](0x2eff4.c) | `xmlBufDetach` | 通过过程链接表转发对 xmlBufDetach 的调用。 | 已注释 | — |
| [0x2f000](0x2f000.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x2f01c](0x2f01c.c) | `<EXTERNAL>::dlerror` | 通过过程链接表转发对 dlerror 的调用。 | 已注释 | — |
| [0x2f02c](0x2f02c.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x2f038](0x2f038.c) | `__xmlPedanticParserDefaultValue` | 通过过程链接表转发对 \_\_xmlPedanticParserDefaultValue 的调用。 | 已注释 | — |
| [0x2f044](0x2f044.c) | `<EXTERNAL>::getcwd` | 通过过程链接表转发对 getcwd 的调用。 | 已注释 | — |
| [0x2f050](0x2f050.c) | `__xmlStructuredError` | 通过过程链接表转发对 \_\_xmlStructuredError 的调用。 | 已注释 | — |
| [0x2f05c](0x2f05c.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x2f078](0x2f078.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x2f084](0x2f084.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x2f090](0x2f090.c) | `__xmlLineNumbersDefaultValue` | 通过过程链接表转发对 \_\_xmlLineNumbersDefaultValue 的调用。 | 已注释 | — |
| [0x2f09c](0x2f09c.c) | `xmlBufCreateStatic` | 通过过程链接表转发对 xmlBufCreateStatic 的调用。 | 已注释 | — |
| [0x2f0a8](0x2f0a8.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x2f0b4](0x2f0b4.c) | `xmlBufEmpty` | 通过过程链接表转发对 xmlBufEmpty 的调用。 | 已注释 | — |
| [0x2f0c0](0x2f0c0.c) | `<EXTERNAL>::pthread_key_delete` | 通过过程链接表转发对 pthread\_key\_delete 的调用。 | 已注释 | — |
| [0x2f0cc](0x2f0cc.c) | `xmlBufFree` | 通过过程链接表转发对 xmlBufFree 的调用。 | 已注释 | — |
| [0x2f0d8](0x2f0d8.c) | `xmlBufAddHead` | 通过过程链接表转发对 xmlBufAddHead 的调用。 | 已注释 | — |
| [0x2f0e4](0x2f0e4.c) | `inithtmlDefaultSAXHandler` | 通过过程链接表转发对 inithtmlDefaultSAXHandler 的调用。 | 已注释 | — |
| [0x2f0f0](0x2f0f0.c) | `__xmlDefaultSAXHandler` | 通过过程链接表转发对 \_\_xmlDefaultSAXHandler 的调用。 | 已注释 | — |
| [0x2f0fc](0x2f0fc.c) | `xmlBufIsEmpty` | 通过过程链接表转发对 xmlBufIsEmpty 的调用。 | 已注释 | — |
| [0x2f10c](0x2f10c.c) | `__xmlIOErr` | 通过过程链接表转发对 \_\_xmlIOErr 的调用。 | 已注释 | — |
| [0x2f11c](0x2f11c.c) | `xmlBufBackToBuffer` | 通过过程链接表转发对 xmlBufBackToBuffer 的调用。 | 已注释 | — |
| [0x2f128](0x2f128.c) | `xmlBufAddLen` | 通过过程链接表转发对 xmlBufAddLen 的调用。 | 已注释 | — |
| [0x2f144](0x2f144.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x2f150](0x2f150.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x2f15c](0x2f15c.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x2f168](0x2f168.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x2f178](0x2f178.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x2f184](0x2f184.c) | `__xmlBufferAllocScheme` | 通过过程链接表转发对 \_\_xmlBufferAllocScheme 的调用。 | 已注释 | — |
| [0x2f190](0x2f190.c) | `<EXTERNAL>::ferror` | 通过过程链接表转发对 ferror 的调用。 | 已注释 | — |
| [0x2f19c](0x2f19c.c) | `<EXTERNAL>::gethostbyname` | 通过过程链接表转发对 gethostbyname 的调用。 | 已注释 | — |
| [0x2f1a8](0x2f1a8.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x2f1b4](0x2f1b4.c) | `<EXTERNAL>::iconv_open` | 通过过程链接表转发对 iconv\_open 的调用。 | 已注释 | — |
| [0x2f1c0](0x2f1c0.c) | `xmlAutomataSetFlags` | 通过过程链接表转发对 xmlAutomataSetFlags 的调用。 | 已注释 | — |
| [0x2f1cc](0x2f1cc.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x2f1d8](0x2f1d8.c) | `__docbDefaultSAXHandler` | 通过过程链接表转发对 \_\_docbDefaultSAXHandler 的调用。 | 已注释 | — |
| [0x2f1e4](0x2f1e4.c) | `<EXTERNAL>::pow` | 通过过程链接表转发对 pow 的调用。 | 已注释 | — |
| [0x2f1f0](0x2f1f0.c) | `__xmlRegisterNodeDefaultValue` | 通过过程链接表转发对 \_\_xmlRegisterNodeDefaultValue 的调用。 | 已注释 | — |
| [0x2f1fc](0x2f1fc.c) | `xmlBufLength` | 通过过程链接表转发对 xmlBufLength 的调用。 | 已注释 | — |
| [0x2f208](0x2f208.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x2f214](0x2f214.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x2f220](0x2f220.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x2f22c](0x2f22c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x2f238](0x2f238.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x2f248](0x2f248.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x2f254](0x2f254.c) | `__xmlRandom` | 通过过程链接表转发对 \_\_xmlRandom 的调用。 | 已注释 | — |
| [0x2f260](0x2f260.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x2f26c](0x2f26c.c) | `<EXTERNAL>::fmod` | 通过过程链接表转发对 fmod 的调用。 | 已注释 | — |
| [0x2f278](0x2f278.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x2f294](0x2f294.c) | `xmlBufGrow` | 通过过程链接表转发对 xmlBufGrow 的调用。 | 已注释 | — |
| [0x2f2a0](0x2f2a0.c) | `initxmlDefaultSAXHandler` | 通过过程链接表转发对 initxmlDefaultSAXHandler 的调用。 | 已注释 | — |
| [0x2f2b0](0x2f2b0.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x2f2bc](0x2f2bc.c) | `__htmlDefaultSAXHandler` | 通过过程链接表转发对 \_\_htmlDefaultSAXHandler 的调用。 | 已注释 | — |
| [0x2f2c8](0x2f2c8.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x2f2ec](0x2f2ec.c) | `FUN_0002f2ec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2f318](0x2f318.c) | `FUN_0002f318` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2f34c](0x2f34c.c) | `_FINI_0` | ELF 退出清理，0xf6ea0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2f278 调用 \_\_cxa\_finalize，再调用 0x2f2ec 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x2f38c](0x2f38c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2f390](0x2f390.c) | `initxmlDefaultSAXHandler` | 实现 initxmlDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb84c5、0xb8529、0xb68ed。 | 已确认（静态）、重点复核 | — |
| [0x2f49c](0x2f49c.c) | `inithtmlDefaultSAXHandler` | 实现 inithtmlDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb84c5、0xb8c31、0xb6921。 | 已确认（静态）、重点复核 | — |
| [0x2f558](0x2f558.c) | `initdocbDefaultSAXHandler` | 实现 initdocbDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb84c5、0xb68ed、0xb6901。 | 已确认（静态）、重点复核 | — |
| [0x2f6c4](0x2f6c4.c) | `FUN_0002f6c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、memset、xmlStrdup、xmlStrlen、xmlDictLookup，使用字符串 "xmlCreateEntity: malloc failed"，并访问全局量 LAB\_0002f790，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f7d4](0x2f7d4.c) | `FUN_0002f7d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeNodeList、xmlDictOwns，操作全局量 LAB\_0002f852，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f900](0x2f900.c) | `FUN_0002f900` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlHashCreateDict、FUN\_0002f6c4、xmlHashAddEntry、FUN\_0002f7d4，操作全局量 LAB\_0002f930，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fe0c](0x2fe0c.c) | `FUN_0002fe0c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrchr、xmlBufferWriteQuotedString、xmlBufferCCat、xmlBufferAdd，使用字符串 "') { if (param\_2 != pcVar4) { …"，并访问全局量 DAT\_000e1748，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30098](0x30098.c) | `xmlGetPredefinedEntity` | 实现 xmlGetPredefinedEntity：查询、读取或获取所需数据；调用 xmlStrEqual，使用字符串 "lt"，并访问全局量 DAT\_000c3f6c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x30154](0x30154.c) | `xmlAddDtdEntity` | 实现 xmlAddDtdEntity：设置、写入或发送数据；调用 \_\_xmlSimpleError、FUN\_0002f900，使用字符串 "xmlAddDtdEntity: document is NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x301c0](0x301c0.c) | `xmlAddDocEntity` | 实现 xmlAddDocEntity：设置、写入或发送数据；调用 \_\_xmlSimpleError、FUN\_0002f900，使用字符串 "xmlAddDocEntity: document is NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3022c](0x3022c.c) | `xmlNewEntity` | 实现 xmlNewEntity：初始化、分配或创建对象并建立所需关联；调用 xmlAddDocEntity、FUN\_0002f6c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30268](0x30268.c) | `xmlGetParameterEntity` | 实现 xmlGetParameterEntity：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3029c](0x3029c.c) | `xmlGetDtdEntity` | 实现 xmlGetDtdEntity：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x302b0](0x302b0.c) | `xmlGetDocEntity` | 实现 xmlGetDocEntity：查询、读取或获取所需数据；调用 xmlHashLookup、xmlGetPredefinedEntity，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x302e8](0x302e8.c) | `xmlEncodeAttributeEntities` | 实现 xmlEncodeAttributeEntities：转换、编码或序列化数据；调用 \_\_xmlSimpleError、strchr、snprintf、xmlStrdup、xmlStrstr，使用字符串 "xmlEncodeEntities: malloc failed"，并访问全局量 LAB\_0002fc6a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x302f0](0x302f0.c) | `xmlEncodeEntitiesReentrant` | 实现 xmlEncodeEntitiesReentrant：转换、编码或序列化数据；调用 block、builtin\_strncpy、\_\_xmlSimpleError、xmlStrdup、snprintf，使用字符串 "&amp;amp;"，并访问全局量 LAB\_0002fc6a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x302f8](0x302f8.c) | `xmlEncodeSpecialChars` | 实现 xmlEncodeSpecialChars：转换、编码或序列化数据；调用 \_\_xmlSimpleError、builtin\_strncpy，使用字符串 "xmlEncodeSpecialChars: malloc failed"，并访问全局量 LAB\_000303a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30460](0x30460.c) | `xmlCreateEntitiesTable` | 将调用转交给 xmlHashCreate。 | 已注释 | — |
| [0x30468](0x30468.c) | `xmlFreeEntitiesTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x30474](0x30474.c) | `xmlCopyEntitiesTable` | 将调用转交给 xmlHashCopy。 | 已注释 | — |
| [0x30480](0x30480.c) | `xmlDumpEntityDecl` | 实现 xmlDumpEntityDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、xmlBufferWriteQuotedString、\_\_xmlSimpleError、FUN\_0002fe0c，使用字符串 "&lt;!ENTITY"，并访问全局量 DAT\_000cfb60，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3048c](0x3048c.c) | `xmlDumpEntitiesTable` | 将调用转交给 xmlHashScan。 | 已注释 | — |
| [0x3049c](0x3049c.c) | `FUN_0003049c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000304e6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30510](0x30510.c) | `FUN_00030510` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000305cc、LAB\_000305d4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30624](0x30624.c) | `isolat1ToUTF8` | 实现 isolat1ToUTF8：处理相关业务逻辑；操作全局量 LAB\_000306d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x306f8](0x306f8.c) | `UTF8Toisolat1` | 实现 UTF8Toisolat1：处理相关业务逻辑；操作全局量 LAB\_000307b8、LAB\_000307a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30808](0x30808.c) | `FUN_00030808` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000f6590、LAB\_000308fa，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30958](0x30958.c) | `FUN_00030958` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000f6590、LAB\_00030a7a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30b00](0x30b00.c) | `FUN_00030b00` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000f6590、LAB\_00030b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30c44](0x30c44.c) | `FUN_00030c44` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000f6590、LAB\_00030d76，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30df0](0x30df0.c) | `FUN_00030df0` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x30e60](0x30e60.c) | `FUN_00030e60` | 内部函数：作为内部辅助例程执行数据处理；调用 iconv、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30f08](0x30f08.c) | `FUN_00030f08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；操作全局量 DAT\_000f6ea8、DAT\_000f6ea4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30f94](0x30f94.c) | `xmlDetectCharEncoding` | 实现 xmlDetectCharEncoding：处理相关业务逻辑；操作全局量 LAB\_0003102a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31084](0x31084.c) | `xmlCleanupEncodingAliases` | 实现 xmlCleanupEncodingAliases：清理、释放相关资源或注销对象；调用 FUN\_00030f08，操作全局量 DAT\_000f6ea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31094](0x31094.c) | `xmlGetEncodingAlias` | 实现 xmlGetEncodingAlias：查询、读取或获取所需数据；调用 \_\_ctype\_toupper\_loc、strcmp，操作全局量 DAT\_000f6ea8、DAT\_000f6ea4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31118](0x31118.c) | `xmlAddEncodingAlias` | 实现 xmlAddEncodingAlias：设置、写入或发送数据；调用 \_\_ctype\_toupper\_loc、strcmp，操作全局量 LAB\_00031248、DAT\_000f6ea8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31270](0x31270.c) | `xmlDelEncodingAlias` | 实现 xmlDelEncodingAlias：处理相关业务逻辑；调用 strcmp、memmove，操作全局量 DAT\_000f6ea4、DAT\_000f6ea8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31304](0x31304.c) | `xmlParseCharEncoding` | 实现 xmlParseCharEncoding：解析输入并执行相应处理流程；调用 xmlGetEncodingAlias、\_\_ctype\_toupper\_loc、strcmp，使用字符串 "EUC-JP"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31828](0x31828.c) | `xmlGetCharEncodingName` | 实现 xmlGetCharEncodingName：查询、读取或获取所需数据；使用字符串 "UTF-8"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x318f8](0x318f8.c) | `xmlCleanupCharEncodingHandlers` | 实现 xmlCleanupCharEncodingHandlers：清理、释放相关资源或注销对象；调用 FUN\_00030f08，操作全局量 DAT\_000f6ea8、DAT\_000f6eb0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31988](0x31988.c) | `xmlRegisterCharEncodingHandler` | 实现 xmlRegisterCharEncodingHandler：初始化、分配或创建对象并建立所需关联；调用 xmlInitCharEncodingHandlers、FUN\_00030df0，使用字符串 "xmlRegisterCharEncodingHandler: NULL handler …"，并访问全局量 DAT\_000f6eb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x319f0](0x319f0.c) | `xmlNewCharEncodingHandler` | 实现 xmlNewCharEncodingHandler：初始化、分配或创建对象并建立所需关联；调用 xmlGetEncodingAlias、FUN\_00030df0、\_\_ctype\_toupper\_loc、\_\_xmlSimpleError、xmlRegisterCharEncodingHandler，使用字符串 "xmlNewCharEncodingHandler : no name ! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31ae4](0x31ae4.c) | `xmlInitCharEncodingHandlers` | 实现 xmlInitCharEncodingHandlers：初始化、分配或创建对象并建立所需关联；调用 xmlNewCharEncodingHandler、\_\_xmlSimpleError，使用字符串 "UTF-8"，并访问全局量 DAT\_000f6eb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31c10](0x31c10.c) | `xmlFindCharEncodingHandler` | 实现 xmlFindCharEncodingHandler：查询、读取或获取所需数据；调用 xmlInitCharEncodingHandlers、xmlGetEncodingAlias、\_\_ctype\_toupper\_loc、strcmp、iconv\_open，使用字符串 "UTF-8"，并访问全局量 DAT\_000f6eb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31ddc](0x31ddc.c) | `xmlGetCharEncodingHandler` | 实现 xmlGetCharEncodingHandler：查询、读取或获取所需数据；调用 block、xmlInitCharEncodingHandlers、xmlFindCharEncodingHandler，使用字符串 "ISO-10646-UCS-4"，并访问全局量 DAT\_000f6eb0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x32040](0x32040.c) | `xmlCharEncFirstLineInt` | 实现 xmlCharEncFirstLineInt：处理相关业务逻辑；调用 xmlBufferGrow、FUN\_00030e60、xmlBufferShrink，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32138](0x32138.c) | `xmlCharEncFirstLine` | 实现 xmlCharEncFirstLine：处理相关业务逻辑；操作全局量 LAB\_0002eb10。 | 已确认（静态）、重点复核 | — |
| [0x32140](0x32140.c) | `xmlCharEncFirstLineInput` | 实现 xmlCharEncFirstLineInput：处理相关业务逻辑；调用 xmlBufUse、xmlBufAvail、xmlBufGrow、xmlBufEnd、xmlBufContent，使用字符串 "0x%02X 0x%02X 0x%02X 0x%02X"，并访问全局量 LAB\_00032228，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3229c](0x3229c.c) | `xmlCharEncInput` | 实现 xmlCharEncInput：处理相关业务逻辑；调用 xmlBufUse、xmlBufAvail、xmlBufGrow、xmlBufEnd、xmlBufContent，使用字符串 "cBreakpoint"，并访问全局量 LAB\_000322fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32414](0x32414.c) | `xmlCharEncInFunc` | 实现 xmlCharEncInFunc：处理相关业务逻辑；调用 xmlBufferShrink、xmlBufferGrow、FUN\_00030e60、snprintf、FUN\_00030df0，使用字符串 "0x%02X 0x%02X 0x%02X 0x%02X"，并访问全局量 LAB\_000324f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32534](0x32534.c) | `xmlCharEncOutput` | 实现 xmlCharEncOutput：处理相关业务逻辑；调用 xmlBufAvail、xmlBufUse、xmlBufGrow、FUN\_00030df0、xmlBufEnd，使用字符串 "xmlCharEncOutFunc: no output function ! "，并访问全局量 LAB\_000325ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32790](0x32790.c) | `xmlCharEncOutFunc` | 实现 xmlCharEncOutFunc：处理相关业务逻辑；调用 FUN\_00030e60、FUN\_00030df0、xmlBufferShrink、xmlBufferGrow、xmlGetUTF8Char，使用字符串 "xmlCharEncOutFunc: no output function ! "，并访问全局量 LAB\_00032838，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x329a8](0x329a8.c) | `xmlCharEncCloseFunc` | 实现 xmlCharEncCloseFunc：清理、释放相关资源或注销对象；调用 iconv\_close，操作全局量 DAT\_000f6eb0、DAT\_000f6eb4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32a44](0x32a44.c) | `xmlByteConsumed` | 实现 xmlByteConsumed：处理相关业务逻辑；调用 FUN\_00030e60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32b58](0x32b58.c) | `FUN_00032b58` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "%s "，并访问全局量 LAB\_00032bac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32c84](0x32c84.c) | `xmlGenericErrorDefaultFunc` | 实现 xmlGenericErrorDefaultFunc：输出日志或调试信息；调用 \_\_xmlGenericErrorContext、vfprintf，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32cc8](0x32cc8.c) | `FUN_00032cc8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlStrlen、FUN\_00032b58，使用字符串 "Entity: line %d:"，并访问全局量 LAB\_00032d48，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x33124](0x33124.c) | `FUN_00033124` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33190](0x33190.c) | `initGenericErrorDefaultFunc` | 初始化 GenericErrorDefaultFunc。 | 已注释 | — |
| [0x331b8](0x331b8.c) | `xmlSetGenericErrorFunc` | 实现 xmlSetGenericErrorFunc：输出日志或调试信息；调用 \_\_xmlGenericErrorContext、\_\_xmlGenericError，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x331e8](0x331e8.c) | `xmlSetStructuredErrorFunc` | 实现 xmlSetStructuredErrorFunc：输出日志或调试信息；调用 \_\_xmlStructuredErrorContext、\_\_xmlStructuredError。 | 已确认（静态）、重点复核 | — |
| [0x331fc](0x331fc.c) | `xmlParserPrintFileInfo` | 实现 xmlParserPrintFileInfo：输出日志或调试信息；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Entity: line %d:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003323a、0x00033220） 按原厂 ELF（Thumb）反汇编至警告点：0x3323a: 0x23226 ldr r5, \[r0\]；0x23230 mov r3, r5；0x2323a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x33220: 0x2320a ldr r5, \[r0\]；0x23216 mov ip, r5；0x23220 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x33248](0x33248.c) | `xmlParserPrintFileContext` | 实现 xmlParserPrintFileContext：输出日志或调试信息；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_00032b58。 | 已确认（静态）、重点复核 | — |
| [0x33264](0x33264.c) | `xmlParserError` | 实现 xmlParserError：输出日志或调试信息；调用 xmlParserPrintFileInfo、\_\_xmlGenericError、\_\_xmlGenericErrorContext、vsnprintf、xmlParserPrintFileContext，使用字符串 "error:"，并访问全局量 LAB\_00033308，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x333b4](0x333b4.c) | `xmlParserWarning` | 实现 xmlParserWarning：输出日志或调试信息；调用 xmlParserPrintFileInfo、\_\_xmlGenericError、\_\_xmlGenericErrorContext、vsnprintf、xmlParserPrintFileContext，使用字符串 "warning:"，并访问全局量 LAB\_00033458，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33504](0x33504.c) | `xmlParserValidityError` | 实现 xmlParserValidityError：输出日志或调试信息；调用 xmlStrlen、xmlParserPrintFileInfo、\_\_xmlGenericError、\_\_xmlGenericErrorContext、vsnprintf，使用字符串 "validity error:"，并访问全局量 DAT\_000f6ec4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33680](0x33680.c) | `xmlParserValidityWarning` | 实现 xmlParserValidityWarning：输出日志或调试信息；调用 xmlStrlen、xmlParserPrintFileInfo、\_\_xmlGenericError、\_\_xmlGenericErrorContext、vsnprintf，使用字符串 "validity warning:"，并访问全局量 LAB\_0003373a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x337b8](0x337b8.c) | `xmlGetLastError` | 实现 xmlGetLastError：输出日志或调试信息；调用 \_\_xmlLastError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x337cc](0x337cc.c) | `xmlResetError` | 实现 xmlResetError：清理、释放相关资源或注销对象；调用 FUN\_00033124，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x337d8](0x337d8.c) | `xmlResetLastError` | 实现 xmlResetLastError：清理、释放相关资源或注销对象；调用 \_\_xmlLastError、FUN\_00033124，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x337f8](0x337f8.c) | `xmlCtxtGetLastError` | 实现 xmlCtxtGetLastError：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0x184、0x180，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3380c](0x3380c.c) | `xmlCtxtResetLastError` | 实现 xmlCtxtResetLastError：清理、释放相关资源或注销对象；调用 FUN\_00033124，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33820](0x33820.c) | `xmlCopyError` | 实现 xmlCopyError：输出日志或调试信息；调用 xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x338f4](0x338f4.c) | `__xmlRaiseError` | 实现 \_\_xmlRaiseError：处理异常、断言或终止执行流程；调用 \_\_xmlLastError、\_\_xmlGetWarningsDefaultValue、\_\_xmlStructuredError、\_\_xmlStructuredErrorContext、xmlStrdup，使用字符串 "No error message provided"，并访问全局量 LAB\_0003397e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33d90](0x33d90.c) | `__xmlSimpleError` | 实现 \_\_xmlSimpleError：输出日志或调试信息；调用 \_\_xmlRaiseError，使用字符串 "Memory allocation failed "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33e20](0x33e20.c) | `FUN_00033e20` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33ea4](0x33ea4.c) | `FUN_00033ea4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033e20、xmlBufIsEmpty、strcmp、xmlBufShrink、xmlBufCreate，使用字符串 "switching encoding : no input "，并访问全局量 LAB\_00033f40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34040](0x34040.c) | `FUN_00034040` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x340c4](0x340c4.c) | `xmlCheckVersion` | 实现 xmlCheckVersion：检查条件或比较数据并返回判断结果；调用 xmlInitParser、\_\_xmlGenericError、\_\_xmlGenericErrorContext、fprintf，使用字符串 "Fatal: program compiled against libxml %d usi…"，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003415a） 按原厂 ELF（Thumb）反汇编至警告点：0x3415a: 0x2414c mov ip, r5；0x2415a bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3416c](0x3416c.c) | `xmlErrMemory` | 实现 xmlErrMemory：处理相关业务逻辑；调用 \_\_xmlRaiseError，使用字符串 "Memory allocation failed "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34200](0x34200.c) | `__xmlErrEncoding` | 实现 \_\_xmlErrEncoding：处理相关业务逻辑；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34294](0x34294.c) | `xmlIsLetter` | 实现 xmlIsLetter：检查条件或比较数据并返回判断结果；调用 xmlCharInRange，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34308](0x34308.c) | `xmlParserInputRead` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x34310](0x34310.c) | `xmlParserInputGrow` | 实现 xmlParserInputGrow：处理相关业务逻辑；调用 xmlBufUse、xmlParserInputBufferGrow、xmlBufContent、xmlBufEnd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34384](0x34384.c) | `xmlParserInputShrink` | 实现 xmlParserInputShrink：处理相关业务逻辑；调用 xmlBufContent、xmlBufShrink、xmlBufEnd、xmlBufUse、xmlParserInputBufferRead，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34408](0x34408.c) | `xmlNextChar` | 实现 xmlNextChar：处理相关业务逻辑；调用 FUN\_00033e20、xmlStopParser、xmlParserInputGrow、snprintf、\_\_xmlErrEncoding，使用字符串 "Parser input data memory error "，并访问全局量 LAB\_000344a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x346a8](0x346a8.c) | `xmlCurrentChar` | 实现 xmlCurrentChar：处理相关业务逻辑；调用 xmlParserInputGrow、FUN\_00034040、snprintf、\_\_xmlErrEncoding，使用字符串 "Char 0x0 out of allowed range "，并访问全局量 LAB\_0003480c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34900](0x34900.c) | `xmlStringCurrentChar` | 实现 xmlStringCurrentChar：处理相关业务逻辑；调用 FUN\_00034040、snprintf、\_\_xmlErrEncoding，使用字符串 "Char 0x%X out of allowed range "，并访问全局量 LAB\_000349c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34a7c](0x34a7c.c) | `xmlCopyCharMultiByte` | 实现 xmlCopyCharMultiByte：复制、移动或整理数据；调用 FUN\_00034040，使用字符串 "Internal error, xmlCopyCharMultiByte 0x%X out…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34b04](0x34b04.c) | `xmlCopyChar` | 实现 xmlCopyChar：复制、移动或整理数据；调用 xmlCopyCharMultiByte，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34b18](0x34b18.c) | `xmlSwitchEncoding` | 实现 xmlSwitchEncoding：处理相关业务逻辑；调用 xmlGetCharEncodingHandler、\_\_xmlErrEncoding、FUN\_00033e20、FUN\_00033ea4、xmlStopParser，使用字符串 "encoding unknown "，并访问全局量 LAB\_00034b56，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x34dc8](0x34dc8.c) | `xmlSwitchInputEncoding` | 将调用转交给 FUN\_00033ea4，不传入参数。 | 已注释 | — |
| [0x34dd0](0x34dd0.c) | `xmlSwitchToEncoding` | 实现 xmlSwitchToEncoding：处理相关业务逻辑；调用 FUN\_00033e20、FUN\_00033ea4，使用字符串 "xmlSwitchToEncoding : no input "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34e08](0x34e08.c) | `xmlFreeInputStream` | 实现 xmlFreeInputStream：清理、释放相关资源或注销对象；调用 xmlFreeParserInputBuffer，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34e5c](0x34e5c.c) | `FUN_00034e5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 inputPop、xmlFreeInputStream、\_\_xmlDefaultSAXHandler、xmlDictFree、xmlHashFree，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34fac](0x34fac.c) | `xmlNewInputStream` | 实现 xmlNewInputStream：初始化、分配或创建对象并建立所需关联；调用 xmlErrMemory，使用字符串 "couldn\\'t allocate a new input stream "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35010](0x35010.c) | `xmlNewIOInputStream` | 实现 xmlNewIOInputStream：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlParserDebugEntities、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlNewInputStream、xmlBufResetInput，使用字符串 "new input from I/O "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3506c](0x3506c.c) | `xmlNewEntityInputStream` | 实现 xmlNewEntityInputStream：初始化、分配或创建对象并建立所需关联；调用 FUN\_00033e20、\_\_xmlParserDebugEntities、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlLoadExternalEntity，使用字符串 "xmlNewEntityInputStream entity = NULL "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3514c](0x3514c.c) | `xmlNewStringInputStream` | 实现 xmlNewStringInputStream：初始化、分配或创建对象并建立所需关联；调用 FUN\_00033e20、\_\_xmlParserDebugEntities、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlNewInputStream，使用字符串 "xmlNewStringInputStream string = NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x351b8](0x351b8.c) | `xmlNewInputFromFile` | 实现 xmlNewInputFromFile：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlParserDebugEntities、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlParserInputBufferCreateFilename、\_\_xmlLoaderErr，使用字符串 "new input from file: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x352c4](0x352c4.c) | `xmlInitParserCtxt` | 实现 xmlInitParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_00033e20、xmlDefaultSAXHandlerInit、xmlDictCreate、xmlDictSetLimit、xmlErrMemory，使用字符串 "Got NULL parser context "，并访问全局量 LAB\_0003547c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x355b0](0x355b0.c) | `xmlFreeParserCtxt` | 实现 xmlFreeParserCtxt：清理、释放相关资源或注销对象；调用 FUN\_00034e5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x355b8](0x355b8.c) | `xmlNewParserCtxt` | 实现 xmlNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlErrMemory、memset、xmlInitParserCtxt、FUN\_00034e5c，使用字符串 "cannot allocate parser context "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35608](0x35608.c) | `xmlClearParserCtxt` | 实现 xmlClearParserCtxt：清理、释放相关资源或注销对象；调用 xmlCtxtReset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3563c](0x3563c.c) | `xmlInitNodeInfoSeq` | 实现 xmlInitNodeInfoSeq：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35648](0x35648.c) | `xmlClearNodeInfoSeq` | 实现 xmlClearNodeInfoSeq：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35674](0x35674.c) | `xmlParserFindNodeInfoIndex` | 实现 xmlParserFindNodeInfoIndex：查询、读取或获取所需数据；操作全局量 LAB\_000356ac，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x356c4](0x356c4.c) | `xmlParserFindNodeInfo` | 实现 xmlParserFindNodeInfo：查询、读取或获取所需数据；调用 xmlParserFindNodeInfoIndex，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35700](0x35700.c) | `xmlParserAddNodeInfo` | 实现 xmlParserAddNodeInfo：设置、写入或发送数据；调用 xmlParserFindNodeInfoIndex、xmlErrMemory，使用字符串 "failed to allocate buffer "，并访问全局量 LAB\_000357fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35838](0x35838.c) | `xmlPedanticParserDefault` | 实现 xmlPedanticParserDefault：处理相关业务逻辑；调用 \_\_xmlPedanticParserDefaultValue，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3584c](0x3584c.c) | `xmlLineNumbersDefault` | 实现 xmlLineNumbersDefault：处理相关业务逻辑；调用 \_\_xmlLineNumbersDefaultValue，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35860](0x35860.c) | `xmlSubstituteEntitiesDefault` | 实现 xmlSubstituteEntitiesDefault：处理相关业务逻辑；调用 \_\_xmlSubstituteEntitiesDefaultValue，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35874](0x35874.c) | `xmlKeepBlanksDefault` | 实现 xmlKeepBlanksDefault：处理相关业务逻辑；调用 \_\_xmlKeepBlanksDefaultValue、\_\_xmlIndentTreeOutput，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x358ac](0x358ac.c) | `FUN_000358ac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x138、0x140、0x148。 | 已确认（静态）、重点复核 | — |
| [0x35904](0x35904.c) | `FUN_00035904` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x3593c](0x3593c.c) | `FUN_0003593c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory，操作全局量 LAB\_000359ac、LAB\_000359b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x35a30](0x35a30.c) | `FUN_00035a30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ac8](0x35ac8.c) | `FUN_00035ac8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "internal error"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36234](0x36234.c) | `FUN_00036234` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x362c8](0x362c8.c) | `FUN_000362c8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36314](0x36314.c) | `FUN_00036314` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x363a0](0x363a0.c) | `FUN_000363a0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "Attribute %s redefined "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36444](0x36444.c) | `FUN_00036444` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00035ac8、\_\_xmlParserDebugEntities、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlNewInputStream，使用字符串 "xmlNewBlanksWrapperInputStream entity "，并访问全局量 LAB\_00035898\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36510](0x36510.c) | `FUN_00036510` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlDictLookup、xmlErrMemory，使用字符串 "xmlns"，并访问全局量 DAT\_000c5314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x365a4](0x365a4.c) | `FUN_000365a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlDictSetLimit，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36824](0x36824.c) | `FUN_00036824` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00036838，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36874](0x36874.c) | `FUN_00036874` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00036a24、LAB\_00036a08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36a30](0x36a30.c) | `FUN_00036a30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36aa4](0x36aa4.c) | `FUN_00036aa4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36b28](0x36b28.c) | `FUN_00036b28` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36bac](0x36bac.c) | `FUN_00036bac` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36c40](0x36c40.c) | `FUN_00036c40` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36ce8](0x36ce8.c) | `FUN_00036ce8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Pbm popping %d NS "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36d44](0x36d44.c) | `FUN_00036d44` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Internal error: xmlParseGetLasts "，并访问全局量 LAB\_00036dc0，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00036df6） 按原厂 ELF（Thumb）反汇编至警告点：0x36df6: 0x26de4 ldr r4, \[r0\]；0x26dec mov r3, r4；0x26df6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x36e24](0x36e24.c) | `FUN_00036e24` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlCharInRange，使用字符串 "d writer! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36f54](0x36f54.c) | `FUN_00036f54` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlCharInRange，使用字符串 "d writer! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x370e4](0x370e4.c) | `FUN_000370e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStringCurrentChar、FUN\_00036e24、xmlCopyCharMultiByte、FUN\_00036f54、xmlStrndup，使用字符串 "NCName"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x372b4](0x372b4.c) | `FUN_000372b4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlIsMixedElement、xmlGetLastChild、xmlNodeIsText，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37370](0x37370.c) | `FUN_00037370` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 xmlHashScanFull、xmlHashSize、xmlHashFree，操作全局量 LAB\_000373a8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x373c4](0x373c4.c) | `FUN_000373c4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlBufContent、xmlBufUse，操作全局量 LAB\_00037418、LAB\_00037464，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37488](0x37488.c) | `FUN_00037488` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 \_\_xmlGlobalInitMutexLock、xmlInitThreads、xmlInitGlobals、\_\_xmlGenericError、initGenericErrorDefaultFunc，操作全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3750c](0x3750c.c) | `FUN_0003750c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37560](0x37560.c) | `FUN_00037560` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x375f0](0x375f0.c) | `xmlHasFeature` | 实现 xmlHasFeature：检查条件或比较数据并返回判断结果；操作全局量 DAT\_000c6e13，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37608](0x37608.c) | `xmlCheckLanguageID` | 实现 xmlCheckLanguageID：检查条件或比较数据并返回判断结果；操作全局量 LAB\_0003775e、LAB\_00037762，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x377a8](0x377a8.c) | `inputPush` | 实现 inputPush：设置、写入或发送数据；调用 xmlErrMemory、xmlFreeInputStream，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37820](0x37820.c) | `FUN_00037820` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNewParserCtxt、xmlBuildURI、xmlLoadExternalEntity、xmlFreeParserCtxt、inputPush，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3790c](0x3790c.c) | `inputPop` | 实现 inputPop：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37940](0x37940.c) | `nodePush` | 实现 nodePush：设置、写入或发送数据；调用 xmlErrMemory、FUN\_00036aa4、FUN\_00035904，使用字符串 "Excessive depth in document: %d use XML\_PARSE…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x379c4](0x379c4.c) | `nodePop` | 实现 nodePop：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x379f8](0x379f8.c) | `namePush` | 实现 namePush：设置、写入或发送数据；调用 xmlErrMemory，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37a58](0x37a58.c) | `namePop` | 实现 namePop：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37a94](0x37a94.c) | `xmlPopInput` | 实现 xmlPopInput：处理相关业务逻辑；调用 \_\_xmlParserDebugEntities、\_\_xmlGenericError、\_\_xmlGenericErrorContext、inputPop、xmlFreeInputStream，使用字符串 "Popping input %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37af0](0x37af0.c) | `FUN_00037af0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035ac8、FUN\_00035904、xmlParserInputGrow、xmlPopInput，使用字符串 "Huge input lookup"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37b98](0x37b98.c) | `FUN_00037b98` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputShrink、xmlParserInputGrow、xmlPopInput，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37bc0](0x37bc0.c) | `xmlPushInput` | 实现 xmlPushInput：设置、写入或发送数据；调用 \_\_xmlParserDebugEntities、\_\_xmlGenericError、\_\_xmlGenericErrorContext、s、inputPush，使用字符串 "%s(%d):"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37c4c](0x37c4c.c) | `xmlSplitQName` | 实现 xmlSplitQName：复制、移动或整理数据；调用 xmlStrdup、xmlStrndup、memcpy、xmlErrMemory、xmlStringCurrentChar，使用字符串 "Name %s is not XML Namespace compliant "，并访问全局量 LAB\_00037cba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37f4c](0x37f4c.c) | `xmlParsePubidLiteral` | 实现 xmlParsePubidLiteral：解析输入并执行相应处理流程；调用 FUN\_00037b98、xmlNextChar、FUN\_00035ac8、xmlErrMemory、FUN\_00037af0，使用字符串 "Public ID"，并访问全局量 LAB\_000380c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38174](0x38174.c) | `xmlParseVersionNum` | 实现 xmlParseVersionNum：解析输入并执行相应处理流程；调用 xmlErrMemory、xmlNextChar，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38278](0x38278.c) | `xmlParseEncName` | 实现 xmlParseEncName：解析输入并执行相应处理流程；调用 FUN\_00035ac8、xmlErrMemory、xmlNextChar、FUN\_00037b98、FUN\_00037af0，操作全局量 LAB\_0003832c、LAB\_00038350，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x383ac](0x383ac.c) | `xmlParseEncodingDecl` | 实现 xmlParseEncodingDecl：解析输入并执行相应处理流程；调用 xmlSkipBlankChars、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00035ac8，使用字符串 "') { xmlNextChar(param\_1); uVar5 = xm…"，并访问全局量 LAB\_000384fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x385bc](0x385bc.c) | `xmlParseTextDecl` | 实现 xmlParseTextDecl：解析输入并执行相应处理流程；调用 FUN\_00035ac8、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00036bac，使用字符串 "Space needed after \\'&lt;?xml\\' "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38794](0x38794.c) | `xmlParserHandlePEReference` | 实现 xmlParserHandlePEReference：解析输入并执行相应处理流程；调用 FUN\_00035ac8、xmlNextChar、xmlParseName、\_\_xmlParserDebugEntities、\_\_xmlGenericError，使用字符串 "PEReference: %s "，并访问全局量 LAB\_00035898\_1，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x38a10](0x38a10.c) | `xmlSkipBlankChars` | 实现 xmlSkipBlankChars：处理相关业务逻辑；调用 xmlParserInputGrow、xmlNextChar、xmlParserHandlePEReference、xmlPopInput，操作全局量 LAB\_00038ace、LAB\_00038b08，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38b24](0x38b24.c) | `xmlParseCharRef` | 实现 xmlParseCharRef：解析输入并执行相应处理流程；调用 FUN\_00035ac8、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00037af0，使用字符串 "xmlParseCharRef: invalid xmlChar value %d "，并访问全局量 LAB\_00038b40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38df0](0x38df0.c) | `xmlStringLenDecodeEntities` | 实现 xmlStringLenDecodeEntities：解析输入并执行相应处理流程；调用 FUN\_00035ac8、xmlErrMemory、xmlStringCurrentChar、\_\_xmlParserDebugEntities、\_\_xmlGenericError，使用字符串 "String decoding PE Reference: %.30s "，并访问全局量 LAB\_00038fa2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39a40](0x39a40.c) | `xmlStringDecodeEntities` | 实现 xmlStringDecodeEntities：解析输入并执行相应处理流程；调用 xmlStrlen、xmlStringLenDecodeEntities，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39a80](0x39a80.c) | `FUN_00039a80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStringDecodeEntities、xmlStrchr、FUN\_00035ac8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39bf4](0x39bf4.c) | `xmlParseName` | 实现 xmlParseName：解析输入并执行相应处理流程；调用 FUN\_00037af0、FUN\_00035ac8、xmlDictLookup、xmlErrMemory、xmlCurrentChar，使用字符串 "d writer! "，并访问全局量 LAB\_00039c3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a274](0x3a274.c) | `xmlParsePITarget` | 实现 xmlParsePITarget：解析输入并执行相应处理流程；调用 xmlParseName、FUN\_00036bac、FUN\_00035ac8、xmlStrEqual、FUN\_00037560，使用字符串 "XML declaration allowed only at the start of …"，并访问全局量 DAT\_000f26b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a348](0x3a348.c) | `xmlParseNotationType` | 实现 xmlParseNotationType：解析输入并执行相应处理流程；调用 FUN\_00035ac8、FUN\_00037b98、xmlNextChar、xmlSkipBlankChars、xmlParseName，使用字符串 "Name expected in NOTATION declaration "，并访问全局量 LAB\_0003a3cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a47c](0x3a47c.c) | `FUN_0003a47c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSkipBlankChars、FUN\_00037af0、xmlParseName、FUN\_00035ac8、xmlNewDocElementContent，使用字符串 "xmlParseElementChildrenContentDecl : \\'%c\\' e…"，并访问全局量 LAB\_0003a6fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a978](0x3a978.c) | `FUN_0003a978` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00036aa4、FUN\_0003a47c，使用字符串 "xmlParseElementChildrenContentDecl : depth %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a9b8](0x3a9b8.c) | `xmlParseElementChildrenContentDecl` | 将调用转交给 FUN\_0003a47c。 | 已注释 | — |
| [0x3a9bc](0x3a9bc.c) | `xmlParseEntityRef` | 实现 xmlParseEntityRef：解析输入并执行相应处理流程；调用 FUN\_00037af0、xmlNextChar、xmlParseName、FUN\_00036bac、FUN\_00035ac8，使用字符串 "xmlParseEntityRef: no name "，并访问全局量 LAB\_0003aa84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3abc4](0x3abc4.c) | `FUN_0003abc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037af0、xmlParseName，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ac48](0x3ac48.c) | `xmlParseNmtoken` | 实现 xmlParseNmtoken：解析输入并执行相应处理流程；调用 FUN\_00037af0、xmlCurrentChar、FUN\_00036f54、xmlStrndup、xmlCopyCharMultiByte，使用字符串 "NmToken"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3aedc](0x3aedc.c) | `xmlParseEnumerationType` | 实现 xmlParseEnumerationType：解析输入并执行相应处理流程；调用 FUN\_00035ac8、FUN\_00037b98、xmlNextChar、xmlSkipBlankChars、xmlParseNmtoken，使用字符串 "standalone: attribute enumeration value token…"，并访问全局量 LAB\_0003af60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b01c](0x3b01c.c) | `xmlParseEntityValue` | 实现 xmlParseEntityValue：解析输入并执行相应处理流程；调用 FUN\_00035ac8、xmlErrMemory、FUN\_00037af0、xmlNextChar、xmlCurrentChar，使用字符串 "EntityValue: \\'%c\\' forbidden except for enti…"，并访问全局量 LAB\_0003b2b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b3b0](0x3b3b0.c) | `FUN_0003b3b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00037af0、FUN\_00036bac、xmlStrndup、FUN\_00035ac8、xmlNextChar，使用字符串 "AttValue length too long "，并访问全局量 LAB\_0003b94a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bf74](0x3bf74.c) | `xmlParseAttValue` | 实现 xmlParseAttValue：解析输入并执行相应处理流程；调用 FUN\_0003b3b0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bf88](0x3bf88.c) | `xmlParseAttribute` | 实现 xmlParseAttribute：解析输入并执行相应处理流程；调用 FUN\_00037af0、xmlParseName、FUN\_00036bac、xmlSkipBlankChars、FUN\_00036b28，使用字符串 "error parsing attribute name "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c0a8](0x3c0a8.c) | `xmlParseStartTag` | 实现 xmlParseStartTag：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputGrow、xmlParseName、FUN\_00036bac、xmlSkipBlankChars、FUN\_00037af0，使用字符串 "xmlParseStartTag: invalid element name "，并访问全局量 LAB\_0003c1de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c3f4](0x3c3f4.c) | `xmlParseSystemLiteral` | 实现 xmlParseSystemLiteral：解析输入并执行相应处理流程；调用 FUN\_00037b98、xmlNextChar、FUN\_00035ac8、xmlErrMemory、xmlCurrentChar，使用字符串 "SystemLiteral"，并访问全局量 LAB\_0003c5a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ca08](0x3ca08.c) | `xmlParseCharData` | 实现 xmlParseCharData：解析输入并执行相应处理流程；调用 FUN\_00037af0、FUN\_00037b98、FUN\_000372b4、FUN\_00035ac8、xmlCurrentChar，使用字符串 "PCDATA invalid Char value %d "，并访问全局量 LAB\_0003cc20，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003cd0c） 按原厂 ELF（Thumb）反汇编至警告点：0x3cd0c: 0x2ccf8 ldr r3, \[r3, #0x48\]；0x2cd0c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3cd1c](0x3cd1c.c) | `xmlParseExternalID` | 实现 xmlParseExternalID：解析输入并执行相应处理流程；调用 FUN\_00037b98、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00036bac，使用字符串 "Space required after \\'SYSTEM\\' "，并访问全局量 LAB\_0003cdee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cf4c](0x3cf4c.c) | `xmlParseComment` | 实现 xmlParseComment：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00037b98、FUN\_00037af0，使用字符串 "Comment too big found"，并访问全局量 LAB\_0003d006，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d854](0x3d854.c) | `xmlParsePI` | 实现 xmlParsePI：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00037b98、xmlParsePITarget，使用字符串 "ParsePI: PI %s space expected "，并访问全局量 LAB\_0003da86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3de58](0x3de58.c) | `xmlParseNotationDecl` | 实现 xmlParseNotationDecl：解析输入并执行相应处理流程；调用 FUN\_00037b98、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars，使用字符串 "colons are forbidden from notation names \\'%s…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e02c](0x3e02c.c) | `xmlParseEntityDecl` | 实现 xmlParseEntityDecl：解析输入并执行相应处理流程；调用 FUN\_00037b98、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars，使用字符串 "Space required after \\'&lt;!ENTITY\\' "，并访问全局量 LAB\_0003e432，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e64c](0x3e64c.c) | `xmlParseDefaultDecl` | 实现 xmlParseDefaultDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00036bac、xmlSkipBlankChars，使用字符串 "Space required after \\'#FIXED\\' "，并访问全局量 LAB\_0003e662，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e814](0x3e814.c) | `xmlParseEnumeratedType` | 实现 xmlParseEnumeratedType：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00036bac、xmlSkipBlankChars，使用字符串 "Space required after \\'NOTATION\\' "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e8e4](0x3e8e4.c) | `xmlParseAttributeType` | 实现 xmlParseAttributeType：解析输入并执行相应处理流程；调用 FUN\_00037b98、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlParseEnumeratedType，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ec30](0x3ec30.c) | `xmlParseAttributeListDecl` | 实现 xmlParseAttributeListDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00036bac、xmlSkipBlankChars，使用字符串 "Space required after \\'&lt;!ATTLIST\\' "，并访问全局量 LAB\_0003ed78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f1c8](0x3f1c8.c) | `xmlParseElementMixedContentDecl` | 实现 xmlParseElementMixedContentDecl：解析输入并执行相应处理流程；调用 FUN\_00037af0、FUN\_00035ac8、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput，使用字符串 "Element content declaration doesn\\'t start an…"，并访问全局量 LAB\_0003f298，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f47c](0x3f47c.c) | `xmlParseElementContentDecl` | 实现 xmlParseElementContentDecl：解析输入并执行相应处理流程；调用 xmlNextChar、FUN\_00037af0、xmlSkipBlankChars、xmlParseElementMixedContentDecl、FUN\_0003a47c，使用字符串 "xmlParseElementContentDecl : %s \\'(\\' expecte…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f52c](0x3f52c.c) | `xmlParseElementDecl` | 实现 xmlParseElementDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00036bac、xmlSkipBlankChars，使用字符串 "Space required after \\'ELEMENT\\' "，并访问全局量 LAB\_0003f66a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f838](0x3f838.c) | `xmlParseDocTypeDecl` | 实现 xmlParseDocTypeDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、xmlParseName，使用字符串 "xmlParseDocTypeDecl : no DOCTYPE name ! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f928](0x3f928.c) | `FUN_0003f928` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037af0、FUN\_00036bac、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput，使用字符串 "xmlParseEndTag: \\'&lt;/\\' not found "，并访问全局量 LAB\_0003f942，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fab0](0x3fab0.c) | `xmlParseEndTag` | 将调用转交给 FUN\_0003f928。 | 已注释 | — |
| [0x3fab4](0x3fab4.c) | `xmlParseCDSect` | 实现 xmlParseCDSect：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlCurrentChar、xmlErrMemory，使用字符串 "CData section not finished %.50s "，并访问全局量 LAB\_0003fd54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fee8](0x3fee8.c) | `FUN_0003fee8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035ac8、xmlDictLookup、xmlErrMemory、FUN\_00037af0、xmlCurrentChar，使用字符串 "NCName"，并访问全局量 LAB\_00040138，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40160](0x40160.c) | `FUN_00040160` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00037af0、FUN\_0003fee8、xmlParseName、FUN\_00036314、xmlNextChar，使用字符串 "Failed to parse QName \\'%s\\' "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x402dc](0x402dc.c) | `FUN_000402dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParserInputGrow、FUN\_00037b98、FUN\_00040160、FUN\_00036bac、xmlSkipBlankChars，使用字符串 "StartTag: invalid element name "，并访问全局量 LAB\_000403ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41114](0x41114.c) | `FUN_00041114` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037af0、FUN\_00035ac8、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput，使用字符串 "unparseable"，并访问全局量 LAB\_00041154，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x413e4](0x413e4.c) | `xmlParseVersionInfo` | 实现 xmlParseVersionInfo：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、xmlNextChar，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x414f0](0x414f0.c) | `FUN_000414f0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlNextChar、xmlParseName、FUN\_00036bac、FUN\_00035ac8、xmlNewEntityInputStream，使用字符串 "xmlParsePEReference: no name "，并访问全局量 LAB\_00035898\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41664](0x41664.c) | `xmlParsePEReference` | 实现 xmlParsePEReference：解析输入并执行相应处理流程；调用 FUN\_000414f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41674](0x41674.c) | `FUN_00041674` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、FUN\_00036234，使用字符串 "All markup of the conditional section is not …"，并访问全局量 LAB\_000418d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41b98](0x41b98.c) | `xmlParseMarkupDecl` | 实现 xmlParseMarkupDecl：解析输入并执行相应处理流程；调用 FUN\_00037af0、xmlParseElementDecl、xmlParseEntityDecl、xmlParseComment、xmlParseAttributeListDecl，操作全局量 LAB\_00041be0、LAB\_00041bd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41c70](0x41c70.c) | `FUN_00041c70` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 xmlNextChar、xmlSkipBlankChars、xmlParseMarkupDecl、FUN\_000414f0、xmlPopInput，使用字符串 "xmlParseInternalSubset: error detected in Mar…"，并访问全局量 LAB\_00041d26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d34](0x41d34.c) | `xmlParseExternalSubset` | 实现 xmlParseExternalSubset：解析输入并执行相应处理流程；调用 FUN\_00036510、FUN\_00037af0、xmlDetectCharEncoding、xmlSwitchEncoding、xmlParseTextDecl，使用字符串 "1.0"，并访问全局量 LAB\_00041e14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41f3c](0x41f3c.c) | `xmlParseSDDecl` | 实现 xmlParseSDDecl：解析输入并执行相应处理流程；调用 xmlSkipBlankChars、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN\_00035ac8，操作全局量 LAB\_00042046、LAB\_00042060，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421fc](0x421fc.c) | `xmlParseXMLDecl` | 实现 xmlParseXMLDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、xmlParseVersionInfo，使用字符串 "1.0"，并访问全局量 LAB\_00042396，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x424d8](0x424d8.c) | `xmlParseMisc` | 实现 xmlParseMisc：解析输入并执行相应处理流程；调用 xmlParsePI、xmlParseComment、xmlNextChar，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42538](0x42538.c) | `xmlCreatePushParserCtxt` | 实现 xmlCreatePushParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlDetectCharEncoding、xmlAllocParserInputBuffer、xmlNewParserCtxt、xmlErrMemory、xmlFreeParserInputBuffer，使用字符串 "creating parser: out of memory "，并访问全局量 LAB\_000426b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42704](0x42704.c) | `xmlStopParser` | 实现 xmlStopParser：清理、释放相关资源或注销对象；调用 FUN\_00035904，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42718](0x42718.c) | `xmlCreateIOParserCtxt` | 实现 xmlCreateIOParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateIO、xmlNewParserCtxt、xmlFreeParserInputBuffer、\_\_xmlDefaultSAXHandler、xmlErrMemory，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42800](0x42800.c) | `xmlIOParseDTD` | 实现 xmlIOParseDTD：解析输入并执行相应处理流程；调用 xmlNewParserCtxt、xmlFreeParserInputBuffer、FUN\_00036510、xmlNewIOInputStream、xmlPushInput，使用字符串 "1.0"，并访问全局量 LAB\_0004296e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x429c0](0x429c0.c) | `xmlSAXParseDTD` | 实现 xmlSAXParseDTD：解析输入并执行相应处理流程；调用 xmlNewParserCtxt、xmlCanonicPath、xmlFreeParserCtxt、xmlPushInput、xmlDetectCharEncoding，使用字符串 "1.0"，并访问全局量 LAB\_00042b0c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42b84](0x42b84.c) | `xmlParseDTD` | 将调用转交给 xmlSAXParseDTD。 | 已注释 | — |
| [0x42b8c](0x42b8c.c) | `xmlCreateEntityParserCtxt` | 将调用转交给 FUN\_00037820，不传入参数。 | 已注释 | — |
| [0x42b94](0x42b94.c) | `xmlCreateURLParserCtxt` | 实现 xmlCreateURLParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlNewParserCtxt、xmlErrMemory、FUN\_000365a4、xmlLoadExternalEntity、xmlFreeParserCtxt，使用字符串 "cannot allocate parser context"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42c0c](0x42c0c.c) | `xmlCreateFileParserCtxt` | 将调用转交给 xmlCreateURLParserCtxt。 | 已注释 | — |
| [0x42c10](0x42c10.c) | `xmlSetupParserForBuffer` | 实现 xmlSetupParserForBuffer：处理相关业务逻辑；调用 xmlNewInputStream、xmlErrMemory、xmlClearParserCtxt、xmlCanonicPath、xmlStrlen，使用字符串 "parsing new buffer: out of memory "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42c6c](0x42c6c.c) | `xmlCreateMemoryParserCtxt` | 实现 xmlCreateMemoryParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlNewParserCtxt、xmlParserInputBufferCreateMem、xmlFreeParserCtxt、xmlNewInputStream、xmlFreeParserInputBuffer，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42cd8](0x42cd8.c) | `FUN_00042cd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrlen、xmlCreateMemoryParserCtxt、xmlDictFree、xmlDictLookup、FUN\_0003593c，使用字符串 "xmlns"，并访问全局量 DAT\_000c5314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42fb8](0x42fb8.c) | `xmlParseReference` | 实现 xmlParseReference：解析输入并执行相应处理流程；调用 xmlParseCharRef、xmlCopyCharMultiByte、snprintf、xmlParseEntityRef、xmlStrlen，使用字符串 "#x%X"，并访问全局量 LAB\_00042ff8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43640](0x43640.c) | `xmlParseContent` | 实现 xmlParseContent：解析输入并执行相应处理流程；调用 FUN\_00037af0、xmlParseReference、xmlParseCharData、FUN\_00037b98、xmlParsePI，使用字符串 "detected an error in element content "，并访问全局量 LAB\_000436d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x437b0](0x437b0.c) | `FUN_000437b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00037820、FUN\_00036510、xmlNewDoc、xmlFreeParserCtxt、xmlDictReference，使用字符串 "1.0"，并访问全局量 LAB\_000439a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43abc](0x43abc.c) | `xmlParseExternalEntity` | 将调用转交给 FUN\_000437b0。 | 已注释 | — |
| [0x43ae0](0x43ae0.c) | `xmlParseElement` | 实现 xmlParseElement：解析输入并执行相应处理流程；调用 FUN\_00036aa4、FUN\_00035904、FUN\_00036a30、FUN\_000402dc、xmlParseStartTag，使用字符串 "Excessive depth in document: %d use XML\_PARSE…"，并访问全局量 LAB\_00043b40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43e68](0x43e68.c) | `xmlParseDocument` | 实现 xmlParseDocument：解析输入并执行相应处理流程；调用 FUN\_00037488、FUN\_00037af0、FUN\_00036510、\_\_xmlDefaultSAXLocator、xmlDetectCharEncoding，使用字符串 "1.0"，并访问全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44224](0x44224.c) | `xmlSAXUserParseFile` | 实现 xmlSAXUserParseFile：解析输入并执行相应处理流程；调用 xmlCreateURLParserCtxt、\_\_xmlDefaultSAXHandler、FUN\_00036510、xmlParseDocument、xmlFreeDoc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x442a4](0x442a4.c) | `FUN_000442a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000365a4、xmlFindCharEncodingHandler、xmlSwitchToEncoding、xmlStrdup、xmlParseDocument，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44318](0x44318.c) | `xmlSAXParseFileWithData` | 实现 xmlSAXParseFileWithData：解析输入并执行相应处理流程；调用 FUN\_00037488、xmlCreateURLParserCtxt、FUN\_00036510、xmlParserGetDirectory、xmlParseDocument，操作全局量 DAT\_000f6ec8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x443c4](0x443c4.c) | `xmlSAXParseFile` | 将调用转交给 xmlSAXParseFileWithData，不传入参数。 | 已注释 | — |
| [0x443c8](0x443c8.c) | `xmlParseFile` | 将调用转交给 xmlSAXParseFileWithData。 | 已注释 | — |
| [0x443d4](0x443d4.c) | `xmlRecoverFile` | 将调用转交给 xmlSAXParseFileWithData。 | 已注释 | — |
| [0x443e0](0x443e0.c) | `xmlParseExtParsedEnt` | 实现 xmlParseExtParsedEnt：解析输入并执行相应处理流程；调用 xmlDefaultSAXHandlerInit、FUN\_00036510、FUN\_00037af0、\_\_xmlDefaultSAXLocator、xmlDetectCharEncoding，使用字符串 "1.0"，并访问全局量 LAB\_00044492，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44588](0x44588.c) | `xmlSAXParseEntity` | 实现 xmlSAXParseEntity：解析输入并执行相应处理流程；调用 xmlCreateURLParserCtxt、xmlParseExtParsedEnt、xmlFreeDoc、xmlFreeParserCtxt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x445e8](0x445e8.c) | `xmlParseEntity` | 将调用转交给 xmlSAXParseEntity。 | 已注释 | — |
| [0x445f0](0x445f0.c) | `xmlParseCtxtExternalEntity` | 实现 xmlParseCtxtExternalEntity：解析输入并执行相应处理流程；调用 FUN\_00037820、FUN\_00036510、xmlNewDoc、xmlFreeParserCtxt、xmlDictReference，使用字符串 "1.0"，并访问全局量 LAB\_00044820，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44958](0x44958.c) | `FUN_00044958` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00037b98、FUN\_00036d44、xmlPopInput、xmlBufIsEmpty、xmlBufGetInputBase，使用字符串 "PP: internal error, state == PUBLIC\_LITERAL "，并访问全局量 LAB\_00044a5a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x45bec](0x45bec.c) | `xmlParseChunk` | 实现 xmlParseChunk：解析输入并执行相应处理流程；调用 FUN\_00036510、xmlBufGetInputBase、xmlBufUse、xmlParserInputBufferPush、FUN\_00035904，使用字符串 "UTF-16"，并访问全局量 LAB\_00045d12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46050](0x46050.c) | `xmlParseInNodeContext` | 实现 xmlParseInNodeContext：解析输入并执行相应处理流程；调用 xmlCreateMemoryParserCtxt、htmlCreateMemoryParserCtxt、xmlDictFree、xmlStrdup、xmlFindCharEncodingHandler，操作全局量 LAB\_00046238、LAB\_000461c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46300](0x46300.c) | `xmlParseBalancedChunkMemoryRecover` | 实现 xmlParseBalancedChunkMemoryRecover：解析输入并执行相应处理流程；调用 xmlStrlen、xmlCreateMemoryParserCtxt、xmlNewDoc、xmlFreeParserCtxt、FUN\_000365a4，使用字符串 "1.0"，并访问全局量 LAB\_0004653e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4659c](0x4659c.c) | `xmlParseBalancedChunkMemory` | 将调用转交给 xmlParseBalancedChunkMemoryRecover，不传入参数。 | 已注释 | — |
| [0x465b4](0x465b4.c) | `xmlSAXParseMemoryWithData` | 实现 xmlSAXParseMemoryWithData：解析输入并执行相应处理流程；调用 FUN\_00037488、xmlCreateMemoryParserCtxt、FUN\_00036510、xmlParseDocument、xmlFreeDoc，操作全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46644](0x46644.c) | `xmlSAXParseMemory` | 将调用转交给 xmlSAXParseMemoryWithData，不传入参数。 | 已注释 | — |
| [0x46654](0x46654.c) | `xmlParseMemory` | 将调用转交给 xmlSAXParseMemoryWithData。 | 已注释 | — |
| [0x4666c](0x4666c.c) | `xmlRecoverMemory` | 将调用转交给 xmlSAXParseMemoryWithData。 | 已注释 | — |
| [0x46688](0x46688.c) | `xmlSAXUserParseMemory` | 实现 xmlSAXUserParseMemory：解析输入并执行相应处理流程；调用 FUN\_00037488、xmlCreateMemoryParserCtxt、\_\_xmlDefaultSAXHandler、FUN\_00036510、xmlParseDocument，操作全局量 DAT\_000f6ec8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4671c](0x4671c.c) | `xmlCreateDocParserCtxt` | 实现 xmlCreateDocParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlStrlen、xmlCreateMemoryParserCtxt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46734](0x46734.c) | `xmlSAXParseDoc` | 实现 xmlSAXParseDoc：解析输入并执行相应处理流程；调用 xmlCreateDocParserCtxt、FUN\_00036510、xmlParseDocument、xmlFreeDoc、xmlFreeParserCtxt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46790](0x46790.c) | `xmlRecoverDoc` | 将调用转交给 xmlSAXParseDoc。 | 已注释 | — |
| [0x46798](0x46798.c) | `xmlParseDoc` | 将调用转交给 xmlSAXParseDoc。 | 已注释 | — |
| [0x467a0](0x467a0.c) | `xmlSetEntityReferenceFunc` | 将 param\_1 写入 DAT\_000f6ecc。 | 已注释 | — |
| [0x467ac](0x467ac.c) | `xmlInitParser` | 实现 xmlInitParser：初始化、分配或创建对象并建立所需关联；调用 FUN\_00037488，操作全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x467c0](0x467c0.c) | `xmlCleanupParser` | 实现 xmlCleanupParser：清理、释放相关资源或注销对象；调用 xmlCleanupCharEncodingHandlers、xmlCatalogCleanup、xmlDictCleanup、xmlCleanupInputCallbacks、xmlCleanupOutputCallbacks，操作全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46804](0x46804.c) | `xmlCtxtReset` | 实现 xmlCtxtReset：清理、释放相关资源或注销对象；调用 inputPop、xmlFreeInputStream、xmlDictOwns、xmlFreeDoc、xmlInitNodeInfoSeq，操作全局量 LAB\_0004686a、LAB\_0004687e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x469ec](0x469ec.c) | `xmlCtxtResetPush` | 实现 xmlCtxtResetPush：清理、释放相关资源或注销对象；调用 xmlDetectCharEncoding、xmlAllocParserInputBuffer、xmlCtxtReset、xmlErrMemory、xmlFreeParserInputBuffer，使用字符串 "Unsupported encoding %s "，并访问全局量 LAB\_00046b76，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46b90](0x46b90.c) | `xmlCtxtUseOptions` | 将调用转交给 FUN\_000365a4。 | 已注释 | — |
| [0x46b98](0x46b98.c) | `xmlReadDoc` | 实现 xmlReadDoc：查询、读取或获取所需数据；调用 FUN\_00037488、xmlCreateDocParserCtxt、FUN\_000442a4，操作全局量 DAT\_000f6ec8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46be4](0x46be4.c) | `xmlReadFile` | 实现 xmlReadFile：查询、读取或获取所需数据；调用 FUN\_00037488、xmlCreateURLParserCtxt、FUN\_000442a4，操作全局量 DAT\_000f6ec8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46c20](0x46c20.c) | `xmlReadMemory` | 实现 xmlReadMemory：查询、读取或获取所需数据；调用 FUN\_00037488、xmlCreateMemoryParserCtxt、FUN\_000442a4，操作全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46c68](0x46c68.c) | `xmlReadFd` | 实现 xmlReadFd：查询、读取或获取所需数据；调用 FUN\_00037488、xmlParserInputBufferCreateFd、xmlNewParserCtxt、xmlFreeParserInputBuffer、xmlNewIOInputStream，操作全局量 DAT\_000f6ec8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46d08](0x46d08.c) | `xmlReadIO` | 实现 xmlReadIO：查询、读取或获取所需数据；调用 FUN\_00037488、xmlParserInputBufferCreateIO、xmlNewParserCtxt、xmlFreeParserInputBuffer、xmlNewIOInputStream，操作全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46d8c](0x46d8c.c) | `xmlCtxtReadDoc` | 实现 xmlCtxtReadDoc：查询、读取或获取所需数据；调用 FUN\_00037488、xmlCtxtReset、xmlNewStringInputStream、inputPush、FUN\_000442a4，操作全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46de8](0x46de8.c) | `xmlCtxtReadFile` | 实现 xmlCtxtReadFile：查询、读取或获取所需数据；调用 FUN\_00037488、xmlCtxtReset、xmlLoadExternalEntity、inputPush、FUN\_000442a4，操作全局量 DAT\_000f6ec8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46e44](0x46e44.c) | `xmlCtxtReadMemory` | 实现 xmlCtxtReadMemory：查询、读取或获取所需数据；调用 FUN\_00037488、xmlCtxtReset、xmlParserInputBufferCreateMem、xmlNewIOInputStream、inputPush，操作全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46eb8](0x46eb8.c) | `xmlCtxtReadFd` | 实现 xmlCtxtReadFd：查询、读取或获取所需数据；调用 FUN\_00037488、xmlCtxtReset、xmlParserInputBufferCreateFd、xmlNewIOInputStream、inputPush，操作全局量 DAT\_000f6ec8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46f30](0x46f30.c) | `xmlCtxtReadIO` | 实现 xmlCtxtReadIO：查询、读取或获取所需数据；调用 FUN\_00037488、xmlCtxtReset、xmlParserInputBufferCreateIO、xmlNewIOInputStream、inputPush，操作全局量 DAT\_000f6ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46fb0](0x46fb0.c) | `FUN_00046fb0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0004700e、LAB\_00046fee，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47068](0x47068.c) | `FUN_00047068` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x470ac](0x470ac.c) | `FUN_000470ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "alloc ns map item"，并访问全局量 LAB\_00047126，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47154](0x47154.c) | `FUN_00047154` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "allocating namespace map"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47238](0x47238.c) | `FUN_00047238` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x472a4](0x472a4.c) | `FUN_000472a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、\_\_xmlSimpleError，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT\_000c5314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47324](0x47324.c) | `FUN_00047324` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_00047154，操作全局量 LAB\_00047368，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x473c0](0x473c0.c) | `FUN_000473c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47400](0x47400.c) | `FUN_00047400` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、\_\_xmlSimpleError，使用字符串 "getting namespace list"，并访问全局量 LAB\_000474ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x474ec](0x474ec.c) | `FUN_000474ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlStrdup、xmlStrcat、xmlGetDtdQAttrDesc、FUN\_00047400，操作全局量 LAB\_000475d6、LAB\_000475e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47698](0x47698.c) | `FUN_00047698` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN\_00047238、\_\_xmlSimpleError、xmlStrdup、FUN\_000472a4，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT\_000c5314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x477d0](0x477d0.c) | `xmlBuildQName` | 实现 xmlBuildQName：处理相关业务逻辑；调用 strlen、\_\_xmlSimpleError、memcpy，使用字符串 "building QName"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47870](0x47870.c) | `xmlSplitQName2` | 实现 xmlSplitQName2：复制、移动或整理数据；调用 xmlStrndup、\_\_xmlSimpleError、xmlStrdup，使用字符串 "QName split"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47914](0x47914.c) | `xmlSplitQName3` | 实现 xmlSplitQName3：复制、移动或整理数据；调用 FUN\_000473c0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47928](0x47928.c) | `xmlValidateNCName` | 实现 xmlValidateNCName：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB\_00047a72、LAB\_00047b5a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47c30](0x47c30.c) | `xmlValidateQName` | 实现 xmlValidateQName：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB\_00047d86、LAB\_00047e46，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x480fc](0x480fc.c) | `xmlValidateName` | 实现 xmlValidateName：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB\_000482c4、LAB\_00048340，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48430](0x48430.c) | `xmlValidateNMToken` | 实现 xmlValidateNMToken：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB\_000485ba、LAB\_0004849a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48800](0x48800.c) | `xmlSetBufferAllocationScheme` | 实现 xmlSetBufferAllocationScheme：设置、写入或发送数据；调用 \_\_xmlBufferAllocScheme，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48818](0x48818.c) | `xmlGetBufferAllocationScheme` | 实现 xmlGetBufferAllocationScheme：查询、读取或获取所需数据；调用 \_\_xmlBufferAllocScheme，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48824](0x48824.c) | `xmlSetNs` | 实现 xmlSetNs：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48834](0x48834.c) | `xmlFreeNs` | 实现 xmlFreeNs：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48868](0x48868.c) | `xmlNewNs` | 实现 xmlNewNs：初始化、分配或创建对象并建立所需关联；调用 xmlStrEqual、\_\_xmlSimpleError、xmlStrdup、xmlFreeNs，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT\_000c5314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48954](0x48954.c) | `FUN_00048954` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000472a4、xmlStrEqual、xmlNewNs，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x489a4](0x489a4.c) | `FUN_000489a4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlNewNs、xmlStrEqual、snprintf，使用字符串 "ns\_%d"，并访问全局量 LAB\_000489c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48ad0](0x48ad0.c) | `FUN_00048ad0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeNs，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48ae8](0x48ae8.c) | `FUN_00048ae8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000472a4、xmlStrEqual、FUN\_00048954、FUN\_00047154、xmlFreeNs，操作全局量 LAB\_00048bc0、LAB\_00048c44，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48c5c](0x48c5c.c) | `xmlFreeNsList` | 实现 xmlFreeNsList：清理、释放相关资源或注销对象；调用 FUN\_00048ad0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48c64](0x48c64.c) | `xmlNewDtd` | 实现 xmlNewDtd：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrdup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building DTD"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48d30](0x48d30.c) | `xmlGetIntSubset` | 实现 xmlGetIntSubset：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48d4c](0x48d4c.c) | `xmlCreateIntSubset` | 实现 xmlCreateIntSubset：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrdup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building internal subset"，并访问全局量 LAB\_00048dd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48f14](0x48f14.c) | `xmlNewDoc` | 实现 xmlNewDoc：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、memset、xmlStrdup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "1.0"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48fdc](0x48fdc.c) | `xmlNodeListGetString` | 实现 xmlNodeListGetString：查询、读取或获取所需数据；调用 xmlEncodeAttributeEntities、xmlEncodeEntitiesReentrant、xmlStrcat、xmlGetDocEntity、xmlStrncat，操作全局量 LAB\_00049036、LAB\_0004906e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4910c](0x4910c.c) | `xmlNodeListGetRawString` | 实现 xmlNodeListGetRawString：查询、读取或获取所需数据；调用 xmlEncodeSpecialChars、xmlStrcat、xmlGetDocEntity、xmlStrncat，操作全局量 LAB\_0004916e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x491cc](0x491cc.c) | `xmlNewDocPI` | 实现 xmlNewDocPI：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrdup、xmlDictLookup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building PI"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49288](0x49288.c) | `xmlNewPI` | 将调用转交给 xmlNewDocPI。 | 已注释 | — |
| [0x49290](0x49290.c) | `xmlNewNode` | 实现 xmlNewNode：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrdup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building node"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49324](0x49324.c) | `xmlNewNodeEatName` | 实现 xmlNewNodeEatName：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building node"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x493b0](0x493b0.c) | `xmlNewDocFragment` | 实现 xmlNewDocFragment：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building fragment"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49434](0x49434.c) | `xmlNewText` | 实现 xmlNewText：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrdup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building text"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x494c8](0x494c8.c) | `FUN_000494c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlCheckUTF8、\_\_xmlSimpleError、xmlNewText、xmlDictOwns，使用字符串 "string is not in UTF-8 "，并访问全局量 LAB\_000495d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x496ec](0x496ec.c) | `xmlNewProp` | 实现 xmlNewProp：初始化、分配或创建对象并建立所需关联；调用 FUN\_000494c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49708](0x49708.c) | `xmlNewNsProp` | 实现 xmlNewNsProp：初始化、分配或创建对象并建立所需关联；调用 FUN\_000494c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49720](0x49720.c) | `xmlNewNsPropEatName` | 实现 xmlNewNsPropEatName：初始化、分配或创建对象并建立所需关联；调用 FUN\_000494c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49738](0x49738.c) | `xmlNewCharRef` | 实现 xmlNewCharRef：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrlen、xmlStrndup、xmlStrdup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building character reference"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x497fc](0x497fc.c) | `xmlNewReference` | 实现 xmlNewReference：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrlen、xmlStrndup、xmlStrdup、xmlGetDocEntity，使用字符串 "building reference"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x498d4](0x498d4.c) | `xmlNewDocText` | 实现 xmlNewDocText：初始化、分配或创建对象并建立所需关联；调用 xmlNewText，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x498e4](0x498e4.c) | `xmlNewTextLen` | 实现 xmlNewTextLen：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrndup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building text"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4997c](0x4997c.c) | `xmlNewDocTextLen` | 实现 xmlNewDocTextLen：初始化、分配或创建对象并建立所需关联；调用 xmlNewTextLen，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49994](0x49994.c) | `xmlNewComment` | 实现 xmlNewComment：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrdup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building comment"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49a28](0x49a28.c) | `xmlNewCDataBlock` | 实现 xmlNewCDataBlock：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrndup、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building CDATA"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49ac0](0x49ac0.c) | `xmlNewDocComment` | 实现 xmlNewDocComment：初始化、分配或创建对象并建立所需关联；调用 xmlNewComment，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49ad0](0x49ad0.c) | `xmlSetTreeDoc` | 实现 xmlSetTreeDoc：设置、写入或发送数据；调用 xmlRemoveID、FUN\_00049b30，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49b30](0x49b30.c) | `FUN_00049b30` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlSetTreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49b50](0x49b50.c) | `xmlSetListDoc` | 实现 xmlSetListDoc：设置、写入或发送数据；调用 FUN\_00049b30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49b5c](0x49b5c.c) | `xmlGetLastChild` | 实现 xmlGetLastChild：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49b6c](0x49b6c.c) | `xmlChildElementCount` | 实现 xmlChildElementCount：检查条件或比较数据并返回判断结果；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49ba8](0x49ba8.c) | `xmlFirstElementChild` | 实现 xmlFirstElementChild：处理相关业务逻辑；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49bdc](0x49bdc.c) | `xmlLastElementChild` | 实现 xmlLastElementChild：处理相关业务逻辑；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49c10](0x49c10.c) | `xmlPreviousElementSibling` | 实现 xmlPreviousElementSibling：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49c44](0x49c44.c) | `xmlNextElementSibling` | 实现 xmlNextElementSibling：处理相关业务逻辑；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49c80](0x49c80.c) | `xmlUnlinkNode` | 实现 xmlUnlinkNode：处理相关业务逻辑；调用 xmlHashLookup、xmlHashRemoveEntry，操作全局量 LAB\_00049cd8、LAB\_00049cde，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49d84](0x49d84.c) | `xmlFreeDoc` | 实现 xmlFreeDoc：清理、释放相关资源或注销对象；调用 \_\_xmlDeregisterNodeDefaultValue、xmlFreeIDTable、xmlFreeRefTable、xmlUnlinkNode、xmlFreeDtd，操作全局量 LAB\_00049e40、LAB\_00049e4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49ee4](0x49ee4.c) | `xmlFreeNodeList` | 实现 xmlFreeNodeList：清理、释放相关资源或注销对象；调用 FUN\_00048ad0、xmlFreeDoc、\_\_xmlDeregisterNodeDefaultValue、xmlFreePropList、xmlDictOwns，操作全局量 LAB\_00049f2a、LAB\_00049f9c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a038](0x4a038.c) | `xmlFreeProp` | 实现 xmlFreeProp：清理、释放相关资源或注销对象；调用 \_\_xmlDeregisterNodeDefaultValue、xmlRemoveID、xmlFreeNodeList、xmlDictOwns，操作全局量 LAB\_0004a08e、LAB\_0004a058，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a0d8](0x4a0d8.c) | `xmlRemoveProp` | 实现 xmlRemoveProp：清理、释放相关资源或注销对象；调用 xmlFreeProp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a124](0x4a124.c) | `xmlFreePropList` | 实现 xmlFreePropList：清理、释放相关资源或注销对象；调用 xmlFreeProp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a13c](0x4a13c.c) | `xmlFreeNode` | 实现 xmlFreeNode：清理、释放相关资源或注销对象；调用 xmlFreeDtd、xmlFreeNs、xmlFreeProp、\_\_xmlDeregisterNodeDefaultValue、xmlDictOwns，操作全局量 LAB\_0004a170、LAB\_0004a258，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a304](0x4a304.c) | `xmlFreeDtd` | 实现 xmlFreeDtd：清理、释放相关资源或注销对象；调用 \_\_xmlDeregisterNodeDefaultValue、xmlUnlinkNode、xmlFreeNode、xmlDictOwns、xmlFreeNotationTable，操作全局量 LAB\_0004a34c、LAB\_0004a384，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a420](0x4a420.c) | `xmlReplaceNode` | 实现 xmlReplaceNode：处理相关业务逻辑；调用 xmlUnlinkNode、xmlSetTreeDoc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a4d0](0x4a4d0.c) | `xmlCopyNamespace` | 实现 xmlCopyNamespace：复制、移动或整理数据；调用 xmlNewNs，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a4e8](0x4a4e8.c) | `xmlCopyNamespaceList` | 实现 xmlCopyNamespaceList：复制、移动或整理数据；调用 xmlNewNs，操作全局量 LAB\_0004a516、LAB\_0004a4fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a520](0x4a520.c) | `xmlGetLineNo` | 将调用转交给 FUN\_00046fb0。 | 已注释 | — |
| [0x4a528](0x4a528.c) | `xmlGetNodePath` | 实现 xmlGetNodePath：查询、读取或获取所需数据；调用 \_\_xmlSimpleError、snprintf、xmlStrEqual、comment、text，使用字符串 "getting node path"，并访问全局量 LAB\_0004a704，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4aad0](0x4aad0.c) | `xmlDocGetRootElement` | 实现 xmlDocGetRootElement：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4aae4](0x4aae4.c) | `xmlNodeSetName` | 实现 xmlNodeSetName：设置、写入或发送数据；调用 block、xmlStrdup、xmlDictLookup、xmlDictOwns，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ab8c](0x4ab8c.c) | `xmlBufGetNodeContent` | 实现 xmlBufGetNodeContent：查询、读取或获取所需数据；调用 xmlBufCat、xmlGetDocEntity，操作全局量 LAB\_0004ac0e、LAB\_0004abfa，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4acac](0x4acac.c) | `xmlNodeBufGetContent` | 实现 xmlNodeBufGetContent：查询、读取或获取所需数据；调用 xmlBufFromBuffer、xmlBufGetNodeContent、xmlBufBackToBuffer，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ace0](0x4ace0.c) | `xmlNodeGetContent` | 实现 xmlNodeGetContent：查询、读取或获取所需数据；调用 xmlBufCreateSize、xmlStrdup、xmlNodeListGetString、xmlGetDocEntity、xmlBufCreate，操作全局量 LAB\_0004ad28，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ad68](0x4ad68.c) | `xmlGetNsList` | 实现 xmlGetNsList：查询、读取或获取所需数据；调用 FUN\_00047400，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ad7c](0x4ad7c.c) | `xmlSearchNs` | 实现 xmlSearchNs：查询、读取或获取所需数据；调用 xmlStrEqual、\_\_xmlSimpleError、xmlStrdup、FUN\_000472a4，使用字符串 "searching namespace"，并访问全局量 DAT\_000c5314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4aebc](0x4aebc.c) | `FUN_0004aebc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00047698、builtin\_strncpy、snprintf、xmlSearchNs、xmlNewNs，使用字符串 "default"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4af98](0x4af98.c) | `xmlSearchNsByHref` | 实现 xmlSearchNsByHref：查询、读取或获取所需数据；调用 FUN\_00047698，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4afbc](0x4afbc.c) | `xmlReconciliateNs` | 实现 xmlReconciliateNs：处理相关业务逻辑；调用 \_\_xmlSimpleError、FUN\_0004aebc，使用字符串 "fixing namespaces"，并访问全局量 LAB\_0004b006，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b2a8](0x4b2a8.c) | `xmlHasProp` | 实现 xmlHasProp：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、xmlGetDtdAttrDesc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b318](0x4b318.c) | `xmlHasNsProp` | 实现 xmlHasNsProp：检查条件或比较数据并返回判断结果；调用 FUN\_000474ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b3d8](0x4b3d8.c) | `xmlAddChild` | 实现 xmlAddChild：设置、写入或发送数据；调用 xmlNodeAddContent、xmlFreeNode、xmlSetTreeDoc、xmlHasNsProp、xmlUnlinkNode，操作全局量 LAB\_0004b41e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4b5bc](0x4b5bc.c) | `xmlNodeAddContentLen` | 实现 xmlNodeAddContentLen：设置、写入或发送数据；调用 xmlNewTextLen、xmlAddChild、xmlTextMerge、xmlStrncatNew、xmlDictOwns，操作全局量 LAB\_0004b5aa，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b5c8](0x4b5c8.c) | `FUN_0004b5c8` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrlen、xmlNewTextLen、xmlAddChild、xmlTextMerge、xmlStrncatNew，操作全局量 LAB\_0004b5aa，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b5e4](0x4b5e4.c) | `xmlNodeAddContent` | 实现 xmlNodeAddContent：设置、写入或发送数据；调用 FUN\_0004b5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b5f0](0x4b5f0.c) | `xmlAddNextSibling` | 实现 xmlAddNextSibling：设置、写入或发送数据；调用 xmlUnlinkNode、FUN\_0004b5c8、xmlFreeNode、xmlStrdup、xmlStrcat，操作全局量 LAB\_0004b620、LAB\_0004b3b8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b6c4](0x4b6c4.c) | `xmlStringGetNodeList` | 实现 xmlStringGetNodeList：查询、读取或获取所需数据；调用 xmlBufCreateSize、xmlBufSetAllocationScheme、xmlBufAdd、\_\_xmlSimpleError、xmlStrndup，使用字符串 "unterminated entity reference %15s "，并访问全局量 LAB\_0004b714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b9e8](0x4b9e8.c) | `xmlNewDocProp` | 实现 xmlNewDocProp：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrdup、xmlDictLookup、xmlStringGetNodeList、\_\_xmlRegisterNodeDefaultValue，使用字符串 "building attribute"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4bab4](0x4bab4.c) | `xmlNewDocNode` | 实现 xmlNewDocNode：初始化、分配或创建对象并建立所需关联；调用 xmlNewNode、xmlDictLookup、xmlNewNodeEatName、xmlStringGetNodeList，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bb18](0x4bb18.c) | `xmlNewDocRawNode` | 实现 xmlNewDocRawNode：初始化、分配或创建对象并建立所需关联；调用 xmlNewDocNode、xmlNewText，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bb60](0x4bb60.c) | `xmlNewTextChild` | 实现 xmlNewTextChild：初始化、分配或创建对象并建立所需关联；调用 xmlNewDocRawNode，操作全局量 LAB\_0004bb8a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bbd4](0x4bbd4.c) | `xmlNewChild` | 实现 xmlNewChild：初始化、分配或创建对象并建立所需关联；调用 xmlNewDocNode，操作全局量 LAB\_0004bbfe，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bc48](0x4bc48.c) | `xmlNewDocNodeEatName` | 实现 xmlNewDocNodeEatName：初始化、分配或创建对象并建立所需关联；调用 xmlNewNodeEatName、xmlDictOwns、xmlStringGetNodeList，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bcc4](0x4bcc4.c) | `xmlNodeSetContent` | 实现 xmlNodeSetContent：设置、写入或发送数据；调用 xmlDictOwns、xmlFreeNodeList、xmlStrdup、xmlStringGetNodeList，操作全局量 LAB\_0004bd3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4bd70](0x4bd70.c) | `xmlStringLenGetNodeList` | 实现 xmlStringLenGetNodeList：查询、读取或获取所需数据；调用 xmlBufCreateSize、xmlBufSetAllocationScheme、xmlBufAdd、\_\_xmlSimpleError、xmlStrndup，使用字符串 "invalid hexadecimal character value "，并访问全局量 LAB\_0004bdb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c108](0x4c108.c) | `xmlNodeSetContentLen` | 实现 xmlNodeSetContentLen：设置、写入或发送数据；调用 xmlFreeNodeList、xmlStringLenGetNodeList、xmlDictOwns、xmlStrndup，操作全局量 LAB\_0004c158，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4c1bc](0x4c1bc.c) | `xmlAddPrevSibling` | 实现 xmlAddPrevSibling：设置、写入或发送数据；调用 xmlUnlinkNode、xmlStrdup、xmlStrcat、xmlNodeSetContent、xmlFreeNode，操作全局量 LAB\_0004c1ec、LAB\_0004b3b8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c290](0x4c290.c) | `xmlAddSibling` | 实现 xmlAddSibling：设置、写入或发送数据；调用 xmlUnlinkNode、FUN\_0004b5c8、xmlFreeNode、xmlSetTreeDoc、xmlHasNsProp，操作全局量 LAB\_0004c2cc、LAB\_0004c2e6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4c33c](0x4c33c.c) | `xmlDocSetRootElement` | 实现 xmlDocSetRootElement：设置、写入或发送数据；调用 xmlUnlinkNode、xmlSetTreeDoc、xmlAddSibling、xmlReplaceNode，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c3a0](0x4c3a0.c) | `xmlAddChildList` | 实现 xmlAddChildList：设置、写入或发送数据；调用 FUN\_0004b5c8、xmlFreeNode、xmlSetTreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c43c](0x4c43c.c) | `xmlTextMerge` | 实现 xmlTextMerge：复制、移动或整理数据；调用 FUN\_0004b5c8、xmlUnlinkNode、xmlFreeNode，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4c478](0x4c478.c) | `FUN_0004c478` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004c898、xmlCopyDoc、xmlCopyNamespaceList、\_\_xmlSimpleError、xmlStrdup，使用字符串 "copying node"，并访问全局量 LAB\_0004c4b0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4c71c](0x4c71c.c) | `xmlCopyNode` | 将调用转交给 FUN\_0004c478。 | 已注释 | — |
| [0x4c724](0x4c724.c) | `xmlCopyDtd` | 实现 xmlCopyDtd：复制、移动或整理数据；调用 xmlNewDtd、xmlCopyEntitiesTable、xmlCopyNotationTable、xmlCopyElementTable、xmlCopyAttributeTable，操作全局量 LAB\_0004c78a、LAB\_0004c7aa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4c80c](0x4c80c.c) | `FUN_0004c80c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlCopyDtd、xmlAddChild、FUN\_0004c478，操作全局量 LAB\_0004c832，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4c898](0x4c898.c) | `FUN_0004c898` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNewDocProp、FUN\_0004c80c、xmlSearchNs、xmlNewNs、xmlStrEqual，操作全局量 LAB\_0004c912，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ca08](0x4ca08.c) | `xmlCopyProp` | 将调用转交给 FUN\_0004c898。 | 已注释 | — |
| [0x4ca10](0x4ca10.c) | `xmlCopyPropList` | 实现 xmlCopyPropList：复制、移动或整理数据；调用 FUN\_0004c898，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ca4c](0x4ca4c.c) | `xmlDocCopyNodeList` | 将调用转交给 FUN\_0004c80c。 | 已注释 | — |
| [0x4ca58](0x4ca58.c) | `xmlCopyNodeList` | 将调用转交给 FUN\_0004c80c。 | 已注释 | — |
| [0x4ca60](0x4ca60.c) | `xmlCopyDoc` | 实现 xmlCopyDoc：复制、移动或整理数据；调用 xmlNewDoc、xmlStrdup、xmlCopyDtd、xmlFreeDoc、xmlSetTreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cb0c](0x4cb0c.c) | `xmlDocCopyNode` | 将调用转交给 FUN\_0004c478。 | 已注释 | — |
| [0x4cb14](0x4cb14.c) | `xmlGetProp` | 实现 xmlGetProp：查询、读取或获取所需数据；调用 xmlHasProp、xmlStrdup、xmlNodeListGetString，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cb28](0x4cb28.c) | `xmlGetNoNsProp` | 实现 xmlGetNoNsProp：查询、读取或获取所需数据；调用 FUN\_000474ec、xmlStrdup、xmlNodeListGetString，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4cb58](0x4cb58.c) | `xmlGetNsProp` | 实现 xmlGetNsProp：查询、读取或获取所需数据；调用 FUN\_000474ec、xmlStrdup、xmlNodeListGetString，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4cb88](0x4cb88.c) | `xmlNodeGetLang` | 实现 xmlNodeGetLang：查询、读取或获取所需数据；调用 xmlGetNsProp，使用字符串 "lang"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4cbc0](0x4cbc0.c) | `xmlNodeGetSpacePreserve` | 实现 xmlNodeGetSpacePreserve：查询、读取或获取所需数据；调用 xmlGetNsProp、xmlStrEqual，使用字符串 "space"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4cc60](0x4cc60.c) | `xmlNodeGetBase` | 实现 xmlNodeGetBase：查询、读取或获取所需数据；调用 xmlStrcasecmp、xmlGetProp、xmlGetNsProp、xmlBuildURI、xmlStrncmp，使用字符串 "html"，并访问全局量 LAB\_0004cd3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4cdfc](0x4cdfc.c) | `xmlUnsetProp` | 实现 xmlUnsetProp：处理相关业务逻辑；调用 FUN\_000474ec、xmlUnlinkNode、xmlFreeProp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ce3c](0x4ce3c.c) | `xmlUnsetNsProp` | 实现 xmlUnsetNsProp：处理相关业务逻辑；调用 FUN\_000474ec、xmlUnlinkNode、xmlFreeProp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ce7c](0x4ce7c.c) | `xmlSetNsProp` | 实现 xmlSetNsProp：设置、写入或发送数据；调用 FUN\_000474ec、FUN\_000494c8、xmlRemoveID、xmlFreeNodeList、xmlCheckUTF8，使用字符串 "string is not in UTF-8 "，并访问全局量 LAB\_0004cefc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4cf70](0x4cf70.c) | `xmlNodeSetLang` | 实现 xmlNodeSetLang：设置、写入或发送数据；调用 FUN\_00047698、xmlSetNsProp，使用字符串 "http://www.w3.org/XML/1998/namespace"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cfac](0x4cfac.c) | `xmlNodeSetSpacePreserve` | 实现 xmlNodeSetSpacePreserve：设置、写入或发送数据；调用 FUN\_00047698、xmlSetNsProp，使用字符串 "http://www.w3.org/XML/1998/namespace"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d00c](0x4d00c.c) | `xmlNodeSetBase` | 实现 xmlNodeSetBase：设置、写入或发送数据；调用 xmlPathToURI、FUN\_00047698、xmlSetNsProp，使用字符串 "http://www.w3.org/XML/1998/namespace"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d0b8](0x4d0b8.c) | `xmlSetProp` | 实现 xmlSetProp：设置、写入或发送数据；调用 FUN\_000473c0、xmlStrndup、xmlSearchNs、xmlSetNsProp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d15c](0x4d15c.c) | `xmlNodeIsText` | 实现 xmlNodeIsText：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d16c](0x4d16c.c) | `xmlIsBlankNode` | 实现 xmlIsBlankNode：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d1a4](0x4d1a4.c) | `xmlTextConcat` | 实现 xmlTextConcat：处理相关业务逻辑；调用 xmlStrncatNew、xmlDictOwns、xmlStrncat，操作全局量 LAB\_0004d1d2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d208](0x4d208.c) | `xmlBufferCreate` | 实现 xmlBufferCreate：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、\_\_xmlDefaultBufferSize、\_\_xmlBufferAllocScheme，使用字符串 "creating buffer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d298](0x4d298.c) | `xmlBufferCreateSize` | 实现 xmlBufferCreateSize：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、\_\_xmlBufferAllocScheme，使用字符串 "creating buffer"，并访问全局量 LAB\_0004d2c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d334](0x4d334.c) | `xmlBufferDetach` | 实现 xmlBufferDetach：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d350](0x4d350.c) | `xmlBufferCreateStatic` | 实现 xmlBufferCreateStatic：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError，使用字符串 "creating buffer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d3a8](0x4d3a8.c) | `xmlBufferSetAllocationScheme` | 实现 xmlBufferSetAllocationScheme：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d3c0](0x4d3c0.c) | `xmlBufferFree` | 实现 xmlBufferFree：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d418](0x4d418.c) | `xmlBufferEmpty` | 实现 xmlBufferEmpty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d45c](0x4d45c.c) | `xmlBufferShrink` | 实现 xmlBufferShrink：处理相关业务逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d4dc](0x4d4dc.c) | `xmlBufferGrow` | 实现 xmlBufferGrow：处理相关业务逻辑；调用 \_\_xmlSimpleError，使用字符串 "growing buffer"，并访问全局量 LAB\_0004d548，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d56c](0x4d56c.c) | `xmlBufferDump` | 实现 xmlBufferDump：输出日志或调试信息；调用 fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d59c](0x4d59c.c) | `xmlBufferContent` | 实现 xmlBufferContent：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d5a4](0x4d5a4.c) | `xmlBufferLength` | 实现 xmlBufferLength：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d5ac](0x4d5ac.c) | `xmlBufferResize` | 实现 xmlBufferResize：处理相关业务逻辑；调用 memmove、\_\_xmlSimpleError、memcpy，使用字符串 "growing buffer"，并访问全局量 LAB\_0004d62a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4d6e0](0x4d6e0.c) | `xmlBufferAdd` | 实现 xmlBufferAdd：设置、写入或发送数据；调用 xmlStrlen、xmlBufferResize、\_\_xmlSimpleError、memmove，使用字符串 "growing buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d77c](0x4d77c.c) | `xmlBufferAddHead` | 实现 xmlBufferAddHead：设置、写入或发送数据；调用 xmlStrlen、memmove、xmlBufferResize、\_\_xmlSimpleError，使用字符串 "growing buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d850](0x4d850.c) | `xmlBufferCat` | 实现 xmlBufferCat：处理相关业务逻辑；调用 xmlBufferAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d868](0x4d868.c) | `xmlBufferCCat` | 实现 xmlBufferCCat：处理相关业务逻辑；调用 xmlBufferResize、\_\_xmlSimpleError，使用字符串 "growing buffer"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d8e4](0x4d8e4.c) | `xmlBufferWriteCHAR` | 实现 xmlBufferWriteCHAR：设置、写入或发送数据；调用 xmlBufferCat，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d8f0](0x4d8f0.c) | `xmlBufferWriteChar` | 实现 xmlBufferWriteChar：设置、写入或发送数据；调用 xmlBufferCCat，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d8fc](0x4d8fc.c) | `xmlBufferWriteQuotedString` | 实现 xmlBufferWriteQuotedString：设置、写入或发送数据；调用 xmlStrchr、xmlBufferCCat、xmlBufferAdd、xmlBufferCat，使用字符串 """，并访问全局量 DAT\_000e1748，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d9c4](0x4d9c4.c) | `xmlGetDocCompressMode` | 实现 xmlGetDocCompressMode：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d9d0](0x4d9d0.c) | `xmlSetDocCompressMode` | 实现 xmlSetDocCompressMode：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d9ec](0x4d9ec.c) | `xmlGetCompressMode` | 返回全局数据 DAT\_000f6ed0。 | 已注释 | — |
| [0x4d9f8](0x4d9f8.c) | `xmlSetCompressMode` | 实现 xmlSetCompressMode：转换、编码或序列化数据；操作全局量 DAT\_000f6ed0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4da28](0x4da28.c) | `xmlDOMWrapNewCtxt` | 实现 xmlDOMWrapNewCtxt：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError，使用字符串 "allocating DOM-wrapper context"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4da70](0x4da70.c) | `xmlDOMWrapFreeCtxt` | 实现 xmlDOMWrapFreeCtxt：清理、释放相关资源或注销对象；调用 FUN\_00047068，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4da9c](0x4da9c.c) | `xmlDOMWrapRemoveNode` | 实现 xmlDOMWrapRemoveNode：清理、释放相关资源或注销对象；调用 xmlUnlinkNode、FUN\_000470ac、FUN\_00048954，操作全局量 LAB\_0004dbc2、LAB\_0004db6c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4dc00](0x4dc00.c) | `xmlDOMWrapReconcileNamespaces` | 实现 xmlDOMWrapReconcileNamespaces：处理相关业务逻辑；调用 xmlStrEqual、FUN\_000470ac、FUN\_00047154、FUN\_00048ae8、FUN\_00047324，操作全局量 LAB\_0004dc86、LAB\_0004deb8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4df80](0x4df80.c) | `xmlDOMWrapCloneNode` | 实现 xmlDOMWrapCloneNode：复制、移动或整理数据；调用 \_\_xmlSimpleError、xmlStrdup、xmlDictOwns、xmlDictLookup、xmlStrEqual，使用字符串 "xmlDOMWrapCloneNode(): allocating a node"，并访问全局量 LAB\_0004e5d8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4e644](0x4e644.c) | `xmlDOMWrapAdoptNode` | 实现 xmlDOMWrapAdoptNode：处理相关业务逻辑；调用 xmlUnlinkNode、xmlStrEqual、FUN\_00047154、FUN\_00047324、FUN\_00048ae8，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 LAB\_0004e690，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4eff8](0x4eff8.c) | `FUN_0004eff8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3b0c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f074](0x4f074.c) | `FUN_0004f074` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0004f0b0、LAB\_0004f0d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f19c](0x4f19c.c) | `xmlHashCreate` | 实现 xmlHashCreate：初始化、分配或创建对象并建立所需关联；调用 memset、\_\_xmlRandom，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f204](0x4f204.c) | `xmlHashCreateDict` | 实现 xmlHashCreateDict：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、xmlDictReference，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f21c](0x4f21c.c) | `xmlHashFree` | 实现 xmlHashFree：清理、释放相关资源或注销对象；调用 SBORROW4、xmlDictFree，操作全局量 LAB\_0004f2dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f30c](0x4f30c.c) | `xmlHashAddEntry3` | 实现 xmlHashAddEntry3：设置、写入或发送数据；调用 FUN\_0004eff8、xmlStrEqual、xmlDictOwns、xmlDictLookup、xmlStrdup，操作全局量 LAB\_0004f582、LAB\_0004f5c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f680](0x4f680.c) | `xmlHashAddEntry` | 将调用转交给 xmlHashAddEntry3。 | 已注释 | — |
| [0x4f694](0x4f694.c) | `xmlHashAddEntry2` | 将调用转交给 xmlHashAddEntry3，不传入参数。 | 已注释 | — |
| [0x4f6a8](0x4f6a8.c) | `xmlHashUpdateEntry3` | 实现 xmlHashUpdateEntry3：设置、写入或发送数据；调用 FUN\_0004eff8、xmlStrEqual、xmlDictOwns、xmlDictLookup、xmlStrdup，操作全局量 LAB\_0004f7b0、LAB\_0004f818，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f8cc](0x4f8cc.c) | `xmlHashUpdateEntry` | 将调用转交给 xmlHashUpdateEntry3。 | 已注释 | — |
| [0x4f8e4](0x4f8e4.c) | `xmlHashUpdateEntry2` | 将调用转交给 xmlHashUpdateEntry3，不传入参数。 | 已注释 | — |
| [0x4f8f8](0x4f8f8.c) | `xmlHashLookup3` | 实现 xmlHashLookup3：查询、读取或获取所需数据；调用 FUN\_0004eff8、xmlStrEqual，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f984](0x4f984.c) | `xmlHashLookup` | 将调用转交给 xmlHashLookup3。 | 已注释 | — |
| [0x4f98c](0x4f98c.c) | `xmlHashLookup2` | 将调用转交给 xmlHashLookup3，不传入参数。 | 已注释 | — |
| [0x4f990](0x4f990.c) | `xmlHashQLookup3` | 实现 xmlHashQLookup3：查询、读取或获取所需数据；调用 FUN\_000c3b0c、xmlStrQEqual，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4faf0](0x4faf0.c) | `xmlHashQLookup` | 将调用转交给 xmlHashQLookup3，不传入参数。 | 已注释 | — |
| [0x4fb08](0x4fb08.c) | `xmlHashQLookup2` | 将调用转交给 xmlHashQLookup3，不传入参数。 | 已注释 | — |
| [0x4fb20](0x4fb20.c) | `xmlHashScan` | 实现 xmlHashScan：解析输入并执行相应处理流程；调用 FUN\_0004f074，操作全局量 LAB\_0004eff0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4fb44](0x4fb44.c) | `xmlHashScanFull` | 实现 xmlHashScanFull：解析输入并执行相应处理流程；调用 FUN\_0004f074，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4fb58](0x4fb58.c) | `xmlHashScan3` | 实现 xmlHashScan3：解析输入并执行相应处理流程；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4fb74](0x4fb74.c) | `xmlHashScanFull3` | 实现 xmlHashScanFull3：解析输入并执行相应处理流程；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4fb90](0x4fb90.c) | `xmlHashCopy` | 实现 xmlHashCopy：复制、移动或整理数据；调用 xmlHashCreate、xmlHashAddEntry3，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4fc24](0x4fc24.c) | `xmlHashSize` | 实现 xmlHashSize：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fc30](0x4fc30.c) | `xmlHashRemoveEntry3` | 实现 xmlHashRemoveEntry3：清理、释放相关资源或注销对象；调用 FUN\_0004eff8、xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4fd50](0x4fd50.c) | `xmlHashRemoveEntry` | 将调用转交给 xmlHashRemoveEntry3。 | 已注释 | — |
| [0x4fd64](0x4fd64.c) | `xmlHashRemoveEntry2` | 将调用转交给 xmlHashRemoveEntry3，不传入参数。 | 已注释 | — |
| [0x4fd8c](0x4fd8c.c) | `FUN_0004fd8c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fdcc](0x4fdcc.c) | `FUN_0004fdcc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fe28](0x4fe28.c) | `FUN_0004fe28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004fd8c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fe78](0x4fe78.c) | `xmlListCreate` | 实现 xmlListCreate：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Cannot initialize memory for list"，并访问全局量 LAB\_0004fd78\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ff20](0x4ff20.c) | `xmlListSearch` | 实现 xmlListSearch：查询、读取或获取所需数据；调用 FUN\_0004fd8c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ff38](0x4ff38.c) | `xmlListReverseSearch` | 实现 xmlListReverseSearch：查询、读取或获取所需数据；调用 FUN\_0004fdcc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ff50](0x4ff50.c) | `xmlListInsert` | 实现 xmlListInsert：设置、写入或发送数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Cannot initialize memory for new link"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ffb0](0x4ffb0.c) | `xmlListAppend` | 实现 xmlListAppend：设置、写入或发送数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Cannot initialize memory for new link"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5000c](0x5000c.c) | `xmlListRemoveFirst` | 实现 xmlListRemoveFirst：清理、释放相关资源或注销对象；调用 FUN\_0004fe28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50014](0x50014.c) | `xmlListRemoveLast` | 实现 xmlListRemoveLast：清理、释放相关资源或注销对象；调用 FUN\_0004fdcc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50050](0x50050.c) | `xmlListRemoveAll` | 实现 xmlListRemoveAll：清理、释放相关资源或注销对象；调用 FUN\_0004fe28，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50070](0x50070.c) | `xmlListClear` | 实现 xmlListClear：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x500b0](0x500b0.c) | `FUN_000500b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlListClear。 | 已确认（静态）、重点复核 | — |
| [0x500dc](0x500dc.c) | `xmlListDelete` | 实现 xmlListDelete：清理、释放相关资源或注销对象；调用 FUN\_000500b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x500e4](0x500e4.c) | `FUN_000500e4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlListInsert、FUN\_000500b0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50118](0x50118.c) | `xmlListEmpty` | 实现 xmlListEmpty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50130](0x50130.c) | `xmlListFront` | 实现 xmlListFront：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50138](0x50138.c) | `xmlListEnd` | 实现 xmlListEnd：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50140](0x50140.c) | `xmlListSize` | 实现 xmlListSize：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50160](0x50160.c) | `xmlListPopFront` | 实现 xmlListPopFront：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50198](0x50198.c) | `xmlListPopBack` | 实现 xmlListPopBack：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x501dc](0x501dc.c) | `xmlListPushFront` | 实现 xmlListPushFront：设置、写入或发送数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Cannot initialize memory for new link"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50220](0x50220.c) | `xmlListPushBack` | 实现 xmlListPushBack：设置、写入或发送数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Cannot initialize memory for new link"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50268](0x50268.c) | `xmlLinkGetData` | 实现 xmlLinkGetData：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50270](0x50270.c) | `xmlListReverse` | 实现 xmlListReverse：处理相关业务逻辑；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5029c](0x5029c.c) | `xmlListWalk` | 实现 xmlListWalk：处理相关业务逻辑；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x502cc](0x502cc.c) | `xmlListReverseWalk` | 实现 xmlListReverseWalk：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x502fc](0x502fc.c) | `xmlListMerge` | 实现 xmlListMerge：复制、移动或整理数据；调用 FUN\_000500e4、xmlListClear，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50314](0x50314.c) | `xmlListDup` | 实现 xmlListDup：处理相关业务逻辑；调用 xmlListCreate、FUN\_000500e4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50338](0x50338.c) | `xmlListSort` | 实现 xmlListSort：复制、移动或整理数据；调用 xmlListDup、xmlListClear、xmlListMerge、FUN\_000500b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5036c](0x5036c.c) | `xmlListCopy` | 实现 xmlListCopy：复制、移动或整理数据；调用 FUN\_000500e4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5037c](0x5037c.c) | `xmlNop` | 直接返回常量 0。 | 已注释 | — |
| [0x50380](0x50380.c) | `xmlFileMatch` | 直接返回常量 1。 | 已注释 | — |
| [0x50388](0x50388.c) | `FUN_00050388` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin\_strncpy，使用字符串 "&amp;lt;"，并访问全局量 LAB\_0005048a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50498](0x50498.c) | `xmlIOHTTPMatch` | 实现 xmlIOHTTPMatch：检查条件或比较数据并返回判断结果；调用 xmlStrncasecmp，操作全局量 DAT\_000c7254，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x504b0](0x504b0.c) | `xmlIOFTPMatch` | 实现 xmlIOFTPMatch：检查条件或比较数据并返回判断结果；调用 xmlStrncasecmp，操作全局量 DAT\_000c725c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x504c8](0x504c8.c) | `xmlIOHTTPOpen` | 将调用转交给 xmlNanoHTTPOpen。 | 已注释 | — |
| [0x504d0](0x504d0.c) | `xmlIOHTTPRead` | 实现 xmlIOHTTPRead：查询、读取或获取所需数据；调用 xmlNanoHTTPRead，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x504e4](0x504e4.c) | `xmlIOHTTPClose` | 实现 xmlIOHTTPClose：清理、释放相关资源或注销对象；调用 xmlNanoHTTPClose，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x504f0](0x504f0.c) | `xmlIOFTPOpen` | 实现 xmlIOFTPOpen：初始化、分配或创建对象并建立所需关联；调用 xmlNanoFTPInit、strncmp、xmlNanoFTPNewCtxt、xmlNanoFTPConnect、xmlNanoFTPGetSocket，使用字符串 "ftp://"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x504f4](0x504f4.c) | `xmlIOFTPRead` | 实现 xmlIOFTPRead：查询、读取或获取所需数据；调用 xmlNanoFTPRead，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50508](0x50508.c) | `xmlIOFTPClose` | 实现 xmlIOFTPClose：清理、释放相关资源或注销对象；调用 close、xmlNanoFTPQuit、xmlNanoFTPFreeCtxt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5050c](0x5050c.c) | `FUN_0005050c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlBufferAdd，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50520](0x50520.c) | `FUN_00050520` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xstat64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5054c](0x5054c.c) | `FUN_0005054c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrncasecmp、FUN\_00050520，使用字符串 "file://localhost/"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50588](0x50588.c) | `FUN_00050588` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlCatalogGetDefaults、FUN\_0005054c、xmlCatalogLocalResolve、xmlCatalogResolve、xmlStrdup，操作全局量 LAB\_00050622、LAB\_000505f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50678](0x50678.c) | `FUN_00050678` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000f6ed8、DAT\_000f6edc，根据条件分支处理，读写参数对象字段，使用常量 0x50381、0x50eb5、0x50c01。 | 已确认（静态）、重点复核 | — |
| [0x50734](0x50734.c) | `FUN_00050734` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000f6fd0、DAT\_000f6fd4，根据条件分支处理，读写参数对象字段，使用常量 0x50381、0x50c3d、0x50499。 | 已确认（静态）、重点复核 | — |
| [0x507c4](0x507c4.c) | `__xmlIOErr` | 实现 \_\_xmlIOErr：处理相关业务逻辑；调用 \_\_errno\_location、\_\_xmlSimpleError，使用字符串 "Unknown IO error"，并访问全局量 PTR\_s\_Unknown\_IO\_error\_000f26bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50c00](0x50c00.c) | `xmlFileRead` | 实现 xmlFileRead：查询、读取或获取所需数据；调用 fread、\_\_xmlIOErr，使用字符串 "fread()"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50c3c](0x50c3c.c) | `xmlFileClose` | 实现 xmlFileClose：清理、释放相关资源或注销对象；调用 fflush、\_\_xmlIOErr、fclose，使用字符串 "fflush()"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50e1c](0x50e1c.c) | `FUN_00050e1c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrncasecmp、FUN\_00050520、fopen64、\_\_xmlIOErr，使用字符串 "file://localhost/"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50eb4](0x50eb4.c) | `xmlFileOpen` | 实现 xmlFileOpen：初始化、分配或创建对象并建立所需关联；调用 FUN\_00050e1c、xmlURIUnescapeString，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50ef4](0x50ef4.c) | `FUN_00050ef4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlBufAdd、xmlBufUse、xmlBufCreate、xmlCharEncOutput、\_\_xmlIOErr，操作全局量 LAB\_00050f8a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x510a8](0x510a8.c) | `__xmlLoaderErr` | 实现 \_\_xmlLoaderErr：处理相关业务逻辑；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51124](0x51124.c) | `xmlNormalizeWindowsPath` | 实现 xmlNormalizeWindowsPath：处理相关业务逻辑；调用 xmlParseURI、xmlFreeURI、xmlStrdup、xmlStrstr、xmlURIEscapeStr，使用字符串 ":/?\_.#&amp;;="，并访问全局量 DAT\_000c7258，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51128](0x51128.c) | `xmlCleanupInputCallbacks` | 实现 xmlCleanupInputCallbacks：清理、释放相关资源或注销对象；操作全局量 DAT\_000f6fcc、DAT\_000f6ed8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51164](0x51164.c) | `xmlPopInputCallbacks` | 实现 xmlPopInputCallbacks：处理相关业务逻辑；操作全局量 DAT\_000f6fcc、DAT\_000f6ed8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51194](0x51194.c) | `xmlCleanupOutputCallbacks` | 实现 xmlCleanupOutputCallbacks：清理、释放相关资源或注销对象；操作全局量 DAT\_000f70c4、DAT\_000f6fd0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x511d4](0x511d4.c) | `xmlCheckFilename` | 实现 xmlCheckFilename：检查条件或比较数据并返回判断结果；调用 FUN\_00050520，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x511dc](0x511dc.c) | `xmlRegisterInputCallbacks` | 实现 xmlRegisterInputCallbacks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000f6ed8、DAT\_000f6fcc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51210](0x51210.c) | `xmlRegisterOutputCallbacks` | 实现 xmlRegisterOutputCallbacks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000f6fd0、DAT\_000f70c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51248](0x51248.c) | `xmlRegisterDefaultInputCallbacks` | 实现 xmlRegisterDefaultInputCallbacks：初始化、分配或创建对象并建立所需关联；调用 FUN\_00050678，操作全局量 DAT\_000f6fcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5125c](0x5125c.c) | `xmlRegisterDefaultOutputCallbacks` | 实现 xmlRegisterDefaultOutputCallbacks：初始化、分配或创建对象并建立所需关联；调用 FUN\_00050734，操作全局量 DAT\_000f70c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51270](0x51270.c) | `xmlRegisterHTTPPostCallbacks` | 实现 xmlRegisterHTTPPostCallbacks：初始化、分配或创建对象并建立所需关联；调用 FUN\_00050734，操作全局量 DAT\_000f70c4、DAT\_000f6fd0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x512d4](0x512d4.c) | `xmlAllocParserInputBuffer` | 实现 xmlAllocParserInputBuffer：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、\_\_xmlDefaultBufferSize、xmlBufCreateSize、xmlBufSetAllocationScheme、xmlGetCharEncodingHandler，使用字符串 "creating input buffer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51384](0x51384.c) | `__xmlParserInputBufferCreateFilename` | 实现 \_\_xmlParserInputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 FUN\_00050678、xmlAllocParserInputBuffer，操作全局量 DAT\_000f6fcc、DAT\_000f6ed8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5142c](0x5142c.c) | `xmlAllocOutputBuffer` | 实现 xmlAllocOutputBuffer：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlBufCreate、xmlBufGetAllocationScheme、xmlBufSetAllocationScheme、xmlBufCreateSize，使用字符串 "creating output buffer"，并访问全局量 LAB\_00051494，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x514d4](0x514d4.c) | `xmlAllocOutputBufferInternal` | 实现 xmlAllocOutputBufferInternal：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlBufCreate、xmlBufSetAllocationScheme、xmlBufCreateSize、xmlCharEncOutput，使用字符串 "creating output buffer"，并访问全局量 LAB\_00051538，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51570](0x51570.c) | `__xmlOutputBufferCreateFilename` | 实现 \_\_xmlOutputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 FUN\_00050734、xmlParseURI、xmlStrEqual、xmlURIUnescapeString、xmlFreeURI，操作全局量 DAT\_000f70c4、DAT\_000c78d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x51690](0x51690.c) | `xmlFreeParserInputBuffer` | 实现 xmlFreeParserInputBuffer：清理、释放相关资源或注销对象；调用 xmlBufFree、xmlCharEncCloseFunc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x516dc](0x516dc.c) | `xmlParserInputBufferCreateFilename` | 实现 xmlParserInputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlParserInputBufferCreateFilenameValue、FUN\_00050678、xmlAllocParserInputBuffer，操作全局量 DAT\_000f6fcc、DAT\_000f6ed8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000516f8） 按原厂 ELF（Thumb）反汇编至警告点：0x516f8: 0x416f0 ldr r3, \[r0\]；0x416f8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x51708](0x51708.c) | `xmlOutputBufferCreateFilename` | 实现 xmlOutputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlOutputBufferCreateFilenameValue、FUN\_00050734、xmlParseURI、xmlStrEqual、xmlURIUnescapeString，操作全局量 DAT\_000f70c4、DAT\_000c78d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00051728） 按原厂 ELF（Thumb）反汇编至警告点：0x51728: 0x41720 ldr r3, \[r0\]；0x41728 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x51738](0x51738.c) | `xmlParserInputBufferCreateFile` | 实现 xmlParserInputBufferCreateFile：初始化、分配或创建对象并建立所需关联；调用 FUN\_00050678、xmlAllocParserInputBuffer，操作全局量 DAT\_000f6fcc、LAB\_00050d78\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51778](0x51778.c) | `xmlOutputBufferCreateFile` | 实现 xmlOutputBufferCreateFile：初始化、分配或创建对象并建立所需关联；调用 FUN\_00050734、xmlAllocOutputBufferInternal，操作全局量 DAT\_000f70c4、LAB\_00050cbc\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x517b8](0x517b8.c) | `xmlOutputBufferCreateBuffer` | 实现 xmlOutputBufferCreateBuffer：初始化、分配或创建对象并建立所需关联；调用 xmlAllocOutputBufferInternal，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x517d8](0x517d8.c) | `xmlOutputBufferGetContent` | 实现 xmlOutputBufferGetContent：查询、读取或获取所需数据；调用 xmlBufContent，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x517e8](0x517e8.c) | `xmlOutputBufferGetSize` | 实现 xmlOutputBufferGetSize：检查条件或比较数据并返回判断结果；调用 xmlBufUse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x517f8](0x517f8.c) | `xmlParserInputBufferCreateFd` | 实现 xmlParserInputBufferCreateFd：初始化、分配或创建对象并建立所需关联；调用 xmlAllocParserInputBuffer，操作全局量 LAB\_00050dcc\_1、LAB\_00050da8\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51824](0x51824.c) | `xmlParserInputBufferCreateMem` | 实现 xmlParserInputBufferCreateMem：初始化、分配或创建对象并建立所需关联；调用 xmlAllocParserInputBuffer、xmlBufAdd，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51888](0x51888.c) | `xmlParserInputBufferCreateStatic` | 实现 xmlParserInputBufferCreateStatic：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlBufCreateStatic、xmlGetCharEncodingHandler、\_\_xmlDefaultBufferSize、xmlBufCreateSize，使用字符串 "creating input buffer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51948](0x51948.c) | `xmlOutputBufferCreateFd` | 实现 xmlOutputBufferCreateFd：初始化、分配或创建对象并建立所需关联；调用 xmlAllocOutputBufferInternal，操作全局量 LAB\_00050df0\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5196c](0x5196c.c) | `xmlParserInputBufferCreateIO` | 实现 xmlParserInputBufferCreateIO：初始化、分配或创建对象并建立所需关联；调用 xmlAllocParserInputBuffer，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51988](0x51988.c) | `xmlOutputBufferCreateIO` | 实现 xmlOutputBufferCreateIO：初始化、分配或创建对象并建立所需关联；调用 xmlAllocOutputBufferInternal，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x519a4](0x519a4.c) | `xmlParserInputBufferCreateFilenameDefault` | 实现 xmlParserInputBufferCreateFilenameDefault：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlParserInputBufferCreateFilenameValue，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x519d4](0x519d4.c) | `xmlOutputBufferCreateFilenameDefault` | 实现 xmlOutputBufferCreateFilenameDefault：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlOutputBufferCreateFilenameValue，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51a04](0x51a04.c) | `xmlParserInputBufferPush` | 实现 xmlParserInputBufferPush：设置、写入或发送数据；调用 xmlBufAdd、xmlBufCreate、xmlBufUse、xmlCharEncInput、\_\_xmlIOErr，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51a88](0x51a88.c) | `xmlParserInputBufferGrow` | 实现 xmlParserInputBufferGrow：处理相关业务逻辑；调用 xmlBufAvail、\_\_xmlIOErr、xmlBufGrow、\_\_xmlSimpleError、xmlBufEnd，使用字符串 "growing input buffer"，并访问全局量 LAB\_00050384\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51bb0](0x51bb0.c) | `xmlParserInputBufferRead` | 实现 xmlParserInputBufferRead：查询、读取或获取所需数据；调用 xmlParserInputBufferGrow、xmlBufGetAllocationScheme，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51be0](0x51be0.c) | `xmlOutputBufferWrite` | 实现 xmlOutputBufferWrite：设置、写入或发送数据；调用 FUN\_00050ef4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51c04](0x51c04.c) | `xmlOutputBufferWriteEscape` | 实现 xmlOutputBufferWriteEscape：设置、写入或发送数据；调用 xmlBufGetAllocationScheme、strlen、xmlBufAvail、xmlBufGrow、xmlBufEnd，操作全局量 LAB\_00051d04，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x51df4](0x51df4.c) | `xmlOutputBufferWriteString` | 实现 xmlOutputBufferWriteString：设置、写入或发送数据；调用 strlen、FUN\_00050ef4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51e30](0x51e30.c) | `xmlOutputBufferFlush` | 实现 xmlOutputBufferFlush：复制、移动或整理数据；调用 xmlCharEncOutput、\_\_xmlIOErr、xmlBufContent、xmlBufUse、xmlBufShrink，操作全局量 LAB\_00051e6e、LAB\_00051ecc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x51ef0](0x51ef0.c) | `xmlOutputBufferClose` | 实现 xmlOutputBufferClose：清理、释放相关资源或注销对象；调用 xmlOutputBufferFlush、xmlBufFree、xmlCharEncCloseFunc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51f68](0x51f68.c) | `FUN_00051f68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlOutputBufferClose，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51f98](0x51f98.c) | `xmlIOHTTPOpenW` | 实现 xmlIOHTTPOpenW：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlStrdup、FUN\_00051f68、xmlAllocOutputBufferInternal，使用字符串 "creating HTTP output context"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52164](0x52164.c) | `xmlParserGetDirectory` | 实现 xmlParserGetDirectory：查询、读取或获取所需数据；调用 FUN\_00050678、strncpy、strlen、getcwd，操作全局量 DAT\_000f6fcc、LAB\_000521b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52214](0x52214.c) | `xmlCheckHTTPInput` | 实现 xmlCheckHTTPInput：检查条件或比较数据并返回判断结果；调用 xmlNanoHTTPReturnCode、xmlNanoHTTPMimeType、xmlStrstr、xmlNanoHTTPEncoding、xmlFindCharEncodingHandler，使用字符串 "/xml"，并访问全局量 DAT\_000c7a30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52328](0x52328.c) | `xmlSetExternalEntityLoader` | 将 param\_1 写入 DAT\_000f6598。 | 已注释 | — |
| [0x52334](0x52334.c) | `xmlGetExternalEntityLoader` | 返回全局数据 DAT\_000f6598。 | 已注释 | — |
| [0x52340](0x52340.c) | `xmlLoadExternalEntity` | 实现 xmlLoadExternalEntity：查询、读取或获取所需数据；调用 FUN\_0005054c、xmlCanonicPath、\_\_xmlSimpleError，使用字符串 "building canonical path "，并访问全局量 DAT\_000f6598，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052368） 按原厂 ELF（Thumb）反汇编至警告点：0x52368: 0x42360 ldr r3, \[r3\]；0x42368 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x523bc](0x523bc.c) | `xmlNoNetExternalEntityLoader` | 实现 xmlNoNetExternalEntityLoader：处理相关业务逻辑；调用 FUN\_00050588、xmlStrncasecmp、\_\_xmlIOErr、FUN\_000524a0，操作全局量 DAT\_000c725c、DAT\_000c7254，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x524a0](0x524a0.c) | `FUN_000524a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNoNetExternalEntityLoader、FUN\_00050588、xmlNewInputFromFile、\_\_xmlLoaderErr，使用字符串 "NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5253c](0x5253c.c) | `FUN_0005253c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Memory tag error occurs :%p \\t bye "，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052558） 按原厂 ELF（Thumb）反汇编至警告点：0x52558: 0x42544 ldr r5, \[r0\]；0x4254e mov r3, r5；0x42558 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x52560](0x52560.c) | `xmlMallocBreakpoint` | 实现 xmlMallocBreakpoint：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlMallocBreakpoint reached on block %d "，并访问全局量 DAT\_000f70c8，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005257e） 按原厂 ELF（Thumb）反汇编至警告点：0x5257e: 0x42566 ldr r4, \[r0\]；0x42576 mov r3, r4；0x4257e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x52588](0x52588.c) | `xmlMemFree` | 实现 xmlMemFree：清理、释放相关资源或注销对象；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、Freed、xmlMallocBreakpoint、memset，使用字符串 "trying to free pointer from freed area "，并访问全局量 DAT\_000f70cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52670](0x52670.c) | `xmlMemUsed` | 实现 xmlMemUsed：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f70d0、DAT\_000f70d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5268c](0x5268c.c) | `xmlMemBlocks` | 实现 xmlMemBlocks：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f70d0、DAT\_000f70d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x526a8](0x526a8.c) | `xmlMemDisplayLast` | 实现 xmlMemDisplayLast：处理相关业务逻辑；调用 fwrite、compiled、fopen64、fclose，使用字符串 "Memory list not compiled (MEM\_LIST not define…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x526fc](0x526fc.c) | `xmlMemDisplay` | 实现 xmlMemDisplay：处理相关业务逻辑；调用 fwrite、compiled、fopen64、fclose，使用字符串 "Memory list not compiled (MEM\_LIST not define…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52748](0x52748.c) | `xmlMemShow` | 实现 xmlMemShow：处理相关业务逻辑；调用 fprintf，使用字符串 "MEMORY ALLOCATED : %lu, MAX was %lu "，并访问全局量 DAT\_000f70d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52764](0x52764.c) | `xmlMemoryDump` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x52768](0x52768.c) | `xmlInitMemory` | 实现 xmlInitMemory：初始化、分配或创建对象并建立所需关联；调用 xmlNewMutex、getenv、\_\_isoc99\_sscanf，使用字符串 "XML\_MEM\_BREAKPOINT"，并访问全局量 DAT\_000f70e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x527cc](0x527cc.c) | `xmlMallocLoc` | 实现 xmlMallocLoc：初始化、分配或创建对象并建立所需关联；调用 xmlInitMemory、malloc、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlMutexLock，使用字符串 "xmlMallocLoc : Out of free space "，并访问全局量 DAT\_000f70e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x528a4](0x528a4.c) | `xmlMemMalloc` | 将调用转交给 xmlMallocLoc。 | 已注释 | — |
| [0x528b0](0x528b0.c) | `xmlMallocAtomicLoc` | 实现 xmlMallocAtomicLoc：初始化、分配或创建对象并建立所需关联；调用 xmlInitMemory、\_\_xmlGenericError、\_\_xmlGenericErrorContext、malloc、xmlMutexLock，使用字符串 "xmlMallocAtomicLoc : Unsigned overflow preven…"，并访问全局量 DAT\_000f70e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x529b0](0x529b0.c) | `xmlReallocLoc` | 实现 xmlReallocLoc：处理相关业务逻辑；调用 xmlMallocLoc、xmlInitMemory、xmlMallocBreakpoint、FUN\_0005253c、xmlMutexLock，使用字符串 "%p : Realloced(%lu -&gt; %lu) Ok "，并访问全局量 DAT\_000f70e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52af8](0x52af8.c) | `xmlMemRealloc` | 将调用转交给 xmlReallocLoc。 | 已注释 | — |
| [0x52b04](0x52b04.c) | `xmlMemStrdupLoc` | 实现 xmlMemStrdupLoc：处理相关业务逻辑；调用 strlen、xmlInitMemory、malloc、xmlMutexLock、xmlMutexUnlock，使用字符串 "%p : Strdup() Ok "，并访问全局量 DAT\_000f70e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52bd8](0x52bd8.c) | `xmlMemoryStrdup` | 将调用转交给 xmlMemStrdupLoc。 | 已注释 | — |
| [0x52be4](0x52be4.c) | `xmlCleanupMemory` | 实现 xmlCleanupMemory：清理、释放相关资源或注销对象；调用 xmlFreeMutex，操作全局量 DAT\_000f70e0、DAT\_000f70d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52c04](0x52c04.c) | `xmlMemSetup` | 实现 xmlMemSetup：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52c6c](0x52c6c.c) | `xmlMemGet` | 实现 xmlMemGet：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52cb4](0x52cb4.c) | `xmlGcMemSetup` | 实现 xmlGcMemSetup：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52d28](0x52d28.c) | `xmlGcMemGet` | 实现 xmlGcMemGet：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52d80](0x52d80.c) | `FUN_00052d80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52dec](0x52dec.c) | `FUN_00052dec` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00052edc、LAB\_00052e66，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52f1c](0x52f1c.c) | `FUN_00052f1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52fc4](0x52fc4.c) | `FUN_00052fc4` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x53000](0x53000.c) | `FUN_00053000` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00052fc4，使用字符串 "saving URI "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5304c](0x5304c.c) | `FUN_0005304c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00053118、LAB\_00053072，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x531f0](0x531f0.c) | `xmlCreateURI` | 实现 xmlCreateURI：初始化、分配或创建对象并建立所需关联；调用 FUN\_00052fc4，使用字符串 "creating URI structure "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53234](0x53234.c) | `xmlSaveUri` | 实现 xmlSaveUri：设置、写入或发送数据；调用 FUN\_00052fc4、FUN\_00053000、snprintf、xmlStrEqual，使用字符串 "saving URI "，并访问全局量 LAB\_000533ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x539c8](0x539c8.c) | `xmlPrintURI` | 实现 xmlPrintURI：输出日志或调试信息；调用 xmlSaveUri、fputs，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x539f8](0x539f8.c) | `xmlFreeURI` | 实现 xmlFreeURI：清理、释放相关资源或注销对象；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53a64](0x53a64.c) | `xmlNormalizeURIPath` | 实现 xmlNormalizeURIPath：处理相关业务逻辑；调用 FUN\_0005304c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53a70](0x53a70.c) | `xmlURIUnescapeString` | 实现 xmlURIUnescapeString：处理相关业务逻辑；调用 strlen、FUN\_00052fc4，使用字符串 "unescaping URI value "，并访问全局量 LAB\_00053a90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53bac](0x53bac.c) | `FUN_00053bac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup、FUN\_00052d80，操作全局量 LAB\_00053bc6、LAB\_00053c60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53e6c](0x53e6c.c) | `FUN_00053e6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup、FUN\_00052dec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53ee8](0x53ee8.c) | `FUN_00053ee8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00052dec、xmlURIUnescapeString、xmlStrndup，操作全局量 LAB\_00053f1a、LAB\_00053f40，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53f88](0x53f88.c) | `FUN_00053f88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup，操作全局量 LAB\_00053f9e、LAB\_00053ffa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x540b4](0x540b4.c) | `FUN_000540b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup，操作全局量 LAB\_000540ca、LAB\_00054136，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x541d8](0x541d8.c) | `FUN_000541d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00052f1c、xmlStrndup、FUN\_00053bac、FUN\_00053e6c、FUN\_00053ee8，操作全局量 LAB\_00054224、LAB\_00054240，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x545d0](0x545d0.c) | `xmlParseURI` | 实现 xmlParseURI：解析输入并执行相应处理流程；调用 xmlCreateURI、FUN\_000541d8、xmlFreeURI，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x545f8](0x545f8.c) | `xmlParseURIReference` | 实现 xmlParseURIReference：解析输入并执行相应处理流程；调用 FUN\_00052f1c、xmlStrndup、FUN\_00053bac、FUN\_00053e6c、FUN\_00053ee8，操作全局量 LAB\_00054224、LAB\_00054240，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x545fc](0x545fc.c) | `xmlParseURIRaw` | 实现 xmlParseURIRaw：解析输入并执行相应处理流程；调用 xmlCreateURI、FUN\_000541d8、xmlFreeURI，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54638](0x54638.c) | `xmlURIEscapeStr` | 实现 xmlURIEscapeStr：处理相关业务逻辑；调用 xmlStrdup、xmlStrlen、FUN\_00052fc4、FUN\_00053000、xmlStrchr，使用字符串 "escaping URI value "，并访问全局量 LAB\_000546ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x547b8](0x547b8.c) | `xmlURIEscape` | 实现 xmlURIEscape：处理相关业务逻辑；调用 xmlCreateURI、FUN\_000541d8、xmlURIEscapeStr、FUN\_00052fc4、xmlFreeURI，使用字符串 "escaping URI value "，并访问全局量 DAT\_000c7d64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54ad4](0x54ad4.c) | `xmlBuildURI` | 实现 xmlBuildURI：处理相关业务逻辑；调用 xmlCreateURI、FUN\_000541d8、xmlFreeURI、xmlSaveUri、xmlStrdup，使用字符串 "resolving URI against base "，并访问全局量 LAB\_00054b9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54e80](0x54e80.c) | `xmlBuildRelativeURI` | 实现 xmlBuildRelativeURI：处理相关业务逻辑；调用 xmlCreateURI、FUN\_000541d8、xmlFreeURI、xmlStrdup、xmlStrcmp，使用字符串 "/;&amp;=+$,"，并访问全局量 LAB\_00054eb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x551cc](0x551cc.c) | `xmlCanonicPath` | 实现 xmlCanonicPath：处理相关业务逻辑；调用 xmlParseURI、xmlFreeURI、xmlStrdup、xmlStrstr、xmlURIEscapeStr，使用字符串 ":/?\_.#&amp;;="，并访问全局量 DAT\_000c7258，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5525c](0x5525c.c) | `xmlPathToURI` | 实现 xmlPathToURI：处理相关业务逻辑；调用 xmlParseURI、xmlCanonicPath、xmlSaveUri、xmlFreeURI、xmlStrdup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x552c8](0x552c8.c) | `FUN_000552c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55320](0x55320.c) | `FUN_00055320` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "Memory allocation failed "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x553c0](0x553c0.c) | `FUN_000553c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00055320，使用字符串 "malloc failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5544c](0x5544c.c) | `FUN_0005544c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x554e8](0x554e8.c) | `FUN_000554e8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5555c](0x5555c.c) | `FUN_0005555c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000554e8、xmlBuildQName、FUN\_00055320、xmlAutomataNewTransition、xmlAutomataNewEpsilon，使用字符串 "Found NULL content in content model of %s "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x557c8](0x557c8.c) | `FUN_000557c8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5583c](0x5583c.c) | `FUN_0005583c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x558b4](0x558b4.c) | `FUN_000558b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDictOwns，操作全局量 LAB\_000558ee、LAB\_00055902，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55930](0x55930.c) | `FUN_00055930` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、FUN\_0005544c，使用字符串 "Internal: ELEMENT content corrupted invalid t…"，并访问全局量 DAT\_000c7e80，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x55a78](0x55a78.c) | `FUN_00055a78` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlBufferWriteCHAR、xmlBufferWriteChar，操作全局量 DAT\_000c7e8c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55ac0](0x55ac0.c) | `FUN_00055ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlCharInRange，使用字符串 "d writer! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55be0](0x55be0.c) | `FUN_00055be0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlCharInRange，使用字符串 "d writer! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55dc0](0x55dc0.c) | `FUN_00055dc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlGetDocEntity、FUN\_000554e8、xmlHashLookup，使用字符串 "ENTITIES attribute %s reference an unknown en…"，并访问全局量 LAB\_00055e98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56280](0x56280.c) | `FUN_00056280` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、FUN\_00055ac0、FUN\_00055be0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56660](0x56660.c) | `FUN_00056660` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDocGetRootElement、FUN\_0005544c、xmlStrEqual、xmlBuildQName、FUN\_00055320，使用字符串 "no root element "，并访问全局量 DAT\_000c42ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5675c](0x5675c.c) | `FUN_0005675c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000554e8，使用字符串 "Element %s has too many ID attributes defined…"，并访问全局量 LAB\_00056780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x567cc](0x567cc.c) | `xmlNewValidCtxt` | 实现 xmlNewValidCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_00055320，使用字符串 "malloc failed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56810](0x56810.c) | `xmlFreeValidCtxt` | 实现 xmlFreeValidCtxt：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56840](0x56840.c) | `xmlNewDocElementContent` | 实现 xmlNewDocElementContent：初始化、分配或创建对象并建立所需关联；调用 FUN\_0005544c、xmlSplitQName3、xmlStrdup、xmlDictLookup、xmlStrndup，使用字符串 "xmlNewElementContent : name == NULL ! "，并访问全局量 LAB\_00056898，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56984](0x56984.c) | `xmlNewElementContent` | 将调用转交给 xmlNewDocElementContent。 | 已注释 | — |
| [0x5698c](0x5698c.c) | `xmlCopyDocElementContent` | 实现 xmlCopyDocElementContent：复制、移动或整理数据；调用 FUN\_00055320、xmlStrdup、xmlDictLookup，使用字符串 "malloc failed"，并访问全局量 LAB\_000569fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56b84](0x56b84.c) | `xmlCopyElementContent` | 将调用转交给 xmlCopyDocElementContent。 | 已注释 | — |
| [0x56b8c](0x56b8c.c) | `xmlFreeDocElementContent` | 实现 xmlFreeDocElementContent：清理、释放相关资源或注销对象；调用 xmlDictOwns、FUN\_0005544c，使用字符串 "Internal: ELEMENT content corrupted invalid t…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x56c38](0x56c38.c) | `FUN_00056c38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlUnlinkNode、xmlFreeDocElementContent、xmlRegFreeRegexp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56c80](0x56c80.c) | `xmlFreeElementContent` | 将调用转交给 xmlFreeDocElementContent。 | 已注释 | — |
| [0x56c88](0x56c88.c) | `xmlSprintfElementContent` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x56c8c](0x56c8c.c) | `xmlSnprintfElementContent` | 实现 xmlSnprintfElementContent：处理相关业务逻辑；调用 strlen、builtin\_strncpy、xmlStrlen、stpcpy、strcat，使用字符串 "..."，并访问全局量 LAB\_00056e7a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x56fa0](0x56fa0.c) | `xmlValidBuildContentModel` | 实现 xmlValidBuildContentModel：处理相关业务逻辑；调用 xmlNewAutomata、FUN\_000554e8、xmlAutomataGetInitState、FUN\_0005555c、xmlAutomataSetFinalState，使用字符串 "Cannot create automata for element %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56fe0](0x56fe0.c) | `FUN_00056fe0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlValidBuildContentModel、xmlRegexpIsDeterminist、xmlRegNewExecCtxt、xmlRegExecPushString、xmlBuildQName，使用字符串 "..."，并访问全局量 LAB\_00057054，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5742c](0x5742c.c) | `xmlAddElementDecl` | 实现 xmlAddElementDecl：设置、写入或发送数据；调用 FUN\_0005544c、xmlSplitQName2、xmlHashCreateDict、FUN\_00055320、xmlHashLookup2，使用字符串 "xmlAddElementDecl: content != NULL for EMPTY "，并访问全局量 LAB\_00057522，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x57718](0x57718.c) | `xmlFreeElementTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x57724](0x57724.c) | `xmlCopyElementTable` | 将调用转交给 xmlHashCopy。 | 已注释 | — |
| [0x57730](0x57730.c) | `xmlDumpElementDecl` | 实现 xmlDumpElementDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、FUN\_00055930、FUN\_0005544c，使用字符串 "&lt;!ELEMENT"，并访问全局量 DAT\_000cfb60，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x57740](0x57740.c) | `xmlDumpElementTable` | 实现 xmlDumpElementTable：输出日志或调试信息；调用 xmlHashScan，操作全局量 DAT\_00056429，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5775c](0x5775c.c) | `xmlCreateEnumeration` | 实现 xmlCreateEnumeration：初始化、分配或创建对象并建立所需关联；调用 FUN\_00055320、xmlStrdup，使用字符串 "malloc failed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x577a0](0x577a0.c) | `xmlFreeEnumeration` | 实现 xmlFreeEnumeration：清理、释放相关资源或注销对象；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x577d4](0x577d4.c) | `FUN_000577d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlUnlinkNode、xmlFreeEnumeration、xmlDictOwns，操作全局量 LAB\_00057834，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x578ac](0x578ac.c) | `xmlCopyEnumeration` | 实现 xmlCopyEnumeration：复制、移动或整理数据；调用 xmlCreateEnumeration，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x578d8](0x578d8.c) | `FUN_000578d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00055320、xmlCopyEnumeration、xmlStrdup，使用字符串 "malloc failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5795c](0x5795c.c) | `xmlAddAttributeDecl` | 实现 xmlAddAttributeDecl：设置、写入或发送数据；调用 xmlFreeEnumeration、FUN\_0005544c、FUN\_00056280、FUN\_000554e8、xmlHashLookup3，使用字符串 "Internal: ATTRIBUTE struct corrupted invalid …"，并访问全局量 LAB\_00057bf6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57d34](0x57d34.c) | `xmlFreeAttributeTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x57d40](0x57d40.c) | `xmlCopyAttributeTable` | 将调用转交给 xmlHashCopy。 | 已注释 | — |
| [0x57d4c](0x57d4c.c) | `xmlDumpAttributeDecl` | 实现 xmlDumpAttributeDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、NOTATION、FUN\_00055a78、FUN\_0005544c，使用字符串 "&lt;!ATTLIST"，并访问全局量 DAT\_000cfb60，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x57d5c](0x57d5c.c) | `xmlDumpAttributeTable` | 实现 xmlDumpAttributeTable：输出日志或调试信息；调用 xmlHashScan，操作全局量 DAT\_000565cd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57d78](0x57d78.c) | `xmlAddNotationDecl` | 实现 xmlAddNotationDecl：设置、写入或发送数据；调用 xmlHashCreateDict、FUN\_00055320、xmlStrdup、xmlHashAddEntry、FUN\_0005544c，使用字符串 "xmlAddNotationDecl: Table creation failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57e58](0x57e58.c) | `xmlFreeNotationTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x57e64](0x57e64.c) | `xmlCopyNotationTable` | 将调用转交给 xmlHashCopy。 | 已注释 | — |
| [0x57e70](0x57e70.c) | `xmlDumpNotationDecl` | 实现 xmlDumpNotationDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、xmlBufferWriteQuotedString，使用字符串 "&lt;!NOTATION"，并访问全局量 LAB\_00056622，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57e80](0x57e80.c) | `xmlDumpNotationTable` | 实现 xmlDumpNotationTable：输出日志或调试信息；调用 xmlHashScan，操作全局量 DAT\_0005664d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57e9c](0x57e9c.c) | `xmlAddID` | 实现 xmlAddID：设置、写入或发送数据；调用 xmlHashCreateDict、FUN\_00055320、xmlStrdup、xmlGetLineNo、xmlHashAddEntry，使用字符串 "xmlAddID: Table creation failed! "，并访问全局量 LAB\_00057f28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57fc4](0x57fc4.c) | `xmlFreeIDTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x57fd0](0x57fd0.c) | `xmlRemoveID` | 实现 xmlRemoveID：清理、释放相关资源或注销对象；调用 xmlNodeListGetString、xmlHashLookup、xmlHashRemoveEntry，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58050](0x58050.c) | `xmlGetID` | 实现 xmlGetID：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58078](0x58078.c) | `FUN_00058078` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlGetID、FUN\_0005583c、FUN\_000554e8、FUN\_00055320，使用字符串 "attribute %s line %d references an unknown ID…"，并访问全局量 LAB\_00058164，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x582e8](0x582e8.c) | `xmlAddRef` | 实现 xmlAddRef：设置、写入或发送数据；调用 xmlHashCreateDict、FUN\_00055320、xmlStrdup、xmlGetLineNo、xmlHashLookup，使用字符串 "xmlAddRef: Table creation failed! "，并访问全局量 LAB\_00055d68\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58448](0x58448.c) | `xmlFreeRefTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x58454](0x58454.c) | `xmlRemoveRef` | 实现 xmlRemoveRef：清理、释放相关资源或注销对象；调用 xmlNodeListGetString、xmlHashLookup、xmlListWalk、xmlListEmpty、xmlHashUpdateEntry，操作全局量 LAB\_00055da0\_1、LAB\_00055d60\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x584f0](0x584f0.c) | `xmlGetRefs` | 实现 xmlGetRefs：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58504](0x58504.c) | `xmlGetDtdElementDesc` | 实现 xmlGetDtdElementDesc：查询、读取或获取所需数据；调用 xmlSplitQName2、xmlHashLookup2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58580](0x58580.c) | `FUN_00058580` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlHashLookup2、xmlGetDtdElementDesc、FUN\_000554e8，使用字符串 "No declaration for element %s "，并访问全局量 LAB\_000585d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58758](0x58758.c) | `xmlGetDtdQElementDesc` | 实现 xmlGetDtdQElementDesc：查询、读取或获取所需数据；调用 xmlHashLookup2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58768](0x58768.c) | `xmlGetDtdAttrDesc` | 实现 xmlGetDtdAttrDesc：查询、读取或获取所需数据；调用 xmlSplitQName2、xmlHashLookup3，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x587e0](0x587e0.c) | `xmlIsID` | 实现 xmlIsID：检查条件或比较数据并返回判断结果；调用 strcmp、xmlStrEqual、xmlBuildQName、xmlGetDtdAttrDesc，使用字符串 "xml"，并访问全局量 LAB\_000588d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5895c](0x5895c.c) | `xmlIsRef` | 实现 xmlIsRef：检查条件或比较数据并返回判断结果；调用 xmlGetDtdAttrDesc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x589bc](0x589bc.c) | `xmlGetDtdQAttrDesc` | 实现 xmlGetDtdQAttrDesc：查询、读取或获取所需数据；调用 xmlHashLookup3，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x589d8](0x589d8.c) | `xmlGetDtdNotationDesc` | 实现 xmlGetDtdNotationDesc：查询、读取或获取所需数据；调用 xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x589e8](0x589e8.c) | `xmlValidateNotationUse` | 实现 xmlValidateNotationUse：检查条件或比较数据并返回判断结果；调用 xmlHashLookup、FUN\_000554e8，使用字符串 "NOTATION %s is not declared "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58a8c](0x58a8c.c) | `xmlIsMixedElement` | 实现 xmlIsMixedElement：检查条件或比较数据并返回判断结果；调用 xmlGetDtdElementDesc，操作全局量 DAT\_000c94b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58ad4](0x58ad4.c) | `xmlValidateNameValue` | 实现 xmlValidateNameValue：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、FUN\_00055ac0、FUN\_00055be0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58ae0](0x58ae0.c) | `xmlValidateNamesValue` | 实现 xmlValidateNamesValue：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、FUN\_00055ac0、FUN\_00055be0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58aec](0x58aec.c) | `xmlValidateNmtokenValue` | 实现 xmlValidateNmtokenValue：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、FUN\_00055be0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58af8](0x58af8.c) | `xmlValidateNmtokensValue` | 实现 xmlValidateNmtokensValue：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、FUN\_00055be0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58b04](0x58b04.c) | `xmlValidateNotationDecl` | 直接返回常量 1。 | 已注释 | — |
| [0x58b08](0x58b08.c) | `xmlValidateAttributeValue` | 将调用转交给 FUN\_00056280。 | 已注释 | — |
| [0x58b14](0x58b14.c) | `xmlValidCtxtNormalizeAttributeValue` | 实现 xmlValidCtxtNormalizeAttributeValue：处理相关业务逻辑；调用 xmlBuildQName、xmlGetDtdAttrDesc、xmlStrdup、xmlStrEqual、FUN\_000554e8，使用字符串 "standalone: %s on %s value had to be normaliz…"，并访问全局量 LAB\_00058b7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58c98](0x58c98.c) | `xmlValidNormalizeAttributeValue` | 实现 xmlValidNormalizeAttributeValue：处理相关业务逻辑；调用 xmlBuildQName、xmlGetDtdAttrDesc、xmlStrdup，操作全局量 LAB\_00058cf8、LAB\_00058d2a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x58d88](0x58d88.c) | `xmlValidateAttributeDecl` | 实现 xmlValidateAttributeDecl：检查条件或比较数据并返回判断结果；调用 FUN\_00056280、FUN\_000554e8、xmlGetDtdElementDesc、xmlHashScan3、FUN\_0005675c，使用字符串 "Syntax of default value for attribute %s of %…"，并访问全局量 LAB\_00058dbe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58f24](0x58f24.c) | `xmlValidateElementDecl` | 实现 xmlValidateElementDecl：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、FUN\_000554e8、xmlGetDtdElementDesc，使用字符串 "Definition of %s has duplicate references to …"，并访问全局量 LAB\_00058fb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59118](0x59118.c) | `xmlValidateOneAttribute` | 实现 xmlValidateOneAttribute：检查条件或比较数据并返回判断结果；调用 xmlBuildQName、xmlGetDtdAttrDesc、xmlHashLookup3、FUN\_00056280、FUN\_000554e8，使用字符串 "Syntax of value for attribute %s of %s is not…"，并访问全局量 LAB\_00059348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59528](0x59528.c) | `xmlValidateOneNamespace` | 实现 xmlValidateOneNamespace：检查条件或比较数据并返回判断结果；调用 xmlGetDtdAttrDesc、FUN\_000554e8、xmlHashLookup3、xmlBuildQName、FUN\_00055320，使用字符串 "xmlns"，并访问全局量 LAB\_000595f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59a90](0x59a90.c) | `xmlValidatePushElement` | 实现 xmlValidatePushElement：检查条件或比较数据并返回判断结果；调用 FUN\_000554e8、xmlSplitQName3、xmlStrEqual、FUN\_0005544c、xmlStrncmp，使用字符串 "Element %s was declared EMPTY this one has co…"，并访问全局量 LAB\_00059c9e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x59d98](0x59d98.c) | `xmlValidatePushCData` | 实现 xmlValidatePushCData：检查条件或比较数据并返回判断结果；调用 FUN\_000554e8，使用字符串 "Element %s was declared EMPTY this one has co…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59e38](0x59e38.c) | `xmlValidatePopElement` | 实现 xmlValidatePopElement：检查条件或比较数据并返回判断结果；调用 xmlRegExecPushString、FUN\_000554e8、xmlRegFreeExecCtxt，使用字符串 "Element %s content does not follow the DTD, E…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59eec](0x59eec.c) | `xmlValidateOneElement` | 实现 xmlValidateOneElement：检查条件或比较数据并返回判断结果；调用 FUN\_00058580、FUN\_000554e8、xmlBuildQName、xmlStrEqual、FUN\_0005544c，使用字符串 "No declaration for element %s "，并访问全局量 LAB\_0005a19e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5a5d8](0x5a5d8.c) | `xmlValidateRoot` | 实现 xmlValidateRoot：检查条件或比较数据并返回判断结果；调用 FUN\_00056660，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a5e4](0x5a5e4.c) | `xmlValidateElement` | 实现 xmlValidateElement：检查条件或比较数据并返回判断结果；调用 xmlValidateOneElement、xmlNodeListGetString、xmlValidateOneAttribute、xmlValidateOneNamespace，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a6dc](0x5a6dc.c) | `xmlValidateDocumentFinal` | 实现 xmlValidateDocumentFinal：检查条件或比较数据并返回判断结果；调用 FUN\_0005544c、xmlHashScan，使用字符串 "xmlValidateDocumentFinal: doc == NULL "，并访问全局量 LAB\_000562b0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5a720](0x5a720.c) | `xmlValidateDtd` | 实现 xmlValidateDtd：检查条件或比较数据并返回判断结果；调用 FUN\_00056660、xmlHashFree、xmlDocGetRootElement、xmlValidateElement、xmlValidateDocumentFinal，操作全局量 LAB\_00055d60\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a7a4](0x5a7a4.c) | `xmlValidateDtdFinal` | 实现 xmlValidateDtdFinal：检查条件或比较数据并返回判断结果；调用 xmlHashScan，操作全局量 LAB\_00058658\_1、LAB\_00058a64\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a820](0x5a820.c) | `xmlValidateDocument` | 实现 xmlValidateDocument：检查条件或比较数据并返回判断结果；调用 FUN\_0005544c、xmlParseDTD、xmlBuildURI、xmlHashFree、xmlValidateDtdFinal，使用字符串 "no DTD found! "，并访问全局量 LAB\_0005a83e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5a954](0x5a954.c) | `xmlValidGetPotentialChildren` | 实现 xmlValidGetPotentialChildren：查询、读取或获取所需数据；调用 FUN\_0005a980，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a980](0x5a980.c) | `FUN_0005a980` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlValidGetPotentialChildren，操作全局量 DAT\_000c7e80、LAB\_0005a9ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5aa2c](0x5aa2c.c) | `xmlValidGetValidElements` | 实现 xmlValidGetValidElements：查询、读取或获取所需数据；调用 memset、xmlGetDtdElementDesc、xmlNewDocNode、FUN\_0005a980、xmlValidateOneElement，使用字符串 "&lt;!dummy?&gt;"，并访问全局量 LAB\_00055318\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5ac54](0x5ac54.c) | `xlinkGetDefaultHandler` | 返回全局数据 DAT\_000f70e8。 | 已注释 | — |
| [0x5ac60](0x5ac60.c) | `xlinkSetDefaultHandler` | 将 param\_1 写入 DAT\_000f70e8。 | 已注释 | — |
| [0x5ac6c](0x5ac6c.c) | `xlinkGetDefaultDetect` | 返回全局数据 DAT\_000f70ec。 | 已注释 | — |
| [0x5ac78](0x5ac78.c) | `xlinkSetDefaultDetect` | 将 param\_1 写入 DAT\_000f70ec。 | 已注释 | — |
| [0x5ac84](0x5ac84.c) | `xlinkIsLink` | 实现 xlinkIsLink：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、xmlGetNsProp、xmlSearchNs、snprintf，使用字符串 "http://www.w3.org/1999/xhtml/"，并访问全局量 LAB\_0005acac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5adac](0x5adac.c) | `FUN_0005adac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffe。 | 已确认（静态）、重点复核 | — |
| [0x5ae04](0x5ae04.c) | `FUN_0005ae04` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，操作全局量 DAT\_000c9558、PTR\_DAT\_000f27a0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ae40](0x5ae40.c) | `FUN_0005ae40` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5aecc](0x5aecc.c) | `FUN_0005aecc` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlNextChar、xmlDictLookup，操作全局量 LAB\_0005af62，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5af78](0x5af78.c) | `FUN_0005af78` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlNextChar、FUN\_0005ae40、xmlStrndup，使用字符串 "') { xmlNextChar(); iVar4 = \*(int \*)(…"，并访问全局量 LAB\_0005aff4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b0b0](0x5b0b0.c) | `FUN_0005b0b0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlParserAddNodeInfo、FUN\_0005adac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b130](0x5b130.c) | `FUN_0005b130` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputGrow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b1a8](0x5b1a8.c) | `FUN_0005b1a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005ae40、FUN\_0005aecc、FUN\_0005b130、xmlNextChar、xmlStrEqual，使用字符串 "htmlParseEndTag: \\'&lt;/\\' not found "，并访问全局量 LAB\_0005b266，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b4b8](0x5b4b8.c) | `FUN_0005b4b8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "Memory allocation failed "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b54c](0x5b54c.c) | `FUN_0005b54c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN\_0005b4b8，操作全局量 DAT\_000c724c、LAB\_0005b55e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b5e4](0x5b5e4.c) | `FUN_0005b5e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005b4b8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5b660](0x5b660.c) | `FUN_0005b660` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_0005b54c，使用字符串 "html"，并访问全局量 DAT\_000f659c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005b77e） 按原厂 ELF（Thumb）反汇编至警告点：0x5b77e: 0x4b76e ldr r3, \[r3, #0x38\]；0x4b77e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5b814](0x5b814.c) | `FUN_0005b814` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlDictLookup，操作全局量 LAB\_0005b88e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5b8a4](0x5b8a4.c) | `FUN_0005b8a4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlGetIntSubset、xmlStrcasecmp、xmlGetLastChild、xmlNodeIsText，使用字符串 "html"，并访问全局量 DAT\_000c724c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5b9dc](0x5b9dc.c) | `FUN_0005b9dc` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup、xmlParseCharEncoding、xmlFindCharEncodingHandler、FUN\_0005ae40、xmlSwitchToEncoding，使用字符串 "htmlCheckEncoding: unknown encoding %s "，并访问全局量 LAB\_0005ba4a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bae0](0x5bae0.c) | `FUN_0005bae0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrcasestr、FUN\_0005b9dc，使用字符串 "charset"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bb3c](0x5bb3c.c) | `FUN_0005bb3c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlBufContent、xmlBufUse，操作全局量 LAB\_0005bbc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5bc2c](0x5bc2c.c) | `FUN_0005bc2c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlBufContent、xmlBufUse，操作全局量 LAB\_0005bc96、LAB\_0005bcbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5bdb8](0x5bdb8.c) | `FUN_0005bdb8` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "form"，并访问全局量 DAT\_000f70ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5be28](0x5be28.c) | `FUN_0005be28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005bdb8、xmlStrEqual，操作全局量 DAT\_000f7280、DAT\_000f70ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5bec4](0x5bec4.c) | `FUN_0005bec4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005be28、FUN\_0005adac，操作全局量 LAB\_0005bf0e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5bf2c](0x5bf2c.c) | `FUN_0005bf2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005bec4、FUN\_0005b660、FUN\_0005b54c、xmlStrEqual，使用字符串 "html"，并访问全局量 DAT\_000f659c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5bfe0](0x5bfe0.c) | `FUN_0005bfe0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlInitParser、inputPop、xmlFreeInputStream、xmlDictOwns、xmlFreeDoc，操作全局量 LAB\_0005c126、LAB\_0005c138，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5c1d4](0x5c1d4.c) | `FUN_0005c1d4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c250](0x5c250.c) | `FUN_0005c250` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlStrcasestr、xmlStrndup、xmlFindCharEncodingHandler、FUN\_0005ae40、xmlSwitchToEncoding，使用字符串 "HTTP-EQUIV"，并访问全局量 LAB\_0005c352，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c550](0x5c550.c) | `FUN_0005c550` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputGrow、FUN\_0005c250、xmlCharInRange、xmlDictLookup，操作全局量 LAB\_0005c5cc、LAB\_0005c694，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5c7cc](0x5c7cc.c) | `FUN_0005c7cc` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputGrow、xmlDictLookup、FUN\_0005c550，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c87c](0x5c87c.c) | `FUN_0005c87c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005b130、FUN\_0005c7cc、FUN\_0005ae40、\_\_ctype\_toupper\_loc、FUN\_0005af78，使用字符串 "htmlParseDocTypeDecl : no DOCTYPE name ! "，并访问全局量 LAB\_0005c9ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5cbcc](0x5cbcc.c) | `FUN_0005cbcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParserInputShrink、FUN\_0005b4b8、FUN\_0005c250、xmlNextChar、xmlCopyChar，使用字符串 "buffer allocation failed "，并访问全局量 LAB\_0005cea4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5cfb4](0x5cfb4.c) | `FUN_0005cfb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParserInputShrink、FUN\_0005c7cc、FUN\_0005ae40、FUN\_0005b4b8、FUN\_0005b130，使用字符串 "PI is not started correctly"，并访问全局量 LAB\_0005d0e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5d304](0x5d304.c) | `FUN_0005d304` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputShrink、FUN\_0005c1d4、FUN\_0005c250、xmlStrlen、xmlStrncasecmp，使用字符串 "Invalid char in CDATA 0x%X "，并访问全局量 LAB\_0005d4cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5d540](0x5d540.c) | `FUN_0005d540` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputShrink、FUN\_0005c250、xmlCopyChar、FUN\_0005b8a4、FUN\_0005bf2c，使用字符串 "Invalid char in CDATA 0x%X "，并访问全局量 LAB\_0005d59e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5d844](0x5d844.c) | `htmlInitAutoClose` | 实现 htmlInitAutoClose：清理、释放相关资源或注销对象；调用 FUN\_0005bdb8，操作全局量 DAT\_000f7280、DAT\_000f70ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5d868](0x5d868.c) | `htmlTagLookup` | 实现 htmlTagLookup：查询、读取或获取所需数据；调用 xmlStrcasecmp，操作全局量 DAT\_000cbc58、DAT\_000f2824，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5d8b0](0x5d8b0.c) | `htmlAutoCloseTag` | 实现 htmlAutoCloseTag：清理、释放相关资源或注销对象；调用 xmlStrEqual、FUN\_0005be28，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d900](0x5d900.c) | `htmlIsAutoClosed` | 实现 htmlIsAutoClosed：检查条件或比较数据并返回判断结果；调用 htmlAutoCloseTag，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d92c](0x5d92c.c) | `htmlIsScriptAttribute` | 实现 htmlIsScriptAttribute：检查条件或比较数据并返回判断结果；调用 xmlStrEqual，使用字符串 "onclick"，并访问全局量 PTR\_s\_ondblclick\_000f3bfc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5d974](0x5d974.c) | `htmlEntityLookup` | 实现 htmlEntityLookup：查询、读取或获取所需数据；调用 xmlStrEqual，操作全局量 DAT\_000c3f78、DAT\_000f3c50，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5d9bc](0x5d9bc.c) | `htmlEntityValueLookup` | 实现 htmlEntityValueLookup：查询、读取或获取所需数据；操作全局量 DAT\_000f3c4c、DAT\_000f3c40，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d9fc](0x5d9fc.c) | `UTF8ToHtml` | 实现 UTF8ToHtml：处理相关业务逻辑；调用 snprintf、strlen、memcpy，使用字符串 "#%u"，并访问全局量 LAB\_0005dac0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5db9c](0x5db9c.c) | `htmlEncodeEntities` | 实现 htmlEncodeEntities：转换、编码或序列化数据；调用 snprintf、strlen、memcpy，使用字符串 "#%u"，并访问全局量 LAB\_0005dc36，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5dd54](0x5dd54.c) | `htmlNewDocNoDtD` | 实现 htmlNewDocNoDtD：初始化、分配或创建对象并建立所需关联；调用 FUN\_0005b4b8、memset、xmlCreateIntSubset，使用字符串 "HTML document creation failed "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ddc8](0x5ddc8.c) | `htmlNewDoc` | 实现 htmlNewDoc：初始化、分配或创建对象并建立所需关联；调用 htmlNewDocNoDtD，使用字符串 "http://www.w3.org/TR/REC-html40/loose.dtd"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5dde4](0x5dde4.c) | `htmlParseEntityRef` | 实现 htmlParseEntityRef：解析输入并执行相应处理流程；调用 xmlNextChar、FUN\_0005c7cc、FUN\_0005ae40、xmlParserInputGrow、xmlStrEqual，使用字符串 "htmlParseEntityRef: no name "，并访问全局量 LAB\_0005de24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5dec8](0x5dec8.c) | `htmlParseCharRef` | 实现 htmlParseCharRef：解析输入并执行相应处理流程；调用 FUN\_0005ae40、xmlNextChar、FUN\_0005c1d4，使用字符串 "htmlParseCharRef: context error "，并访问全局量 LAB\_0005def2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e074](0x5e074.c) | `FUN_0005e074` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005b4b8、FUN\_0005c250、xmlNextChar、htmlParseCharRef、htmlParseEntityRef，使用字符串 "buffer allocation failed "，并访问全局量 LAB\_0005e0ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e448](0x5e448.c) | `FUN_0005e448` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005ae40、xmlNextChar、xmlParserInputGrow、FUN\_0005aecc、FUN\_0005d540，使用字符串 "htmlParseStartTag: context error "，并访问全局量 DAT\_000c961c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5eb34](0x5eb34.c) | `FUN_0005eb34` | 内部函数：作为内部辅助例程执行数据处理；调用 htmlParseCharRef、FUN\_0005bf2c、htmlParseEntityRef、xmlStrlen，操作全局量 DAT\_000c4080，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ece8](0x5ece8.c) | `FUN_0005ece8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlParserInputGrow、xmlStrEqual、FUN\_0005adac、FUN\_0005b1a8，使用字符串 "script"，并访问全局量 LAB\_0005ed1a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5f244](0x5f244.c) | `htmlParseElement` | 实现 htmlParseElement：解析输入并执行相应处理流程；调用 FUN\_0005ae40、FUN\_0005e448、xmlNextChar、xmlStrcasecmp、xmlStrEqual，使用字符串 "htmlParseElement: context error "，并访问全局量 DAT\_000cbc58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5f80c](0x5f80c.c) | `__htmlParseContent` | 实现 \_\_htmlParseContent：解析输入并执行相应处理流程；调用 FUN\_0005ece8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5f814](0x5f814.c) | `htmlParseDocument` | 实现 htmlParseDocument：解析输入并执行相应处理流程；调用 xmlInitParser、htmlDefaultSAXHandlerInit、FUN\_0005ae40、xmlParserInputGrow、\_\_xmlDefaultSAXLocator，使用字符串 "htmlParseDocument: context error "，并访问全局量 LAB\_0005f89c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fa40](0x5fa40.c) | `htmlFreeParserCtxt` | 实现 htmlFreeParserCtxt：清理、释放相关资源或注销对象；调用 FUN\_00034e5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fa44](0x5fa44.c) | `htmlNewParserCtxt` | 实现 htmlNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_0005b4b8、memset、xmlDictCreate、\_\_htmlDefaultSAXHandler、memcpy，使用字符串 "NewParserCtxt: out of memory "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5fbd4](0x5fbd4.c) | `htmlCreateMemoryParserCtxt` | 实现 htmlCreateMemoryParserCtxt：初始化、分配或创建对象并建立所需关联；调用 htmlNewParserCtxt、xmlParserInputBufferCreateMem、xmlNewInputStream、xmlFreeParserCtxt、xmlBufResetInput，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5fc34](0x5fc34.c) | `htmlParseChunk` | 实现 htmlParseChunk：解析输入并执行相应处理流程；调用 FUN\_0005ae40、xmlBufGetInputBase、xmlParserInputBufferPush、xmlBufSetInputBaseCur、xmlBufUse，使用字符串 "htmlParseChunk: context error "，并访问全局量 LAB\_0005fca6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x60a10](0x60a10.c) | `htmlCreatePushParserCtxt` | 实现 htmlCreatePushParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlInitParser、xmlAllocParserInputBuffer、htmlNewParserCtxt、xmlFreeParserInputBuffer、\_\_htmlDefaultSAXHandler，使用字符串 "couldn\\'t allocate a new input stream "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60bb8](0x60bb8.c) | `htmlSAXParseDoc` | 实现 htmlSAXParseDoc：解析输入并执行相应处理流程；调用 xmlInitParser、xmlStrlen、htmlCreateMemoryParserCtxt、xmlStrdup、xmlParseCharEncoding，使用字符串 "Unsupported encoding %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60cb0](0x60cb0.c) | `htmlParseDoc` | 将调用转交给 htmlSAXParseDoc。 | 已注释 | — |
| [0x60cb8](0x60cb8.c) | `htmlCreateFileParserCtxt` | 实现 htmlCreateFileParserCtxt：初始化、分配或创建对象并建立所需关联；调用 htmlNewParserCtxt、xmlCanonicPath、\_\_xmlDefaultSAXHandler、xmlLoadExternalEntity、inputPush，使用字符串 "out of memory "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60d9c](0x60d9c.c) | `htmlSAXParseFile` | 实现 htmlSAXParseFile：解析输入并执行相应处理流程；调用 xmlInitParser、htmlCreateFileParserCtxt、htmlParseDocument、xmlFreeParserCtxt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60de0](0x60de0.c) | `htmlParseFile` | 将调用转交给 htmlSAXParseFile。 | 已注释 | — |
| [0x60de8](0x60de8.c) | `htmlHandleOmittedElem` | 实现 htmlHandleOmittedElem：解析输入并执行相应处理流程；操作全局量 DAT\_000f659c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60df8](0x60df8.c) | `htmlElementAllowedHere` | 实现 htmlElementAllowedHere：处理相关业务逻辑；调用 xmlStrcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60e2c](0x60e2c.c) | `htmlElementStatusHere` | 实现 htmlElementStatusHere：处理相关业务逻辑；调用 htmlElementAllowedHere，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60e54](0x60e54.c) | `htmlAttrAllowed` | 实现 htmlAttrAllowed：处理相关业务逻辑；调用 xmlStrcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60ec8](0x60ec8.c) | `htmlNodeStatus` | 实现 htmlNodeStatus：处理相关业务逻辑；调用 xmlStrcasecmp、htmlAttrAllowed、htmlElementAllowedHere，操作全局量 DAT\_000cbc58、DAT\_000f2824，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61028](0x61028.c) | `htmlCtxtReset` | 实现 htmlCtxtReset：清理、释放相关资源或注销对象；调用 FUN\_0005bfe0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61030](0x61030.c) | `htmlCtxtUseOptions` | 实现 htmlCtxtUseOptions：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x100、0xb6925，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61144](0x61144.c) | `FUN_00061144` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 htmlCtxtUseOptions、xmlFindCharEncodingHandler、xmlSwitchToEncoding、xmlStrdup、htmlParseDocument，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x611e0](0x611e0.c) | `htmlReadDoc` | 实现 htmlReadDoc：查询、读取或获取所需数据；调用 xmlInitParser、xmlStrlen、htmlCreateMemoryParserCtxt、FUN\_00061144，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61220](0x61220.c) | `htmlReadFile` | 实现 htmlReadFile：查询、读取或获取所需数据；调用 xmlInitParser、htmlCreateFileParserCtxt、FUN\_00061144，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61250](0x61250.c) | `htmlReadMemory` | 实现 htmlReadMemory：查询、读取或获取所需数据；调用 xmlInitParser、xmlCreateMemoryParserCtxt、htmlDefaultSAXHandlerInit、\_\_htmlDefaultSAXHandler、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6129c](0x6129c.c) | `htmlReadFd` | 实现 htmlReadFd：查询、读取或获取所需数据；调用 xmlInitParser、xmlParserInputBufferCreateFd、xmlNewParserCtxt、xmlFreeParserInputBuffer、xmlNewIOInputStream，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6131c](0x6131c.c) | `htmlReadIO` | 实现 htmlReadIO：查询、读取或获取所需数据；调用 xmlInitParser、xmlParserInputBufferCreateIO、htmlNewParserCtxt、xmlFreeParserInputBuffer、xmlNewIOInputStream，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61390](0x61390.c) | `htmlCtxtReadDoc` | 实现 htmlCtxtReadDoc：查询、读取或获取所需数据；调用 xmlInitParser、FUN\_0005bfe0、xmlNewStringInputStream、inputPush、FUN\_00061144，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x613dc](0x613dc.c) | `htmlCtxtReadFile` | 实现 htmlCtxtReadFile：查询、读取或获取所需数据；调用 xmlInitParser、FUN\_0005bfe0、xmlLoadExternalEntity、inputPush、FUN\_00061144，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61438](0x61438.c) | `htmlCtxtReadMemory` | 实现 htmlCtxtReadMemory：查询、读取或获取所需数据；调用 xmlInitParser、FUN\_0005bfe0、xmlParserInputBufferCreateMem、xmlNewIOInputStream、inputPush，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x614a0](0x614a0.c) | `htmlCtxtReadFd` | 实现 htmlCtxtReadFd：查询、读取或获取所需数据；调用 xmlInitParser、FUN\_0005bfe0、xmlParserInputBufferCreateFd、xmlNewIOInputStream、inputPush，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61504](0x61504.c) | `htmlCtxtReadIO` | 实现 htmlCtxtReadIO：查询、读取或获取所需数据；调用 xmlInitParser、FUN\_0005bfe0、xmlParserInputBufferCreateIO、xmlNewIOInputStream、inputPush，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61584](0x61584.c) | `FUN_00061584` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlOutputBufferWriteString、xmlStrcasecmp、xmlNodeListGetString、xmlBufCCat、xmlStrstr，使用字符串 "checked"，并访问全局量 DAT\_000cfb60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x617a8](0x617a8.c) | `htmlGetMetaEncoding` | 实现 htmlGetMetaEncoding：查询、读取或获取所需数据；调用 xmlStrEqual、xmlStrcasecmp、xmlStrstr，使用字符串 "html"，并访问全局量 DAT\_000c724c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6199c](0x6199c.c) | `htmlSetMetaEncoding` | 实现 htmlSetMetaEncoding：设置、写入或发送数据；调用 xmlStrcasecmp、snprintf、xmlUnlinkNode、xmlFreeNode、xmlStrcasestr，使用字符串 "html"，并访问全局量 DAT\_000c724c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61c04](0x61c04.c) | `htmlIsBooleanAttr` | 实现 htmlIsBooleanAttr：检查条件或比较数据并返回判断结果；调用 xmlStrcasecmp，使用字符串 "checked"，并访问全局量 PTR\_s\_compact\_000f5d4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61c30](0x61c30.c) | `htmlDocContentDumpFormatOutput` | 实现 htmlDocContentDumpFormatOutput：转换、编码或序列化数据；调用 xmlInitParser、xmlOutputBufferWriteString、xmlStrcmp、xmlBufWriteQuotedString、htmlNodeDumpFormatOutput，使用字符串 "&lt;!DOCTYPE"，并访问全局量 LAB\_00061c9e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61d00](0x61d00.c) | `htmlNodeDumpFormatOutput` | 实现 htmlNodeDumpFormatOutput：转换、编码或序列化数据；调用 xmlInitParser、htmlDocContentDumpFormatOutput、FUN\_00061584、xmlEncodeEntitiesReentrant、xmlOutputBufferWriteString，使用字符串 "textnoenc"，并访问全局量 LAB\_00062074，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x621d8](0x621d8.c) | `htmlNodeDumpFileFormat` | 实现 htmlNodeDumpFileFormat：转换、编码或序列化数据；调用 xmlInitParser、xmlParseCharEncoding、xmlFindCharEncodingHandler、\_\_xmlSimpleError、xmlOutputBufferCreateFile，使用字符串 "unknown encoding %s "，并访问全局量 LAB\_00062206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62268](0x62268.c) | `htmlNodeDumpFile` | 将调用转交给 htmlNodeDumpFileFormat，不传入参数。 | 已注释 | — |
| [0x6227c](0x6227c.c) | `htmlNodeDumpOutput` | 将调用转交给 htmlNodeDumpFormatOutput，不传入参数。 | 已注释 | — |
| [0x6228c](0x6228c.c) | `htmlNodeDump` | 实现 htmlNodeDump：输出日志或调试信息；调用 xmlInitParser、xmlBufFromBuffer、\_\_xmlSimpleError、xmlBufUse、htmlNodeDumpFormatOutput，使用字符串 "allocating HTML output buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6235c](0x6235c.c) | `htmlDocDumpMemoryFormat` | 实现 htmlDocDumpMemoryFormat：转换、编码或序列化数据；调用 xmlInitParser、htmlGetMetaEncoding、xmlFindCharEncodingHandler、xmlParseCharEncoding、\_\_xmlSimpleError，使用字符串 "ascii"，并访问全局量 LAB\_00062392，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62440](0x62440.c) | `htmlDocDumpMemory` | 将调用转交给 htmlDocDumpMemoryFormat，不传入参数。 | 已注释 | — |
| [0x62444](0x62444.c) | `htmlDocContentDumpOutput` | 将调用转交给 htmlDocContentDumpFormatOutput，不传入参数。 | 已注释 | — |
| [0x6244c](0x6244c.c) | `htmlDocDump` | 实现 htmlDocDump：输出日志或调试信息；调用 xmlInitParser、htmlGetMetaEncoding、xmlParseCharEncoding、xmlFindCharEncodingHandler、\_\_xmlSimpleError，使用字符串 "unknown encoding %s "，并访问全局量 LAB\_00062482，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x624f0](0x624f0.c) | `htmlSaveFile` | 实现 htmlSaveFile：设置、写入或发送数据；调用 xmlInitParser、htmlGetMetaEncoding、xmlFindCharEncodingHandler、xmlOutputBufferCreateFilename、xmlParseCharEncoding，使用字符串 "ascii"，并访问全局量 LAB\_0006255a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6259c](0x6259c.c) | `htmlSaveFileFormat` | 实现 htmlSaveFileFormat：转换、编码或序列化数据；调用 xmlInitParser、htmlSetMetaEncoding、xmlParseCharEncoding、xmlFindCharEncodingHandler、\_\_xmlSimpleError，使用字符串 "UTF-8"，并访问全局量 LAB\_000625da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62660](0x62660.c) | `htmlSaveFileEnc` | 将调用转交给 htmlSaveFileFormat，不传入参数。 | 已注释 | — |
| [0x62664](0x62664.c) | `FUN_00062664` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x626a8](0x626a8.c) | `switchD_00062912::default` | 实现 default：处理相关业务逻辑；调用 \_\_xmlRaiseError，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x626ec](0x626ec.c) | `FUN_000626ec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputc、fprintf、fwrite，使用字符串 "(NULL)"，并访问全局量 LAB\_00062752，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6277c](0x6277c.c) | `FUN_0006277c` | 内部函数：作为内部辅助例程执行数据处理；调用 fputs，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x627a0](0x627a0.c) | `FUN_000627a0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、fprintf、fputc，使用字符串 "Entity is NULL"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x628bc](0x628bc.c) | `FUN_000628bc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "%s"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62900](0x62900.c) | `FUN_00062900` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000628bc、fwrite，使用字符串 "DOCUMENT == NULL ! "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62a44](0x62a44.c) | `FUN_00062a44` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0006277c、fwrite、FUN\_000628bc、FUN\_00062664、fprintf，使用字符串 "namespace node is NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62b0c](0x62b0c.c) | `FUN_00062b0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00062900、fwrite、FUN\_000626ec、fputc、FUN\_00062a44，使用字符串 "name="，并访问全局量 DAT\_000ce190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62be8](0x62be8.c) | `FUN_00062be8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000628bc、FUN\_00062664、xmlStrEqual，使用字符串 "Reference to default namespace not in scope "，并访问全局量 LAB\_00062c38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62cb8](0x62cb8.c) | `FUN_00062cb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000628bc、xmlValidateName、FUN\_00062664、xmlDictOwns，使用字符串 "Name is NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62d40](0x62d40.c) | `FUN_00062d40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000628bc、xmlStrEqual、FUN\_00062be8、xmlCheckUTF8、FUN\_00062664，使用字符串 "Node has no parent "，并访问全局量 LAB\_00062db2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6319c](0x6319c.c) | `FUN_0006319c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0006277c、fwrite、FUN\_000628bc、fprintf、DTD，使用字符串 "DTD node is NULL "，并访问全局量 LAB\_000631fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63254](0x63254.c) | `FUN_00063254` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x63268](0x63268.c) | `FUN_00063268` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、fprintf，使用字符串 "%s:"，并访问全局量 LAB\_0006328a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63354](0x63354.c) | `FUN_00063354` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006277c、fwrite、FUN\_00063460，使用字符串 "node is NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x633b0](0x633b0.c) | `FUN_000633b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006277c、fwrite、FUN\_000626ec、fputc、FUN\_00063354，使用字符串 "Attr is NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63460](0x63460.c) | `FUN_00063460` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0006277c、fwrite、FUN\_000626ec、fputc、xmlDictOwns，使用字符串 "node is NULL "，并访问全局量 LAB\_0002ef5c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x63db4](0x63db4.c) | `FUN_00063db4` | 内部函数：作为内部辅助例程执行数据处理；调用 fwrite、FUN\_00062b0c、FUN\_00063354，使用字符串 "DOCUMENT == NULL ! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63e08](0x63e08.c) | `xmlDebugDumpString` | 实现 xmlDebugDumpString：输出日志或调试信息；调用 fputc、fprintf、fwrite，使用字符串 "(NULL)"，并访问全局量 LAB\_00063e76，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63eb0](0x63eb0.c) | `xmlDebugDumpAttr` | 实现 xmlDebugDumpAttr：输出日志或调试信息；调用 FUN\_000633b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x63ef0](0x63ef0.c) | `xmlDebugDumpEntities` | 实现 xmlDebugDumpEntities：输出日志或调试信息；调用 FUN\_00062900、fwrite、xmlHashScan，使用字符串 "No entities in internal subset "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63fcc](0x63fcc.c) | `xmlDebugDumpAttrList` | 实现 xmlDebugDumpAttrList：输出日志或调试信息；调用 FUN\_000633b0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64018](0x64018.c) | `xmlDebugDumpOneNode` | 实现 xmlDebugDumpOneNode：输出日志或调试信息；调用 FUN\_00063460，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64058](0x64058.c) | `xmlDebugDumpNode` | 实现 xmlDebugDumpNode：输出日志或调试信息；调用 FUN\_00063354，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x640ac](0x640ac.c) | `xmlDebugDumpNodeList` | 实现 xmlDebugDumpNodeList：输出日志或调试信息；调用 FUN\_00063354，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6410c](0x6410c.c) | `xmlDebugDumpDocumentHead` | 实现 xmlDebugDumpDocumentHead：输出日志或调试信息；调用 FUN\_00062b0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64160](0x64160.c) | `xmlDebugDumpDocument` | 实现 xmlDebugDumpDocument：输出日志或调试信息；调用 FUN\_00063db4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x641b4](0x641b4.c) | `xmlDebugDumpDTD` | 实现 xmlDebugDumpDTD：输出日志或调试信息；调用 fwrite、FUN\_0006319c、FUN\_00063354，使用字符串 "DTD is NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64254](0x64254.c) | `xmlDebugCheckDocument` | 实现 xmlDebugCheckDocument：检查条件或比较数据并返回判断结果；调用 FUN\_00063db4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x642ac](0x642ac.c) | `xmlLsCountNode` | 实现 xmlLsCountNode：检查条件或比较数据并返回判断结果；调用 xmlStrlen，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x642f4](0x642f4.c) | `xmlLsOneNode` | 实现 xmlLsOneNode：处理相关业务逻辑；调用 fwrite、fputc、xmlLsCountNode、fprintf、fputs，使用字符串 "NULL "，并访问全局量 LAB\_000643b2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x64494](0x64494.c) | `xmlBoolToText` | 实现 xmlBoolToText：处理相关业务逻辑；使用字符串 "False"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x644ac](0x644ac.c) | `xmlShellPrintXPathError` | 实现 xmlShellPrintXPathError：输出日志或调试信息；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Result"，按多分支选择处理路径，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000644fc、0x00064516） 按原厂 ELF（Thumb）反汇编至警告点：0x644fc: 0x544e8 ldr r5, \[r0\]；0x544f2 mov r3, r5；0x544fc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x64516: 0x54502 ldr r5, \[r0\]；0x5450c mov r3, r5；0x54516 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x645e0](0x645e0.c) | `xmlShellPrintNode` | 实现 xmlShellPrintNode：输出日志或调试信息；调用 xmlDocDump、xmlDebugDumpAttrList、xmlElemDump、fputc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64644](0x64644.c) | `xmlShellPrintXPathResult` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x64648](0x64648.c) | `xmlShellList` | 实现 xmlShellList：处理相关业务逻辑；调用 FUN\_00063254、xmlLsOneNode，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64690](0x64690.c) | `xmlShellBase` | 实现 xmlShellBase：处理相关业务逻辑；调用 FUN\_00063254、xmlNodeGetBase、fwrite、fprintf，使用字符串 "No base found !!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x646ec](0x646ec.c) | `xmlShellDir` | 实现 xmlShellDir：处理相关业务逻辑；调用 FUN\_00063254、xmlDebugDumpDocumentHead、xmlDebugDumpAttr、xmlDebugDumpOneNode，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6472c](0x6472c.c) | `xmlShellCat` | 实现 xmlShellCat：处理相关业务逻辑；调用 fwrite、htmlDocDump、htmlNodeDumpFile、xmlDocDump、xmlElemDump，使用字符串 "NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6478c](0x6478c.c) | `xmlShellLoad` | 实现 xmlShellLoad：查询、读取或获取所需数据；调用 xmlReadFile、htmlParseFile、xmlFreeDoc、xmlXPathFreeContext、xmlXPathNewContext，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64814](0x64814.c) | `xmlShellWrite` | 实现 xmlShellWrite：设置、写入或发送数据；调用 xmlSaveFile、\_\_xmlGenericError、\_\_xmlGenericErrorContext、fopen64、xmlElemDump，使用字符串 "Failed to write to %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x648e4](0x648e4.c) | `xmlShellSave` | 实现 xmlShellSave：设置、写入或发送数据；调用 xmlSaveFile、\_\_xmlGenericError、\_\_xmlGenericErrorContext、htmlSaveFile，使用字符串 "Failed to save to %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6497c](0x6497c.c) | `xmlShellValidate` | 实现 xmlShellValidate：检查条件或比较数据并返回判断结果；调用 xmlValidateDocument、xmlParseDTD、xmlValidateDtd、xmlFreeDtd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x649e8](0x649e8.c) | `xmlShellDu` | 实现 xmlShellDu：处理相关业务逻辑；调用 FUN\_00063268，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x649fc](0x649fc.c) | `xmlShellPwd` | 实现 xmlShellPwd：处理相关业务逻辑；调用 xmlGetNodePath、snprintf，使用字符串 "%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64a54](0x64a54.c) | `xmlShell` | 实现 xmlShell：处理相关业务逻辑；调用 memset、xmlStrdup、xmlXPathNewContext、snprintf、xmlXPathFreeContext，使用字符串 "%s &gt;"，并访问全局量 LAB\_00064dee，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x65ed0](0x65ed0.c) | `FUN_00065ed0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00065f5e、LAB\_000661c6，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66338](0x66338.c) | `FUN_00066338` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00065ed0、SBORROW4、CARRY4，操作全局量 LAB\_0006644c、LAB\_00066458，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x664ec](0x664ec.c) | `FUN_000664ec` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_00065ed0、CARRY4，操作全局量 LAB\_000665b0、LAB\_00066618，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x666d0](0x666d0.c) | `xmlXPathNextSelf` | 实现 xmlXPathNextSelf：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x666e8](0x666e8.c) | `xmlXPathNextDescendant` | 实现 xmlXPathNextDescendant：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffef。 | 已确认（静态）、重点复核 | — |
| [0x6675c](0x6675c.c) | `xmlXPathNextDescendantOrSelf` | 实现 xmlXPathNextDescendantOrSelf：处理相关业务逻辑；调用 xmlXPathNextDescendant，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6677c](0x6677c.c) | `xmlXPathNextFollowingSibling` | 实现 xmlXPathNextFollowingSibling：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffef，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x667a4](0x667a4.c) | `xmlXPathNextFollowing` | 实现 xmlXPathNextFollowing：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffef。 | 已确认（静态）、重点复核 | — |
| [0x66880](0x66880.c) | `xmlXPathNextAttribute` | 实现 xmlXPathNextAttribute：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x668a8](0x668a8.c) | `FUN_000668a8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000668dc、LAB\_000668c0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66954](0x66954.c) | `FUN_00066954` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS、NAN，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x669b8](0x669b8.c) | `FUN_000669b8` | 内部函数：作为内部辅助例程执行数据处理；调用 fputs、fwrite、xmlDebugDumpAttr、xmlDebugDumpOneNode，使用字符串 "Node is NULL ! "，并访问全局量 DAT\_000cf594，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66a6c](0x66a6c.c) | `xmlXPathNextParent` | 实现 xmlXPathNextParent：处理相关业务逻辑；调用 xmlStrEqual，使用字符串 "fake node libxslt"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66b38](0x66b38.c) | `xmlXPathNextAncestor` | 实现 xmlXPathNextAncestor：处理相关业务逻辑；调用 xmlStrEqual，使用字符串 "fake node libxslt"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66c60](0x66c60.c) | `xmlXPathNextAncestorOrSelf` | 实现 xmlXPathNextAncestorOrSelf：处理相关业务逻辑；调用 xmlXPathNextAncestor，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66c74](0x66c74.c) | `FUN_00066c74` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlDocGetRootElement，操作全局量 LAB\_00066cb6、LAB\_00066cf4，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x66e20](0x66e20.c) | `xmlXPathNextNamespace` | 实现 xmlXPathNextNamespace：处理相关业务逻辑；调用 xmlGetNsList，操作全局量 DAT\_000f65b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x66ec8](0x66ec8.c) | `FUN_00066ec8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66f28](0x66f28.c) | `FUN_00066f28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00066ec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66f74](0x66f74.c) | `xmlXPathNextChild` | 实现 xmlXPathNextChild：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0xfffffffb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67000](0x67000.c) | `xmlXPathNextPrecedingSibling` | 实现 xmlXPathNextPrecedingSibling：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffef，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67034](0x67034.c) | `FUN_00067034` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 SBORROW4、realloc、fprintf、exit、memcpy，使用字符串 "Error allocating temporary storage for tim so…"，并访问全局量 LAB\_000670d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67294](0x67294.c) | `FUN_00067294` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x672d0](0x672d0.c) | `FUN_000672d0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00067294、xmlStrPrintf、xmlStrdup，使用字符串 "Memory allocation failed : %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67320](0x67320.c) | `FUN_00067320` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067294，使用字符串 "xmlPointerListCreate: allocating item "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x673d8](0x673d8.c) | `FUN_000673d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067294、memset，使用字符串 "allocating component "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67464](0x67464.c) | `FUN_00067464` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067294、memset，使用字符串 "creating nodeset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x674e8](0x674e8.c) | `FUN_000674e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067294、xmlDictLookup，使用字符串 "adding step "，并访问全局量 LAB\_00067564，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67610](0x67610.c) | `FUN_00067610` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067294、xmlStrdup，使用字符串 "duplicating namespace "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67684](0x67684.c) | `FUN_00067684` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067294、memset、FUN\_00066c74、xmlNodeGetContent、xmlStrEqual，使用字符串 "comparing nodesets "，并访问全局量 LAB\_000677fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67974](0x67974.c) | `FUN_00067974` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00066c74、xmlNodeGetContent、xmlStrEqual，操作全局量 LAB\_00067a06、LAB\_000679c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67a3c](0x67a3c.c) | `FUN_00067a3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrchr、xmlPatterncompile、FUN\_000672d0、xmlPatternStreamable、xmlFreePattern，使用字符串 "allocating namespaces array "，并访问全局量 LAB\_00067b02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67b88](0x67b88.c) | `FUN_00067b88` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000f7288、DAT\_000f7290，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67c64](0x67c64.c) | `FUN_00067c64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067294、FUN\_00067610，使用字符串 "growing nodeset "，并访问全局量 LAB\_00067d20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67d50](0x67d50.c) | `FUN_00067d50` | 将调用转交给 xmlStrdup。 | 已注释 | — |
| [0x67d5c](0x67d5c.c) | `FUN_00067d5c` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、pow，操作全局量 LAB\_00067e60、LAB\_00067ea4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67f64](0x67f64.c) | `FUN_00067f64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、FUN\_00067d50、FUN\_00067d5c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67fb4](0x67fb4.c) | `FUN_00067fb4` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Internal error at %s:%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6803c](0x6803c.c) | `FUN_0006803c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067294、FUN\_00067320，使用字符串 "xmlPointerListCreate: allocating item "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68084](0x68084.c) | `compute_minrun` | 实现 compute\_minrun：处理相关业务逻辑；调用 LZCOUNT，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68538](0x68538.c) | `libxml_domnode_binary_insertion_sort` | 将调用转交给 FUN\_00066338。 | 已注释 | — |
| [0x68540](0x68540.c) | `libxml_domnode_tim_sort` | 实现 libxml\_domnode\_tim\_sort：复制、移动或整理数据；调用 FUN\_00066338、compute\_minrun、VectorShiftRight、FUN\_000664ec、SBORROW4，操作全局量 LAB\_000682b2、LAB\_000683e2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6854c](0x6854c.c) | `FUN_0006854c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002eca8。 | 已确认（静态）、重点复核 | — |
| [0x68554](0x68554.c) | `xmlXPathInit` | 实现 xmlXPathInit：初始化、分配或创建对象并建立所需关联；调用 FUN\_00067b88，操作全局量 DAT\_000f72a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68568](0x68568.c) | `xmlXPathIsNaN` | 实现 xmlXPathIsNaN：检查条件或比较数据并返回判断结果；调用 NAN，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68578](0x68578.c) | `xmlXPathIsInf` | 实现 xmlXPathIsInf：检查条件或比较数据并返回判断结果；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x685a8](0x685a8.c) | `xmlXPathErr` | 实现 xmlXPathErr：处理相关业务逻辑；调用 \_\_xmlRaiseError、xmlResetError、xmlStrdup，使用字符串 "%s"，并访问全局量 PTR\_DAT\_000f5d80，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006861a） 按原厂 ELF（Thumb）反汇编至警告点：0x6861a: 0x5861a bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x686e4](0x686e4.c) | `FUN_000686e4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathErr，操作全局量 LAB\_00068758，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68b98](0x68b98.c) | `xmlXPatherror` | 将调用转交给 xmlXPathErr。 | 已注释 | — |
| [0x68b9c](0x68b9c.c) | `xmlXPathDebugDumpObject` | 实现 xmlXPathDebugDumpObject：输出日志或调试信息；调用 fputs、fwrite、empty、fprintf、FUN\_000669b8，使用字符串 "Object is empty (NULL) "，并访问全局量 LAB\_00068e70，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x691a0](0x691a0.c) | `FUN_000691a0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、fwrite、fputc、fprintf、xmlXPathDebugDumpObject，使用字符串 "Step is NULL "，并访问全局量 DAT\_000cf9b4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x69798](0x69798.c) | `xmlXPathDebugDumpCompExpr` | 实现 xmlXPathDebugDumpCompExpr：输出日志或调试信息；调用 fputs、fprintf、FUN\_000691a0，使用字符串 "Compiled Expression : %d elements "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69828](0x69828.c) | `xmlXPathContextSetCache` | 实现 xmlXPathContextSetCache：设置、写入或发送数据；调用 FUN\_00066f28、FUN\_00067294，使用字符串 "creating object cache "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x698cc](0x698cc.c) | `valuePop` | 实现 valuePop：处理相关业务逻辑；调用 xmlXPathErr，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69914](0x69914.c) | `valuePush` | 实现 valuePush：设置、写入或发送数据；调用 FUN\_00067294，使用字符串 "XPath stack depth limit reached "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x699a4](0x699a4.c) | `xmlXPathOrderDocElems` | 实现 xmlXPathOrderDocElems：处理相关业务逻辑；操作全局量 LAB\_000699d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69a1c](0x69a1c.c) | `xmlXPathCmpNodes` | 实现 xmlXPathCmpNodes：处理相关业务逻辑；操作全局量 LAB\_00069b14、LAB\_00069abe，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69bbc](0x69bbc.c) | `xmlXPathNodeSetSort` | 实现 xmlXPathNodeSetSort：复制、移动或整理数据；调用 FUN\_0006854c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69bc4](0x69bc4.c) | `xmlXPathNodeSetFreeNs` | 实现 xmlXPathNodeSetFreeNs：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69c08](0x69c08.c) | `FUN_00069c08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathNodeSetFreeNs、xmlFreeNodeList，操作全局量 LAB\_00069c30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69c7c](0x69c7c.c) | `FUN_00069c7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathNodeSetFreeNs，操作全局量 LAB\_00069cac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69cb4](0x69cb4.c) | `xmlXPathNodeSetCreate` | 实现 xmlXPathNodeSetCreate：初始化、分配或创建对象并建立所需关联；调用 FUN\_00067294、FUN\_00067610，使用字符串 "creating nodeset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69d68](0x69d68.c) | `FUN_00069d68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067464、memcpy、xmlXPathNodeSetCreate、FUN\_00067294，使用字符串 "merging nodeset "，并访问全局量 LAB\_00069e4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69e7c](0x69e7c.c) | `FUN_00069e7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067464、memcpy、xmlXPathNodeSetCreate、xmlStrEqual、xmlXPathNodeSetFreeNs，使用字符串 "merging nodeset hit limit "，并访问全局量 LAB\_00069eb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a02c](0x6a02c.c) | `FUN_0006a02c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathNodeSetCreate、xmlStrndup、xmlGetID、FUN\_00067c64，操作全局量 LAB\_0006a090、LAB\_0006a13e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6a158](0x6a158.c) | `xmlXPathNodeSetContains` | 实现 xmlXPathNodeSetContains：设置、写入或发送数据；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a1d0](0x6a1d0.c) | `xmlXPathNodeSetAddNs` | 实现 xmlXPathNodeSetAddNs：设置、写入或发送数据；调用 xmlStrEqual、FUN\_00067294、FUN\_00067610，使用字符串 "growing nodeset "，并访问全局量 LAB\_0006a23e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a2f0](0x6a2f0.c) | `xmlXPathNodeSetAdd` | 实现 xmlXPathNodeSetAdd：设置、写入或发送数据；调用 FUN\_00067c64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a304](0x6a304.c) | `xmlXPathNodeSetAddUnique` | 实现 xmlXPathNodeSetAddUnique：设置、写入或发送数据；调用 FUN\_00067294、FUN\_00067610，使用字符串 "growing nodeset "，并访问全局量 LAB\_0006a3a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a540](0x6a540.c) | `xmlXPathNodeSetMerge` | 实现 xmlXPathNodeSetMerge：复制、移动或整理数据；调用 xmlXPathNodeSetCreate、xmlStrEqual、FUN\_00067294、FUN\_00067610，使用字符串 "merging nodeset "，并访问全局量 LAB\_0006a5b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a69c](0x6a69c.c) | `xmlXPathNodeSetDel` | 实现 xmlXPathNodeSetDel：设置、写入或发送数据；调用 xmlXPathNodeSetFreeNs，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a700](0x6a700.c) | `xmlXPathNodeSetRemove` | 实现 xmlXPathNodeSetRemove：清理、释放相关资源或注销对象；调用 xmlXPathNodeSetFreeNs，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a754](0x6a754.c) | `xmlXPathFreeNodeSet` | 实现 xmlXPathFreeNodeSet：清理、释放相关资源或注销对象；调用 xmlXPathNodeSetFreeNs，操作全局量 LAB\_0006a78e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6a7b8](0x6a7b8.c) | `xmlXPathFreeObject` | 实现 xmlXPathFreeObject：清理、释放相关资源或注销对象；调用 xmlXPathFreeNodeSet、FUN\_00069c08、xmlXPtrFreeLocationSet，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a844](0x6a844.c) | `xmlXPathFreeCompExpr` | 实现 xmlXPathFreeCompExpr：清理、释放相关资源或注销对象；调用 xmlXPathFreeObject、xmlDictFree、xmlFreePatternList，操作全局量 LAB\_0006a88c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6ab20](0x6ab20.c) | `FUN_0006ab20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathFreeObject、FUN\_0006803c、FUN\_00069c08、xmlXPathFreeNodeSet、xmlXPtrFreeLocationSet，操作全局量 LAB\_0006ac12、LAB\_0006ac4a，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6acb0](0x6acb0.c) | `xmlXPathPopNodeSet` | 实现 xmlXPathPopNodeSet：设置、写入或发送数据；调用 xmlXPathErr、valuePop、FUN\_0006ab20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6acfc](0x6acfc.c) | `xmlXPathPopExternal` | 实现 xmlXPathPopExternal：处理相关业务逻辑；调用 xmlXPathErr、valuePop、FUN\_0006ab20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ad48](0x6ad48.c) | `xmlXPathNewNodeSet` | 实现 xmlXPathNewNodeSet：初始化、分配或创建对象并建立所需关联；调用 FUN\_00067294、xmlXPathNodeSetCreate，使用字符串 "creating nodeset "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ada4](0x6ada4.c) | `FUN_0006ada4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewNodeSet、xmlXPathNodeSetCreate、xmlXPathNodeSetAddUnique，操作全局量 LAB\_0006adc4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ae34](0x6ae34.c) | `FUN_0006ae34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlPatternMaxDepth、xmlPatternMinDepth、xmlPatternFromRoot、FUN\_0006ada4、xmlXPathNodeSetAddUnique，操作全局量 LAB\_0006aea8、LAB\_0006aee2，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b074](0x6b074.c) | `xmlXPathNewValueTree` | 实现 xmlXPathNewValueTree：初始化、分配或创建对象并建立所需关联；调用 FUN\_00067294、xmlXPathNodeSetCreate，使用字符串 "creating result value tree "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b0d0](0x6b0d0.c) | `xmlXPathNewNodeSetList` | 实现 xmlXPathNewNodeSetList：初始化、分配或创建对象并建立所需关联；调用 xmlXPathNewNodeSet、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b124](0x6b124.c) | `xmlXPathWrapNodeSet` | 实现 xmlXPathWrapNodeSet：设置、写入或发送数据；调用 FUN\_00067294，使用字符串 "creating node set object "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b178](0x6b178.c) | `FUN_0006b178` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathWrapNodeSet，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b1a8](0x6b1a8.c) | `xmlXPathFreeNodeSetList` | 实现 xmlXPathFreeNodeSetList：清理、释放相关资源或注销对象；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b1c0](0x6b1c0.c) | `xmlXPathDifference` | 实现 xmlXPathDifference：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，操作全局量 LAB\_0006b226，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b22c](0x6b22c.c) | `xmlXPathIntersection` | 实现 xmlXPathIntersection：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b2a4](0x6b2a4.c) | `xmlXPathDistinctSorted` | 实现 xmlXPathDistinctSorted：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlHashCreate、xmlNodeGetContent、FUN\_00067d50、xmlHashLookup，操作全局量 LAB\_0006a512、LAB\_0006a4d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b2b8](0x6b2b8.c) | `xmlXPathDistinct` | 实现 xmlXPathDistinct：处理相关业务逻辑；调用 FUN\_0006854c、xmlXPathNodeSetCreate、xmlHashCreate、xmlNodeGetContent、FUN\_00067d50，操作全局量 LAB\_0006a512、LAB\_0006a4d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b2e0](0x6b2e0.c) | `xmlXPathHasSameNodes` | 实现 xmlXPathHasSameNodes：检查条件或比较数据并返回判断结果；调用 xmlXPathNodeSetContains，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b338](0x6b338.c) | `xmlXPathNodeLeadingSorted` | 实现 xmlXPathNodeLeadingSorted：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b340](0x6b340.c) | `xmlXPathNodeLeading` | 实现 xmlXPathNodeLeading：处理相关业务逻辑；调用 FUN\_0006854c、xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b360](0x6b360.c) | `xmlXPathLeadingSorted` | 实现 xmlXPathLeadingSorted：处理相关业务逻辑；调用 SBORROW4、xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b380](0x6b380.c) | `xmlXPathLeading` | 实现 xmlXPathLeading：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、FUN\_0006854c、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b3c8](0x6b3c8.c) | `xmlXPathNodeTrailingSorted` | 实现 xmlXPathNodeTrailingSorted：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique、FUN\_0006854c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b3d0](0x6b3d0.c) | `xmlXPathNodeTrailing` | 实现 xmlXPathNodeTrailing：处理相关业务逻辑；调用 FUN\_0006854c、xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b3f0](0x6b3f0.c) | `xmlXPathTrailingSorted` | 实现 xmlXPathTrailingSorted：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique、FUN\_0006854c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b410](0x6b410.c) | `xmlXPathTrailing` | 实现 xmlXPathTrailing：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、FUN\_0006854c、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b458](0x6b458.c) | `xmlXPathRegisterFuncNS` | 实现 xmlXPathRegisterFuncNS：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、xmlHashRemoveEntry2、xmlHashAddEntry2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b4a4](0x6b4a4.c) | `xmlXPathRegisterFunc` | 将调用转交给 xmlXPathRegisterFuncNS。 | 已注释 | — |
| [0x6b4ac](0x6b4ac.c) | `xmlXPathRegisterFuncLookup` | 实现 xmlXPathRegisterFuncLookup：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b4b4](0x6b4b4.c) | `xmlXPathFunctionLookupNS` | 实现 xmlXPathFunctionLookupNS：查询、读取或获取所需数据；调用 xmlHashLookup2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b4e8](0x6b4e8.c) | `xmlXPathFunctionLookup` | 实现 xmlXPathFunctionLookup：查询、读取或获取所需数据；调用 xmlXPathFunctionLookupNS，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b50c](0x6b50c.c) | `xmlXPathRegisteredFuncsCleanup` | 实现 xmlXPathRegisteredFuncsCleanup：清理、释放相关资源或注销对象；调用 xmlHashFree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b524](0x6b524.c) | `xmlXPathRegisterVariableNS` | 实现 xmlXPathRegisterVariableNS：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、xmlHashRemoveEntry2、xmlHashUpdateEntry2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b580](0x6b580.c) | `xmlXPathRegisterVariable` | 将调用转交给 xmlXPathRegisterVariableNS。 | 已注释 | — |
| [0x6b588](0x6b588.c) | `xmlXPathRegisterVariableLookup` | 实现 xmlXPathRegisterVariableLookup：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b590](0x6b590.c) | `xmlXPathRegisteredVariablesCleanup` | 实现 xmlXPathRegisteredVariablesCleanup：清理、释放相关资源或注销对象；调用 xmlHashFree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b5ac](0x6b5ac.c) | `xmlXPathRegisterNs` | 实现 xmlXPathRegisterNs：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、xmlHashRemoveEntry、xmlStrdup、xmlHashUpdateEntry，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b61c](0x6b61c.c) | `xmlXPathNsLookup` | 实现 xmlXPathNsLookup：查询、读取或获取所需数据；调用 xmlStrEqual、xmlHashLookup，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT\_000c5314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b688](0x6b688.c) | `xmlXPathRegisteredNsCleanup` | 实现 xmlXPathRegisteredNsCleanup：清理、释放相关资源或注销对象；调用 xmlHashFree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b6b0](0x6b6b0.c) | `xmlXPathNewFloat` | 实现 xmlXPathNewFloat：初始化、分配或创建对象并建立所需关联；调用 FUN\_00067294，使用字符串 "creating float object "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b70c](0x6b70c.c) | `FUN_0006b70c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewFloat，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b750](0x6b750.c) | `xmlXPathLastFunction` | 实现 xmlXPathLastFunction：处理相关业务逻辑；调用 xmlXPathErr、VectorSignedToFloat、FUN\_0006b70c、valuePush，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b7a0](0x6b7a0.c) | `xmlXPathPositionFunction` | 实现 xmlXPathPositionFunction：处理相关业务逻辑；调用 xmlXPathErr、VectorSignedToFloat、FUN\_0006b70c、valuePush，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b7f0](0x6b7f0.c) | `xmlXPathCountFunction` | 实现 xmlXPathCountFunction：检查条件或比较数据并返回判断结果；调用 xmlXPathErr、valuePop、VectorSignedToFloat、FUN\_0006b70c、valuePush，操作全局量 LAB\_0006b870、LAB\_0006b882，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b8a8](0x6b8a8.c) | `xmlXPathSumFunction` | 实现 xmlXPathSumFunction：处理相关业务逻辑；调用 xmlXPathErr、valuePop、FUN\_00067f64、FUN\_0006b70c、valuePush，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b970](0x6b970.c) | `xmlXPathNewBoolean` | 实现 xmlXPathNewBoolean：初始化、分配或创建对象并建立所需关联；调用 FUN\_00067294，使用字符串 "creating boolean object "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b9c8](0x6b9c8.c) | `FUN_0006b9c8` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewBoolean，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ba2c](0x6ba2c.c) | `xmlXPathTrueFunction` | 实现 xmlXPathTrueFunction：处理相关业务逻辑；调用 xmlXPathErr、FUN\_0006b9c8、valuePush，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ba64](0x6ba64.c) | `xmlXPathFalseFunction` | 实现 xmlXPathFalseFunction：处理相关业务逻辑；调用 xmlXPathErr、FUN\_0006b9c8、valuePush，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ba98](0x6ba98.c) | `xmlXPathNewString` | 实现 xmlXPathNewString：初始化、分配或创建对象并建立所需关联；调用 FUN\_00067294、xmlStrdup，使用字符串 "creating string object "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bb04](0x6bb04.c) | `FUN_0006bb04` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewString、xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bb70](0x6bb70.c) | `xmlXPathWrapString` | 实现 xmlXPathWrapString：处理相关业务逻辑；调用 FUN\_00067294，使用字符串 "creating string object "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bbc0](0x6bbc0.c) | `FUN_0006bbc0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathWrapString，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bc18](0x6bc18.c) | `xmlXPathNewCString` | 实现 xmlXPathNewCString：初始化、分配或创建对象并建立所需关联；调用 FUN\_00067294、xmlStrdup，使用字符串 "creating string object "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bc70](0x6bc70.c) | `FUN_0006bc70` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewCString、xmlStrdup，操作全局量 LAB\_0006bc8a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bcd8](0x6bcd8.c) | `xmlXPathNamespaceURIFunction` | 实现 xmlXPathNamespaceURIFunction：处理相关业务逻辑；调用 FUN\_0006ada4、valuePush、xmlXPathErr、valuePop、FUN\_0006bb04，操作全局量 LAB\_0006bd6c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bd7c](0x6bd7c.c) | `xmlXPathLocalNameFunction` | 实现 xmlXPathLocalNameFunction：处理相关业务逻辑；调用 FUN\_0006ada4、valuePush、xmlXPathErr、valuePop、FUN\_0006bc70，操作全局量 LAB\_0006be1c、LAB\_0006bdf4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6be38](0x6be38.c) | `FUN_0006be38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ada4、valuePush、xmlXPathErr、valuePop、xmlXPathLocalNameFunction，操作全局量 LAB\_0006bef0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bf3c](0x6bf3c.c) | `xmlXPathWrapCString` | 实现 xmlXPathWrapCString：处理相关业务逻辑；调用 FUN\_00067294，使用字符串 "creating string object "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bf40](0x6bf40.c) | `xmlXPathWrapExternal` | 实现 xmlXPathWrapExternal：处理相关业务逻辑；调用 FUN\_00067294，使用字符串 "creating user object "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bf90](0x6bf90.c) | `xmlXPathObjectCopy` | 实现 xmlXPathObjectCopy：复制、移动或整理数据；调用 FUN\_00067294、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlXPathNodeSetMerge、xmlStrdup，使用字符串 "copying object "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c058](0x6c058.c) | `FUN_0006c058` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNodeSetMerge、FUN\_0006b178、FUN\_0006b9c8、FUN\_0006b70c、FUN\_0006bb04，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c0b4](0x6c0b4.c) | `xmlXPathVariableLookupNS` | 实现 xmlXPathVariableLookupNS：查询、读取或获取所需数据；调用 xmlHashLookup2、FUN\_0006c058，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c0f0](0x6c0f0.c) | `xmlXPathVariableLookup` | 实现 xmlXPathVariableLookup：查询、读取或获取所需数据；调用 xmlXPathVariableLookupNS，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006c102） 按原厂 ELF（Thumb）反汇编至警告点：0x6c102: 0x5c0f4 ldr r4, \[r0, #0x5c\]；0x5c0f8 mov r3, r4；0x5c102 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c110](0x6c110.c) | `xmlXPathCastBooleanToString` | 实现 xmlXPathCastBooleanToString：处理相关业务逻辑；调用 xmlStrdup，使用字符串 "false"，并访问全局量 DAT\_000cfd98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c12c](0x6c12c.c) | `xmlXPathCastNumberToString` | 实现 xmlXPathCastNumberToString：处理相关业务逻辑；调用 ABS、xmlStrdup、NAN、FUN\_00066954、VectorSignedToFloat，使用字符串 "Infinity"，并访问全局量 DAT\_000cfdc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c364](0x6c364.c) | `xmlXPathCastNodeToString` | 实现 xmlXPathCastNodeToString：处理相关业务逻辑；调用 xmlNodeGetContent、FUN\_00067d50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c378](0x6c378.c) | `xmlXPathCastNodeSetToString` | 实现 xmlXPathCastNodeSetToString：设置、写入或发送数据；调用 xmlStrdup、FUN\_0006854c、xmlNodeGetContent、FUN\_00067d50，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c3b4](0x6c3b4.c) | `FUN_0006c3b4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathCastNodeSetToString、xmlStrdup、xmlXPathCastNumberToString、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "false"，并访问全局量 DAT\_000cfd98，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6c458](0x6c458.c) | `xmlXPathIdFunction` | 实现 xmlXPathIdFunction：处理相关业务逻辑；调用 xmlXPathErr、valuePop、FUN\_0006c3b4、FUN\_0006a02c、FUN\_0006b178，操作全局量 LAB\_0006c504，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c584](0x6c584.c) | `xmlXPathStringFunction` | 实现 xmlXPathStringFunction：处理相关业务逻辑；调用 xmlNodeGetContent、FUN\_00067d50、FUN\_0006bbc0、valuePush、xmlXPathErr，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c5fc](0x6c5fc.c) | `xmlXPathStringLengthFunction` | 实现 xmlXPathStringLengthFunction：检查条件或比较数据并返回判断结果；调用 FUN\_0006b70c、valuePush、xmlNodeGetContent、FUN\_00067d50、xmlUTF8Strlen，操作全局量 LAB\_0006c6aa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c6f0](0x6c6f0.c) | `xmlXPathConcatFunction` | 实现 xmlXPathConcatFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、FUN\_0006ab20、xmlStrcat，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c7a0](0x6c7a0.c) | `xmlXPathContainsFunction` | 实现 xmlXPathContainsFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlStrstr、FUN\_0006b9c8，操作全局量 LAB\_0006c804，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c860](0x6c860.c) | `xmlXPathStartsWithFunction` | 实现 xmlXPathStartsWithFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlStrlen、xmlStrncmp，操作全局量 LAB\_0006c8c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c924](0x6c924.c) | `xmlXPathSubstringBeforeFunction` | 实现 xmlXPathSubstringBeforeFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlBufCreate、xmlStrstr，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c9d8](0x6c9d8.c) | `xmlXPathSubstringAfterFunction` | 实现 xmlXPathSubstringAfterFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlBufCreate、xmlStrstr，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6caa8](0x6caa8.c) | `xmlXPathNormalizeFunction` | 实现 xmlXPathNormalizeFunction：处理相关业务逻辑；调用 xmlNodeGetContent、FUN\_00067d50、FUN\_0006bbc0、valuePush、xmlXPathErr，操作全局量 LAB\_0006cb74，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6cbfc](0x6cbfc.c) | `xmlXPathTranslateFunction` | 实现 xmlXPathTranslateFunction：转换、编码或序列化数据；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlBufCreate、xmlBufContent，使用字符串 "xmlXPathTranslateFunction: Invalid UTF8 strin…"，并访问全局量 LAB\_0006ccee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6cd78](0x6cd78.c) | `xmlXPathLangFunction` | 实现 xmlXPathLangFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlNodeGetLang、\_\_ctype\_toupper\_loc，操作全局量 LAB\_0006ce34、LAB\_0006ce0a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6cebc](0x6cebc.c) | `xmlXPathCastToString` | 实现 xmlXPathCastToString：处理相关业务逻辑；调用 xmlStrdup、xmlXPathCastNodeSetToString、xmlXPathCastNumberToString、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 DAT\_000cfd98，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6cf54](0x6cf54.c) | `xmlXPathPopString` | 实现 xmlXPathPopString：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToString、FUN\_0006ab20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6cf94](0x6cf94.c) | `xmlXPathConvertString` | 实现 xmlXPathConvertString：转换、编码或序列化数据；调用 xmlXPathNewCString、xmlXPathCastNodeSetToString、xmlStrdup、xmlXPathCastNumberToString、\_\_xmlGenericError，使用字符串 "false"，并访问全局量 DAT\_000cfd98，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6d044](0x6d044.c) | `xmlXPathCastBooleanToNumber` | 直接返回常量 0。 | 已注释 | — |
| [0x6d058](0x6d058.c) | `xmlXPathCastStringToNumber` | 实现 xmlXPathCastStringToNumber：处理相关业务逻辑；调用 FUN\_00067d5c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d064](0x6d064.c) | `xmlXPathCastNodeToNumber` | 实现 xmlXPathCastNodeToNumber：处理相关业务逻辑；调用 FUN\_00067f64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d080](0x6d080.c) | `xmlXPathCastNodeSetToNumber` | 实现 xmlXPathCastNodeSetToNumber：设置、写入或发送数据；调用 xmlXPathCastNodeSetToString、FUN\_00067d5c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d09c](0x6d09c.c) | `xmlXPathCastToNumber` | 实现 xmlXPathCastToNumber：处理相关业务逻辑；调用 xmlXPathCastNodeSetToString、FUN\_00067d5c、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d124](0x6d124.c) | `xmlXPathPopNumber` | 实现 xmlXPathPopNumber：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN\_0006ab20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d170](0x6d170.c) | `xmlXPathNumberFunction` | 实现 xmlXPathNumberFunction：处理相关业务逻辑；调用 FUN\_0006b70c、valuePush、xmlNodeGetContent、FUN\_00067d5c、xmlXPathErr，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d234](0x6d234.c) | `FUN_0006d234` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、FUN\_00067d50、FUN\_0006bb04、valuePush、xmlXPathNumberFunction，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d32c](0x6d32c.c) | `FUN_0006d32c` | 内部函数：作为内部辅助例程执行数据处理；调用 NAN、\_\_xmlGenericError、\_\_xmlGenericErrorContext、valuePush、xmlXPathNumberFunction，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_0006d4dc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6d588](0x6d588.c) | `FUN_0006d588` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 valuePop、FUN\_0006ab20、xmlXPathErr、FUN\_0006d32c、FUN\_00067684，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d6a4](0x6d6a4.c) | `FUN_0006d6a4` | 内部函数：作为内部辅助例程执行数据处理；调用 valuePop、FUN\_0006ab20、xmlXPathErr、FUN\_0006d32c、FUN\_00067684，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d7c8](0x6d7c8.c) | `FUN_0006d7c8` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathErr、xmlXPathNumberFunction、NAN、ABS、FUN\_00066954，操作全局量 LAB\_0006d836、DAT\_000f72a4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d8ac](0x6d8ac.c) | `xmlXPathSubstringFunction` | 实现 xmlXPathSubstringFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathNumberFunction、valuePop、FUN\_0006ab20、xmlXPathStringFunction，操作全局量 LAB\_0006d97e、LAB\_0006d91c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6dab0](0x6dab0.c) | `xmlXPathFloorFunction` | 实现 xmlXPathFloorFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathNumberFunction、fmod、VectorSignedToFloat，操作全局量 LAB\_0006db18，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6db48](0x6db48.c) | `xmlXPathCeilingFunction` | 实现 xmlXPathCeilingFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathNumberFunction、fmod、VectorSignedToFloat、NAN，操作全局量 LAB\_0006dbb8、DAT\_000f72a4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6dc0c](0x6dc0c.c) | `xmlXPathRoundFunction` | 实现 xmlXPathRoundFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathNumberFunction、NAN、ABS、fmod，操作全局量 LAB\_0006dc64、DAT\_000f72a4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6dd14](0x6dd14.c) | `xmlXPathConvertNumber` | 实现 xmlXPathConvertNumber：转换、编码或序列化数据；调用 xmlXPathNewFloat、xmlXPathCastToNumber、xmlXPathFreeObject，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dd40](0x6dd40.c) | `xmlXPathCastNumberToBoolean` | 实现 xmlXPathCastNumberToBoolean：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dd64](0x6dd64.c) | `xmlXPathCastStringToBoolean` | 实现 xmlXPathCastStringToBoolean：处理相关业务逻辑；调用 xmlStrlen，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dd74](0x6dd74.c) | `xmlXPathCastNodeSetToBoolean` | 实现 xmlXPathCastNodeSetToBoolean：设置、写入或发送数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dd80](0x6dd80.c) | `xmlXPathCastToBoolean` | 实现 xmlXPathCastToBoolean：处理相关业务逻辑；调用 NAN、xmlStrlen、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6de14](0x6de14.c) | `xmlXPathPopBoolean` | 实现 xmlXPathPopBoolean：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToBoolean、FUN\_0006ab20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dfc0](0x6dfc0.c) | `xmlXPathBooleanFunction` | 实现 xmlXPathBooleanFunction：处理相关业务逻辑；调用 xmlXPathErr、valuePop、xmlXPathCastToBoolean、FUN\_0006b9c8、FUN\_0006ab20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e024](0x6e024.c) | `xmlXPathNotFunction` | 实现 xmlXPathNotFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathBooleanFunction，操作全局量 LAB\_0006e05a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e078](0x6e078.c) | `FUN_0006e078` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathFreeObject、FUN\_00067f64、NAN、FUN\_00067294、valuePush，使用字符串 "comparing nodesets "，并访问全局量 LAB\_0006aa0c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6e26c](0x6e26c.c) | `FUN_0006e26c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 valuePop、FUN\_0006ab20、xmlXPathErr、FUN\_0006e078、xmlXPathFreeObject，使用字符串 "comparing nodesets "，并访问全局量 LAB\_0006aa0c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e520](0x6e520.c) | `xmlXPathConvertBoolean` | 实现 xmlXPathConvertBoolean：转换、编码或序列化数据；调用 xmlXPathNewBoolean、xmlXPathCastToBoolean、xmlXPathFreeObject，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e548](0x6e548.c) | `xmlXPathFreeContext` | 实现 xmlXPathFreeContext：清理、释放相关资源或注销对象；调用 FUN\_00066f28、xmlHashFree、xmlResetError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e5a4](0x6e5a4.c) | `xmlXPathNewParserContext` | 实现 xmlXPathNewParserContext：初始化、分配或创建对象并建立所需关联；调用 FUN\_000672d0、FUN\_000673d8、xmlDictReference，使用字符串 "creating parser context "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e62c](0x6e62c.c) | `xmlXPathFreeParserContext` | 实现 xmlXPathFreeParserContext：清理、释放相关资源或注销对象；调用 xmlFreePatternList、xmlXPathFreeCompExpr，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e66c](0x6e66c.c) | `xmlXPathEqualValues` | 实现 xmlXPathEqualValues：检查条件或比较数据并返回判断结果；调用 FUN\_0006d588，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e67c](0x6e67c.c) | `xmlXPathNotEqualValues` | 实现 xmlXPathNotEqualValues：检查条件或比较数据并返回判断结果；调用 FUN\_0006d6a4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e68c](0x6e68c.c) | `xmlXPathCompareValues` | 实现 xmlXPathCompareValues：检查条件或比较数据并返回判断结果；调用 FUN\_0006e26c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e698](0x6e698.c) | `xmlXPathValueFlipSign` | 实现 xmlXPathValueFlipSign：转换、编码或序列化数据；调用 FUN\_0006d7c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e6a4](0x6e6a4.c) | `xmlXPathAddValues` | 实现 xmlXPathAddValues：设置、写入或发送数据；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN\_0006ab20、xmlXPathNumberFunction，操作全局量 LAB\_0006e6f2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e714](0x6e714.c) | `xmlXPathSubValues` | 实现 xmlXPathSubValues：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN\_0006ab20、xmlXPathNumberFunction，操作全局量 LAB\_0006e762，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e784](0x6e784.c) | `xmlXPathMultValues` | 实现 xmlXPathMultValues：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN\_0006ab20、xmlXPathNumberFunction，操作全局量 LAB\_0006e7d2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e7f4](0x6e7f4.c) | `xmlXPathDivValues` | 实现 xmlXPathDivValues：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN\_0006ab20、xmlXPathNumberFunction，操作全局量 LAB\_0006e868、LAB\_0006e888，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e914](0x6e914.c) | `xmlXPathModValues` | 实现 xmlXPathModValues：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN\_0006ab20、xmlXPathNumberFunction，操作全局量 LAB\_0006e970，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e9b0](0x6e9b0.c) | `xmlXPathNextPreceding` | 实现 xmlXPathNextPreceding：处理相关业务逻辑；操作全局量 LAB\_0006e9cc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ea88](0x6ea88.c) | `xmlXPathRoot` | 实现 xmlXPathRoot：处理相关业务逻辑；调用 FUN\_0006ada4、valuePush，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6eaac](0x6eaac.c) | `FUN_0006eaac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006f1ac、FUN\_0006854c、valuePop、xmlXPathNodeSetMerge、valuePush，操作全局量 LAB\_0006ec1c、LAB\_0006ed22，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6f1ac](0x6f1ac.c) | `FUN_0006f1ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000700f4、xmlXPathBooleanFunction、valuePop、xmlXPathFreeObject、valuePush，使用字符串 "xmlXPathCompOpEval: variable %s bound to unde…"，并访问全局量 LAB\_0006f610，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x700f4](0x700f4.c) | `FUN_000700f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f1ac，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70100](0x70100.c) | `FUN_00070100` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000700f4、FUN\_000703a0、xmlXPathCastToBoolean、FUN\_00067fb4、valuePop，操作全局量 LAB\_0007010c，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x701e8](0x701e8.c) | `FUN_000701e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006ada4、xmlXPathNodeSetAddUnique、valuePush、FUN\_00070100、FUN\_00069c7c，操作全局量 LAB\_00070392、LAB\_00070250，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x703a0](0x703a0.c) | `FUN_000703a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathErr、valuePop、xmlXPathNsLookup、FUN\_0006ab20、FUN\_0006b178，使用字符串 "Internal error at %s:%d "，并访问全局量 UNK\_00066d55，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x70fa4](0x70fa4.c) | `FUN_00070fa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000700f4、FUN\_0006854c、valuePop、xmlXPathNodeSetMerge、valuePush，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71228](0x71228.c) | `FUN_00071228` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000672d0、FUN\_00070100、FUN\_0006ae34、FUN\_0006ab20、valuePush，使用字符串 "creating evaluation context "，并访问全局量 LAB\_00071258，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71358](0x71358.c) | `FUN_00071358` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlRaiseError、FUN\_00067b88、FUN\_000672d0、FUN\_00071228、valuePop，使用字符串 "xpath.c"，并访问全局量 DAT\_000f72a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7150c](0x7150c.c) | `xmlXPathParseNCName` | 实现 xmlXPathParseNCName：解析输入并执行相应处理流程；调用 block、xmlStrndup、FUN\_000686e4、xmlCharInRange、xmlCopyChar，操作全局量 LAB\_00068856、LAB\_000688f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x715b0](0x715b0.c) | `FUN_000715b0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathParseNCName，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x715e0](0x715e0.c) | `xmlXPathParseName` | 实现 xmlXPathParseName：解析输入并执行相应处理流程；调用 xmlStrndup、xmlXPathErr、FUN\_000686e4、xmlCharInRange、xmlCopyChar，操作全局量 LAB\_00068856、LAB\_000688f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x71674](0x71674.c) | `xmlXPathStringEvalNumber` | 实现 xmlXPathStringEvalNumber：处理相关业务逻辑；调用 FUN\_00067d5c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71680](0x71680.c) | `xmlXPathIsNodeType` | 实现 xmlXPathIsNodeType：检查条件或比较数据并返回判断结果；调用 xmlStrEqual，使用字符串 "node"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x716d4](0x716d4.c) | `FUN_000716d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000715b0、xmlXPathErr、FUN\_000674e8、xmlStrEqual、FUN\_00072964，使用字符串 "count"，并访问全局量 LAB\_00071722，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x722a4](0x722a4.c) | `FUN_000722a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000716d4、FUN\_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7245c](0x7245c.c) | `FUN_0007245c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000722a4、FUN\_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72564](0x72564.c) | `FUN_00072564` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007245c、FUN\_000674e8，操作全局量 LAB\_00072640，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7264c](0x7264c.c) | `FUN_0007264c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007245c、FUN\_00072564、FUN\_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72768](0x72768.c) | `FUN_00072768` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007245c、FUN\_00072564、FUN\_0007264c、FUN\_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72878](0x72878.c) | `FUN_00072878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007245c、FUN\_00072564、FUN\_0007264c、FUN\_00072768、FUN\_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72964](0x72964.c) | `FUN_00072964` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007245c、FUN\_00072564、FUN\_0007264c、FUN\_00072768、FUN\_00072878，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72adc](0x72adc.c) | `FUN_00072adc` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathErr、FUN\_00072964、FUN\_000674e8，操作全局量 LAB\_00072bd8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x72bfc](0x72bfc.c) | `FUN_00072bfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000674e8、xmlXPathParseNCName、xmlStrEqual、FUN\_00072964、xmlXPathErr，使用字符串 "range-to"，并访问全局量 LAB\_00072ffa，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x73468](0x73468.c) | `FUN_00073468` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000674e8、FUN\_00072bfc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7362c](0x7362c.c) | `FUN_0007362c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00067a3c、FUN\_00072964、FUN\_000668a8、xmlXPathFreeCompExpr、FUN\_00071228，操作全局量 LAB\_00073676，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x73698](0x73698.c) | `xmlXPathEvalPredicate` | 实现 xmlXPathEvalPredicate：处理相关业务逻辑；调用 VectorSignedToFloat、xmlStrlen、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Internal error at %s:%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73724](0x73724.c) | `xmlXPathEvaluatePredicateResult` | 实现 xmlXPathEvaluatePredicateResult：处理相关业务逻辑；调用 FUN\_00067fb4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73734](0x73734.c) | `xmlXPathCtxtCompile` | 实现 xmlXPathCtxtCompile：处理相关业务逻辑；调用 FUN\_00067a3c、FUN\_00067b88、xmlXPathNewParserContext、FUN\_00072964、xmlXPathFreeParserContext，操作全局量 DAT\_000f72a8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x737c0](0x737c0.c) | `xmlXPathCompile` | 将调用转交给 xmlXPathCtxtCompile。 | 已注释 | — |
| [0x737c8](0x737c8.c) | `xmlXPathCompiledEval` | 实现 xmlXPathCompiledEval：处理相关业务逻辑；调用 FUN\_00071358，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x737e0](0x737e0.c) | `xmlXPathCompiledEvalToBoolean` | 将调用转交给 FUN\_00071358。 | 已注释 | — |
| [0x737e8](0x737e8.c) | `xmlXPathEvalExpr` | 实现 xmlXPathEvalExpr：处理相关业务逻辑；调用 FUN\_0007362c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x737f0](0x737f0.c) | `xmlXPathEval` | 实现 xmlXPathEval：处理相关业务逻辑；调用 \_\_xmlRaiseError、FUN\_00067b88、xmlXPathNewParserContext、FUN\_0007362c、\_\_xmlGenericError，使用字符串 "xpath.c"，并访问全局量 DAT\_000f72a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73910](0x73910.c) | `xmlXPathSetContextNode` | 实现 xmlXPathSetContextNode：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73940](0x73940.c) | `xmlXPathNodeEval` | 实现 xmlXPathNodeEval：处理相关业务逻辑；调用 xmlXPathEval，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73970](0x73970.c) | `xmlXPathEvalExpression` | 实现 xmlXPathEvalExpression：处理相关业务逻辑；调用 \_\_xmlRaiseError、FUN\_00067b88、xmlXPathNewParserContext、FUN\_0007362c、valuePop，使用字符串 "xpath.c"，并访问全局量 DAT\_000f72a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73a58](0x73a58.c) | `xmlXPathRegisterAllFunctions` | 实现 xmlXPathRegisterAllFunctions：初始化、分配或创建对象并建立所需关联；调用 xmlXPathRegisterFuncNS，使用字符串 "boolean"，并访问全局量 DAT\_000df924。 | 已确认（静态）、重点复核 | — |
| [0x73d04](0x73d04.c) | `xmlXPathNewContext` | 实现 xmlXPathNewContext：初始化、分配或创建对象并建立所需关联；调用 FUN\_00067294、memset、xmlHashCreate、xmlXPathRegisterAllFunctions，使用字符串 "creating context "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73d68](0x73d68.c) | `FUN_00073d68` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73d9c](0x73d9c.c) | `FUN_00073d9c` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x73dd8](0x73dd8.c) | `FUN_00073dd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00073d9c，使用字符串 "allocating point"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73e38](0x73e38.c) | `FUN_00073e38` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup、\_\_xmlRaiseError，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00073e98） 按原厂 ELF（Thumb）反汇编至警告点：0x73e98: 0x63e76 ldr.w r4, \[r3, #0x84\]；0x63e90 mov r3, r4；0x63e98 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x73efc](0x73efc.c) | `FUN_00073efc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff7。 | 已确认（静态）、重点复核 | — |
| [0x73f30](0x73f30.c) | `FUN_00073f30` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathCmpNodes，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73f70](0x73f70.c) | `FUN_00073f70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00073e38、xmlXPathNewString、valuePush、xmlXPathIdFunction、xmlXPathErr，使用字符串 "warning: ChildSeq not starting by /1 "，并访问全局量 LAB\_00073fae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7406c](0x7406c.c) | `FUN_0007406c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00073d9c、FUN\_00073f30，使用字符串 "allocating range"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x740d8](0x740d8.c) | `FUN_000740d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathFreeObject、FUN\_00073d9c，使用字符串 "adding location to set"，并访问全局量 LAB\_000741a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x741bc](0x741bc.c) | `xmlXPtrNewRange` | 实现 xmlXPtrNewRange：初始化、分配或创建对象并建立所需关联；调用 FUN\_0007406c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x741e0](0x741e0.c) | `xmlXPtrNewRangePoints` | 实现 xmlXPtrNewRangePoints：初始化、分配或创建对象并建立所需关联；调用 FUN\_00073d9c、FUN\_00073f30，使用字符串 "allocating range"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74264](0x74264.c) | `xmlXPtrNewRangePointNode` | 实现 xmlXPtrNewRangePointNode：初始化、分配或创建对象并建立所需关联；调用 FUN\_00073d9c、FUN\_00073f30，使用字符串 "allocating range"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x742e4](0x742e4.c) | `xmlXPtrNewRangeNodePoint` | 实现 xmlXPtrNewRangeNodePoint：初始化、分配或创建对象并建立所需关联；调用 FUN\_00073d9c、FUN\_00073f30，使用字符串 "allocating range"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74370](0x74370.c) | `xmlXPtrNewRangeNodes` | 实现 xmlXPtrNewRangeNodes：初始化、分配或创建对象并建立所需关联；调用 FUN\_00073d9c、FUN\_00073f30，使用字符串 "allocating range"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x743dc](0x743dc.c) | `xmlXPtrNewCollapsedRange` | 实现 xmlXPtrNewCollapsedRange：初始化、分配或创建对象并建立所需关联；调用 FUN\_00073d9c，使用字符串 "allocating range"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74440](0x74440.c) | `xmlXPtrNewRangeNodeObject` | 实现 xmlXPtrNewRangeNodeObject：初始化、分配或创建对象并建立所需关联；调用 FUN\_00073d9c、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_00073f30，使用字符串 "allocating range"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7452c](0x7452c.c) | `xmlXPtrLocationSetCreate` | 实现 xmlXPtrLocationSetCreate：初始化、分配或创建对象并建立所需关联；调用 FUN\_00073d9c，使用字符串 "allocating locationset"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x745c0](0x745c0.c) | `xmlXPtrLocationSetAdd` | 实现 xmlXPtrLocationSetAdd：设置、写入或发送数据；调用 FUN\_000740d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x745cc](0x745cc.c) | `xmlXPtrLocationSetMerge` | 实现 xmlXPtrLocationSetMerge：复制、移动或整理数据；调用 FUN\_000740d8，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x745f8](0x745f8.c) | `xmlXPtrLocationSetDel` | 实现 xmlXPtrLocationSetDel：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7464c](0x7464c.c) | `xmlXPtrLocationSetRemove` | 实现 xmlXPtrLocationSetRemove：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74684](0x74684.c) | `xmlXPtrFreeLocationSet` | 实现 xmlXPtrFreeLocationSet：清理、释放相关资源或注销对象；调用 xmlXPathFreeObject，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x746d8](0x746d8.c) | `xmlXPtrNewLocationSetNodes` | 实现 xmlXPtrNewLocationSetNodes：初始化、分配或创建对象并建立所需关联；调用 FUN\_00073d9c、xmlXPtrNewCollapsedRange、xmlXPtrLocationSetCreate、xmlXPtrNewRangeNodes，使用字符串 "allocating locationset"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x747d0](0x747d0.c) | `xmlXPtrNewLocationSetNodeSet` | 实现 xmlXPtrNewLocationSetNodeSet：初始化、分配或创建对象并建立所需关联；调用 FUN\_00073d9c、xmlXPtrLocationSetCreate、xmlXPtrNewCollapsedRange、FUN\_000740d8，使用字符串 "allocating locationset"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x74850](0x74850.c) | `xmlXPtrWrapLocationSet` | 实现 xmlXPtrWrapLocationSet：设置、写入或发送数据；调用 FUN\_00073d9c，使用字符串 "allocating locationset"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74f08](0x74f08.c) | `xmlXPtrRangeToFunction` | 实现 xmlXPtrRangeToFunction：处理相关业务逻辑；调用 xmlXPathErr、valuePop、xmlXPtrLocationSetCreate、xmlXPathNewNodeSet、valuePush，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75010](0x75010.c) | `xmlXPtrNewContext` | 实现 xmlXPtrNewContext：初始化、分配或创建对象并建立所需关联；调用 xmlXPathNewContext、xmlXPathRegisterFunc，使用字符串 "range-to"，并访问全局量 LAB\_00074d00\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x750dc](0x750dc.c) | `xmlXPtrEval` | 实现 xmlXPtrEval：处理相关业务逻辑；调用 xmlXPathInit、xmlXPathNewParserContext、FUN\_00073d9c、xmlXPathRoot、FUN\_00073f70，使用字符串 "allocating evaluation context"，并访问全局量 LAB\_00075194，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x755c4](0x755c4.c) | `xmlXPtrAdvanceNode` | 实现 xmlXPtrAdvanceNode：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000755de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75648](0x75648.c) | `FUN_00075648` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00073efc、xmlStrlen、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlXPtrAdvanceNode，使用字符串 "Internal error at %s:%d "，并访问全局量 LAB\_000756a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75b80](0x75b80.c) | `xmlXPtrBuildNodeList` | 实现 xmlXPtrBuildNodeList：处理相关业务逻辑；调用 xmlCopyNode、xmlAddNextSibling、xmlNewTextLen、xmlAddChild、FUN\_00073efc，使用字符串 "Internal error at %s:%d "，并访问全局量 LAB\_00075c8a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x75ff8](0x75ff8.c) | `xmlXPtrEvalRangePredicate` | 实现 xmlXPtrEvalRangePredicate：处理相关业务逻辑；调用 xmlXPathErr、valuePop、xmlXPathEvalExpr、xmlXPathFreeObject、valuePush，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x761f8](0x761f8.c) | `FUN_000761f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3ffffffe。 | 已确认（静态）、重点复核 | — |
| [0x76244](0x76244.c) | `FUN_00076244` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff7。 | 已确认（静态）、重点复核 | — |
| [0x76280](0x76280.c) | `FUN_00076280` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "Memory allocation failed : %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x762c4](0x762c4.c) | `FUN_000762c4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76308](0x76308.c) | `FUN_00076308` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDoc、xmlXPathFreeObject，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7634c](0x7634c.c) | `FUN_0007634c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_000762c4，使用字符串 "http://www.w3.org/2003/XInclude"，并访问全局量 LAB\_000763c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76500](0x76500.c) | `FUN_00076500` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlGetNsProp、xmlGetProp，使用字符串 "http://www.w3.org/2003/XInclude"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76540](0x76540.c) | `FUN_00076540` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00076500、xmlStrdup、xmlStrEqual、FUN\_000762c4、xmlNodeGetBase，使用字符串 "parse"，并访问全局量 DAT\_000c45cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76a60](0x76a60.c) | `FUN_00076a60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076ad0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76ad0](0x76ad0.c) | `FUN_00076ad0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076a60、xmlDocCopyNode，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76b0c](0x76b0c.c) | `FUN_00076b0c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlDocCopyNode、xmlAddChild、xmlNewTextLen、xmlAddNextSibling、FUN\_00076244，操作全局量 LAB\_00076d6e、LAB\_00076c08，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76f28](0x76f28.c) | `FUN_00076f28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000761f8、FUN\_00076308，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76fc0](0x76fc0.c) | `xmlXIncludeNewContext` | 实现 xmlXIncludeNewContext：初始化、分配或创建对象并建立所需关联；调用 FUN\_00076280，使用字符串 "creating XInclude context"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7702c](0x7702c.c) | `FUN_0007702c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000762c4、FUN\_00076280、xmlStrdup、FUN\_0007634c、FUN\_00076540，使用字符串 "detected a recursion in %s "，并访问全局量 LAB\_000770c2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7822c](0x7822c.c) | `xmlXIncludeFreeContext` | 实现 xmlXIncludeFreeContext：清理、释放相关资源或注销对象；调用 FUN\_00076f28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78234](0x78234.c) | `xmlXIncludeSetFlags` | 实现 xmlXIncludeSetFlags：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78244](0x78244.c) | `xmlXIncludeProcessTreeFlagsData` | 实现 xmlXIncludeProcessTreeFlagsData：解析输入并执行相应处理流程；调用 xmlXIncludeNewContext、xmlStrdup、FUN\_0007702c、FUN\_00076f28，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78298](0x78298.c) | `xmlXIncludeProcessFlagsData` | 实现 xmlXIncludeProcessFlagsData：解析输入并执行相应处理流程；调用 xmlDocGetRootElement、xmlXIncludeProcessTreeFlagsData，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x782bc](0x782bc.c) | `xmlXIncludeProcessFlags` | 将调用转交给 xmlXIncludeProcessFlagsData。 | 已注释 | — |
| [0x782c0](0x782c0.c) | `xmlXIncludeProcess` | 将调用转交给 xmlXIncludeProcessFlagsData。 | 已注释 | — |
| [0x782c8](0x782c8.c) | `xmlXIncludeProcessTreeFlags` | 实现 xmlXIncludeProcessTreeFlags：解析输入并执行相应处理流程；调用 xmlXIncludeNewContext、xmlNodeGetBase、FUN\_0007702c、FUN\_00076f28，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78318](0x78318.c) | `xmlXIncludeProcessTree` | 将调用转交给 xmlXIncludeProcessTreeFlags。 | 已注释 | — |
| [0x7831c](0x7831c.c) | `xmlXIncludeProcessNode` | 实现 xmlXIncludeProcessNode：解析输入并执行相应处理流程；调用 FUN\_0007702c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78350](0x78350.c) | `FUN_00078350` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、recv、\_\_errno\_location、\_\_xmlIOErr、poll，使用字符串 "allocating input buffer"，并访问全局量 LAB\_00078416，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x784f0](0x784f0.c) | `FUN_000784f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00078350，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78588](0x78588.c) | `FUN_00078588` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00078350，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x785e8](0x785e8.c) | `FUN_000785e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 close，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7867c](0x7867c.c) | `FUN_0007867c` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7869c](0x7869c.c) | `FUN_0007869c` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、\_\_xmlIOErr、fcntl64、connect、\_\_errno\_location，使用字符串 "socket failed "，并访问全局量 LAB\_0007878a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x787e8](0x787e8.c) | `FUN_000787e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007867c、gethostbyname、\_\_h\_errno\_location、\_\_xmlIOErr、memcpy，使用字符串 "Authoritive host not found"，并访问全局量 LAB\_00078974，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x78a14](0x78a14.c) | `FUN_00078a14` | 内部函数：作为内部辅助例程执行数据处理；调用 send、\_\_errno\_location、\_\_xmlIOErr、poll，使用字符串 "send failed "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78a98](0x78a98.c) | `FUN_00078a98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、memset、xmlParseURIRaw、strlen、xmlCharStrndup，使用字符串 "allocating context"，并访问全局量 DAT\_000d0ec4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78b7c](0x78b7c.c) | `xmlNanoHTTPCleanup` | 实现 xmlNanoHTTPCleanup：清理、释放相关资源或注销对象；操作全局量 DAT\_000f72b8、DAT\_000f72bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78bb0](0x78bb0.c) | `xmlNanoHTTPScanProxy` | 实现 xmlNanoHTTPScanProxy：解析输入并执行相应处理流程；调用 xmlParseURIRaw、\_\_xmlIOErr、strcmp、xmlFreeURI，使用字符串 "Syntax Error "，并访问全局量 DAT\_000f72b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78c5c](0x78c5c.c) | `FUN_00078c5c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getenv、xmlNanoHTTPScanProxy，使用字符串 "no\_proxy"，并访问全局量 DAT\_000f72b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78cc0](0x78cc0.c) | `xmlNanoHTTPInit` | 实现 xmlNanoHTTPInit：初始化、分配或创建对象并建立所需关联；调用 FUN\_00078c5c，操作全局量 DAT\_000f72bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78cd0](0x78cd0.c) | `xmlNanoHTTPRead` | 实现 xmlNanoHTTPRead：查询、读取或获取所需数据；调用 FUN\_00078350、memcpy，操作全局量 LAB\_00078d00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78d2c](0x78d2c.c) | `xmlNanoHTTPClose` | 实现 xmlNanoHTTPClose：清理、释放相关资源或注销对象；调用 FUN\_000785e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78d34](0x78d34.c) | `xmlNanoHTTPMethodRedir` | 实现 xmlNanoHTTPMethodRedir：处理相关业务逻辑；调用 FUN\_00078c5c、FUN\_00078a98、\_\_xmlIOErr、FUN\_000785e8、strcmp，使用字符串 "GET"，并访问全局量 DAT\_000f72bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x795e8](0x795e8.c) | `xmlNanoHTTPOpenRedir` | 实现 xmlNanoHTTPOpenRedir：初始化、分配或创建对象并建立所需关联；调用 xmlNanoHTTPMethodRedir，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79610](0x79610.c) | `xmlNanoHTTPOpen` | 实现 xmlNanoHTTPOpen：初始化、分配或创建对象并建立所需关联；调用 xmlNanoHTTPMethodRedir，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79630](0x79630.c) | `xmlNanoHTTPMethod` | 将调用转交给 xmlNanoHTTPMethodRedir，不传入参数。 | 已注释 | — |
| [0x79648](0x79648.c) | `xmlNanoHTTPFetch` | 实现 xmlNanoHTTPFetch：查询、读取或获取所需数据；调用 xmlNanoHTTPOpen、open64、FUN\_00078588、write、FUN\_000785e8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x796f0](0x796f0.c) | `xmlNanoHTTPSave` | 实现 xmlNanoHTTPSave：设置、写入或发送数据；调用 open64、FUN\_00078588、write、FUN\_000785e8、close，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79768](0x79768.c) | `xmlNanoHTTPReturnCode` | 实现 xmlNanoHTTPReturnCode：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79774](0x79774.c) | `xmlNanoHTTPAuthHeader` | 实现 xmlNanoHTTPAuthHeader：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7977c](0x7977c.c) | `xmlNanoHTTPContentLength` | 实现 xmlNanoHTTPContentLength：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79788](0x79788.c) | `xmlNanoHTTPRedir` | 实现 xmlNanoHTTPRedir：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79790](0x79790.c) | `xmlNanoHTTPEncoding` | 实现 xmlNanoHTTPEncoding：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79798](0x79798.c) | `xmlNanoHTTPMimeType` | 实现 xmlNanoHTTPMimeType：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x797a0](0x797a0.c) | `FUN_000797a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParseURIRaw、strchr、xmlFreeURI、xmlStrndup，操作全局量 DAT\_000d0ec4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7987c](0x7987c.c) | `FUN_0007987c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、recv、\_\_xmlIOErr、close、SBORROW4，使用字符串 "recv failed"，并访问全局量 LAB\_00079884，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79a18](0x79a18.c) | `xmlNanoFTPCleanup` | 实现 xmlNanoFTPCleanup：清理、释放相关资源或注销对象；操作全局量 DAT\_000f72c4、DAT\_000f72c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79a7c](0x79a7c.c) | `xmlNanoFTPProxy` | 实现 xmlNanoFTPProxy：处理相关业务逻辑；操作全局量 DAT\_000f72c4、DAT\_000f72c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79b4c](0x79b4c.c) | `xmlNanoFTPUpdateURL` | 实现 xmlNanoFTPUpdateURL：设置、写入或发送数据；调用 xmlParseURIRaw、strcmp、xmlFreeURI，操作全局量 LAB\_00079bc8、DAT\_000d0ec4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79bf8](0x79bf8.c) | `xmlNanoFTPScanProxy` | 实现 xmlNanoFTPScanProxy：解析输入并执行相应处理流程；调用 xmlParseURIRaw、\_\_xmlIOErr、strcmp、xmlFreeURI，使用字符串 "Syntax Error "，并访问全局量 DAT\_000f72c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79ca4](0x79ca4.c) | `xmlNanoFTPInit` | 实现 xmlNanoFTPInit：初始化、分配或创建对象并建立所需关联；调用 getenv、xmlNanoFTPScanProxy，使用字符串 "no\_proxy"，并访问全局量 DAT\_000f72d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79d5c](0x79d5c.c) | `xmlNanoFTPNewCtxt` | 实现 xmlNanoFTPNewCtxt：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、memset、xmlURIUnescapeString、FUN\_000797a0，使用字符串 "allocating FTP context"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79df8](0x79df8.c) | `xmlNanoFTPFreeCtxt` | 实现 xmlNanoFTPFreeCtxt：清理、释放相关资源或注销对象；调用 close，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79e58](0x79e58.c) | `xmlNanoFTPGetResponse` | 实现 xmlNanoFTPGetResponse：查询、读取或获取所需数据；调用 FUN\_0007987c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79e6c](0x79e6c.c) | `xmlNanoFTPCheckResponse` | 实现 xmlNanoFTPCheckResponse：检查条件或比较数据并返回判断结果；调用 select、\_\_xmlIOErr、FUN\_0007987c，使用字符串 "select"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79f10](0x79f10.c) | `xmlNanoFTPQuit` | 实现 xmlNanoFTPQuit：处理相关业务逻辑；调用 send、\_\_xmlIOErr，使用字符串 "send failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79f6c](0x79f6c.c) | `xmlNanoFTPConnect` | 实现 xmlNanoFTPConnect：初始化、分配或创建对象并建立所需关联；调用 memset、socket、close、getaddrinfo、freeaddrinfo，使用字符串 "gethostbyname address mismatch"，并访问全局量 DAT\_000f72c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a504](0x7a504.c) | `xmlNanoFTPConnectTo` | 实现 xmlNanoFTPConnectTo：初始化、分配或创建对象并建立所需关联；调用 xmlNanoFTPInit、xmlNanoFTPNewCtxt、xmlNanoFTPFreeCtxt、xmlNanoFTPConnect，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7a578](0x7a578.c) | `xmlNanoFTPCwd` | 实现 xmlNanoFTPCwd：处理相关业务逻辑；调用 snprintf、strlen、send、\_\_xmlIOErr、FUN\_0007987c，使用字符串 "CWD %s\\r "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a608](0x7a608.c) | `xmlNanoFTPDele` | 实现 xmlNanoFTPDele：处理相关业务逻辑；调用 snprintf、strlen、send、\_\_xmlIOErr、FUN\_0007987c，使用字符串 "DELE %s\\r "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a69c](0x7a69c.c) | `xmlNanoFTPGetConnection` | 实现 xmlNanoFTPGetConnection：查询、读取或获取所需数据；调用 memset、socket、\_\_xmlIOErr、getsockname、bind，使用字符串 "socket failed"，并访问全局量 LAB\_0007a7d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a9a8](0x7a9a8.c) | `xmlNanoFTPCloseConnection` | 实现 xmlNanoFTPCloseConnection：清理、释放相关资源或注销对象；调用 close、select、FUN\_0007987c，操作全局量 LAB\_0007aa88，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7abc0](0x7abc0.c) | `xmlNanoFTPList` | 实现 xmlNanoFTPList：处理相关业务逻辑；调用 xmlNanoFTPCwd、xmlNanoFTPGetConnection、snprintf、strlen、send，使用字符串 "LIST -L %s\\r "，并访问全局量 LAB\_0007ac16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b20c](0x7b20c.c) | `xmlNanoFTPGetSocket` | 实现 xmlNanoFTPGetSocket：查询、读取或获取所需数据；调用 xmlNanoFTPGetConnection、builtin\_strncpy、send、\_\_xmlIOErr、FUN\_0007987c，使用字符串 "TYPE I\\r "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b30c](0x7b30c.c) | `xmlNanoFTPGet` | 实现 xmlNanoFTPGet：查询、读取或获取所需数据；调用 xmlNanoFTPGetSocket、select、xmlNanoFTPCheckResponse、close、recv，使用字符串 "recv failed"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b348](0x7b348.c) | `xmlNanoFTPRead` | 实现 xmlNanoFTPRead：查询、读取或获取所需数据；调用 recv、\_\_xmlIOErr、xmlNanoFTPCloseConnection，使用字符串 "recv failed"，并访问全局量 LAB\_0007b386，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b390](0x7b390.c) | `xmlNanoFTPOpen` | 实现 xmlNanoFTPOpen：初始化、分配或创建对象并建立所需关联；调用 xmlNanoFTPInit、strncmp、xmlNanoFTPNewCtxt、xmlNanoFTPConnect、xmlNanoFTPGetSocket，使用字符串 "ftp://"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b3e0](0x7b3e0.c) | `xmlNanoFTPClose` | 实现 xmlNanoFTPClose：清理、释放相关资源或注销对象；调用 close、xmlNanoFTPQuit、xmlNanoFTPFreeCtxt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b4a4](0x7b4a4.c) | `FUN_0007b4a4` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7b4e0](0x7b4e0.c) | `FUN_0007b4e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xstat64、open64、FUN\_0007b4a4、close、read，使用字符串 "allocating catalog data"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b570](0x7b570.c) | `FUN_0007b570` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007b4a4，使用字符串 "allocating public ID"，并访问全局量 LAB\_0007b680，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b6e4](0x7b6e4.c) | `FUN_0007b6e4` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7b720](0x7b720.c) | `FUN_0007b720` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007b4a4、xmlHashCreate，使用字符串 "allocating catalog"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b794](0x7b794.c) | `FUN_0007b794` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrndup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b840](0x7b840.c) | `FUN_0007b840` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrncmp、xmlStrdup，使用字符串 "urn:publicid:"，并访问全局量 LAB\_0007b8f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b97c](0x7b97c.c) | `FUN_0007b97c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlHashLookup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b998](0x7b998.c) | `FUN_0007b998` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlNewDocNode、xmlSetProp、xmlAddChild、xmlSearchNsByHref、xmlSetNsProp，使用字符串 "nextCatalog"，并访问全局量 LAB\_0007b9be，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7bcac](0x7bcac.c) | `FUN_0007bcac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Free catalog entry "，并访问全局量 DAT\_000f72dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7bd78](0x7bd78.c) | `FUN_0007bd78` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup，操作全局量 LAB\_0007bdb0、LAB\_0007bdfe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7be20](0x7be20.c) | `FUN_0007be20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007b4a4、FUN\_0007bd78、xmlStrdup，使用字符串 "allocating catalog entry"，并访问全局量 LAB\_0007be66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7bee8](0x7bee8.c) | `FUN_0007bee8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlGetProp、FUN\_0007b6e4、xmlNodeGetBase、xmlBuildURI、\_\_xmlGenericError，使用字符串 "%s entry lacks \\'%s\\' "，并访问全局量 LAB\_0007bfb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c098](0x7c098.c) | `FUN_0007c098` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN\_0007bee8、xmlGetProp、FUN\_0007b6e4、xmlGetNsProp，使用字符串 "urn:oasis:names:tc:entity:xmlns:xml:catalog"，并访问全局量 LAB\_0007c160，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c438](0x7c438.c) | `FUN_0007c438` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007bd78、xmlHashLookup，操作全局量 LAB\_0007c49a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c4b4](0x7c4b4.c) | `FUN_0007c4b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007be20、FUN\_0007b4e0、FUN\_0007c554，操作全局量 DAT\_000f65c8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c554](0x7c554.c) | `FUN_0007c554` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN\_0007b794、xmlStrEqual、FUN\_0007b570、FUN\_0007bd78，使用字符串 "SYSTEM"，并访问全局量 LAB\_0007c584，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7cc10](0x7cc10.c) | `FUN_0007cc10` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 getenv、xmlNewRMutex，使用字符串 "XML\_DEBUG\_CATALOG"，并访问全局量 DAT\_000f72dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7cc40](0x7cc40.c) | `FUN_0007cc40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007cc10、xmlRMutexLock、getenv、FUN\_0007b720、xmlStrndup，使用字符串 "XML\_DEBUG\_CATALOG"，并访问全局量 DAT\_000f72e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7cd70](0x7cd70.c) | `xmlFreeCatalog` | 实现 xmlFreeCatalog：清理、释放相关资源或注销对象；调用 FUN\_0007bcac、xmlHashFree，操作全局量 LAB\_0007cd90、LAB\_0007bd40\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7cdb8](0x7cdb8.c) | `xmlConvertSGMLCatalog` | 实现 xmlConvertSGMLCatalog：转换、编码或序列化数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlHashScan，使用字符串 "Converting SGML catalog to XML "，并访问全局量 DAT\_000f72dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ce08](0x7ce08.c) | `xmlParseCatalogFile` | 实现 xmlParseCatalogFile：解析输入并执行相应处理流程；调用 xmlNewParserCtxt、\_\_xmlDefaultSAXHandler、xmlParserInputBufferCreateFilename、xmlNewInputStream、xmlFreeParserCtxt，使用字符串 "out of memory "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ced0](0x7ced0.c) | `FUN_0007ced0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlRMutexLock、xmlRMutexUnlock、xmlHashLookup、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Found %s in file hash "，并访问全局量 DAT\_000f72e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d184](0x7d184.c) | `FUN_0007d184` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007b6e4、xmlStrEqual、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlStrdup，使用字符串 "Detected recursion in catalog %s "，并访问全局量 LAB\_0007d480，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7d568](0x7d568.c) | `FUN_0007d568` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007bd78、xmlStrncmp、FUN\_0007b840、FUN\_0007d71c、\_\_xmlGenericError，使用字符串 "urn:publicid:"，并访问全局量 DAT\_000f72dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d71c](0x7d71c.c) | `FUN_0007d71c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d568，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d738](0x7d738.c) | `FUN_0007d738` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrncmp、FUN\_0007b840、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007d568，使用字符串 "urn:publicid:"，并访问全局量 DAT\_000f72dc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7da64](0x7da64.c) | `xmlLoadSGMLSuperCatalog` | 实现 xmlLoadSGMLSuperCatalog：查询、读取或获取所需数据；调用 FUN\_0007b4e0、FUN\_0007b720、FUN\_0007c554、xmlFreeCatalog，操作全局量 DAT\_000f65c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dacc](0x7dacc.c) | `xmlLoadACatalog` | 实现 xmlLoadACatalog：查询、读取或获取所需数据；调用 FUN\_0007b4e0、FUN\_0007b720、FUN\_0007be20、FUN\_0007c554、xmlFreeCatalog，操作全局量 LAB\_0007db0e、LAB\_0007db4e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7db8c](0x7db8c.c) | `xmlACatalogResolveSystem` | 实现 xmlACatalogResolveSystem：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007d568、FUN\_0007b97c、xmlStrdup，使用字符串 "Resolve sysID %s "，并访问全局量 DAT\_000f72dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dbf4](0x7dbf4.c) | `xmlACatalogResolvePublic` | 实现 xmlACatalogResolvePublic：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007d568、FUN\_0007c438、xmlStrdup，使用字符串 "Resolve pubID %s "，并访问全局量 DAT\_000f72dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dc5c](0x7dc5c.c) | `xmlACatalogResolve` | 实现 xmlACatalogResolve：解析输入并执行相应处理流程；调用 block、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007d568、FUN\_0007c438，使用字符串 "Resolve: pubID %s sysID %s "，并访问全局量 DAT\_000f72dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dd28](0x7dd28.c) | `xmlACatalogResolveURI` | 实现 xmlACatalogResolveURI：解析输入并执行相应处理流程；调用 block、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007d738、FUN\_0007b97c，使用字符串 "Resolve URI %s "，并访问全局量 DAT\_000f72dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dd94](0x7dd94.c) | `xmlACatalogDump` | 实现 xmlACatalogDump：输出日志或调试信息；调用 xmlHashScan、xmlNewDoc、xmlNewDtd、xmlAddChild、xmlNewNs，使用字符串 "catalog"，并访问全局量 LAB\_0007ca90\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7de70](0x7de70.c) | `xmlACatalogAdd` | 实现 xmlACatalogAdd：设置、写入或发送数据；调用 xmlStrEqual、FUN\_0007be20、xmlHashCreate、xmlHashAddEntry、FUN\_0007ced0，使用字符串 "SYSTEM"，并访问全局量 DAT\_000d1454，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e244](0x7e244.c) | `xmlACatalogRemove` | 实现 xmlACatalogRemove：清理、释放相关资源或注销对象；调用 FUN\_0007ced0、xmlStrEqual、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlHashRemoveEntry，使用字符串 "Removing element %s from catalog "，并访问全局量 DAT\_000f72dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e31c](0x7e31c.c) | `xmlNewCatalog` | 实现 xmlNewCatalog：初始化、分配或创建对象并建立所需关联；调用 FUN\_0007b720、xmlHashCreate，操作全局量 DAT\_000f65c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e358](0x7e358.c) | `xmlCatalogIsEmpty` | 实现 xmlCatalogIsEmpty：检查条件或比较数据并返回判断结果；调用 xmlHashSize，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e398](0x7e398.c) | `xmlInitializeCatalog` | 实现 xmlInitializeCatalog：初始化、分配或创建对象并建立所需关联；调用 FUN\_0007cc40，操作全局量 DAT\_000f72e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e3ac](0x7e3ac.c) | `xmlLoadCatalog` | 实现 xmlLoadCatalog：查询、读取或获取所需数据；调用 FUN\_0007cc10、xmlRMutexLock、xmlLoadACatalog、xmlRMutexUnlock、FUN\_0007c4b4，操作全局量 DAT\_000f72e4、DAT\_000f72e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e408](0x7e408.c) | `xmlLoadCatalogs` | 实现 xmlLoadCatalogs：查询、读取或获取所需数据；调用 xmlStrndup、xmlLoadCatalog，操作全局量 LAB\_0007e442，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7e4ac](0x7e4ac.c) | `xmlCatalogCleanup` | 实现 xmlCatalogCleanup：清理、释放相关资源或注销对象；调用 xmlRMutexLock、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlHashFree、xmlFreeCatalog，使用字符串 "Catalogs cleanup "，并访问全局量 DAT\_000f72e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e52c](0x7e52c.c) | `xmlCatalogResolveSystem` | 实现 xmlCatalogResolveSystem：解析输入并执行相应处理流程；调用 FUN\_0007cc40、xmlACatalogResolveSystem，操作全局量 DAT\_000f72e4、DAT\_000f72e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e558](0x7e558.c) | `xmlCatalogResolvePublic` | 实现 xmlCatalogResolvePublic：解析输入并执行相应处理流程；调用 FUN\_0007cc40、xmlACatalogResolvePublic，操作全局量 DAT\_000f72e4、DAT\_000f72e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e584](0x7e584.c) | `xmlCatalogResolve` | 实现 xmlCatalogResolve：解析输入并执行相应处理流程；调用 FUN\_0007cc40、xmlACatalogResolve，操作全局量 DAT\_000f72e4、DAT\_000f72e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e5bc](0x7e5bc.c) | `xmlCatalogResolveURI` | 实现 xmlCatalogResolveURI：解析输入并执行相应处理流程；调用 FUN\_0007cc40、xmlACatalogResolveURI，操作全局量 DAT\_000f72e4、DAT\_000f72e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e5e8](0x7e5e8.c) | `xmlCatalogDump` | 实现 xmlCatalogDump：输出日志或调试信息；调用 FUN\_0007cc40、xmlACatalogDump，操作全局量 DAT\_000f72e4、DAT\_000f72e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e618](0x7e618.c) | `xmlCatalogAdd` | 实现 xmlCatalogAdd：设置、写入或发送数据；调用 FUN\_0007cc10、xmlRMutexLock、xmlStrEqual、FUN\_0007b720、FUN\_0007be20，使用字符串 "catalog"，并访问全局量 DAT\_000f72e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e6c0](0x7e6c0.c) | `xmlCatalogRemove` | 实现 xmlCatalogRemove：清理、释放相关资源或注销对象；调用 FUN\_0007cc40、xmlRMutexLock、xmlACatalogRemove、xmlRMutexUnlock，操作全局量 DAT\_000f72e4、DAT\_000f72e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e6f8](0x7e6f8.c) | `xmlCatalogConvert` | 实现 xmlCatalogConvert：转换、编码或序列化数据；调用 FUN\_0007cc40、xmlRMutexLock、xmlConvertSGMLCatalog、xmlRMutexUnlock，操作全局量 DAT\_000f72e4、DAT\_000f72e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e72c](0x7e72c.c) | `xmlCatalogGetDefaults` | 返回全局数据 DAT\_000f65cc。 | 已注释 | — |
| [0x7e738](0x7e738.c) | `xmlCatalogSetDefaults` | 实现 xmlCatalogSetDefaults：设置、写入或发送数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Disabling catalog usage "，并访问全局量 DAT\_000f72dc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7e7c0](0x7e7c0.c) | `xmlCatalogSetDefaultPrefer` | 实现 xmlCatalogSetDefaultPrefer：设置、写入或发送数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Setting catalog preference to PUBLIC "，并访问全局量 DAT\_000f65c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e820](0x7e820.c) | `xmlCatalogSetDebug` | 实现 xmlCatalogSetDebug：输出日志或调试信息；操作全局量 DAT\_000f72dc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e834](0x7e834.c) | `xmlCatalogFreeLocal` | 实现 xmlCatalogFreeLocal：清理、释放相关资源或注销对象；调用 FUN\_0007cc40、FUN\_0007bcac，操作全局量 DAT\_000f72e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7e860](0x7e860.c) | `xmlCatalogAddLocal` | 实现 xmlCatalogAddLocal：设置、写入或发送数据；调用 FUN\_0007cc40、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007be20，使用字符串 "Adding document catalog %s "，并访问全局量 DAT\_000f72e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e8d8](0x7e8d8.c) | `xmlCatalogLocalResolve` | 实现 xmlCatalogLocalResolve：解析输入并执行相应处理流程；调用 FUN\_0007cc40、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007d568，使用字符串 "Local Resolve: sysID %s "，并访问全局量 DAT\_000f72e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e974](0x7e974.c) | `xmlCatalogLocalResolveURI` | 实现 xmlCatalogLocalResolveURI：解析输入并执行相应处理流程；调用 FUN\_0007cc40、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007d738，使用字符串 "Resolve URI %s "，并访问全局量 DAT\_000f72e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e9cc](0x7e9cc.c) | `xmlCatalogGetSystem` | 实现 xmlCatalogGetSystem：查询、读取或获取所需数据；调用 FUN\_0007cc40、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007d568、snprintf，使用字符串 "Use of deprecated xmlCatalogGetSystem() call "，并访问全局量 DAT\_000f72e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ea68](0x7ea68.c) | `xmlCatalogGetPublic` | 实现 xmlCatalogGetPublic：查询、读取或获取所需数据；调用 FUN\_0007cc40、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_0007d568、snprintf，使用字符串 "Use of deprecated xmlCatalogGetPublic() call "，并访问全局量 DAT\_000f72e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7eb04](0x7eb04.c) | `xmlInitGlobals` | 实现 xmlInitGlobals：初始化、分配或创建对象并建立所需关联；调用 xmlNewMutex，操作全局量 DAT\_000f7ac8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7eb1c](0x7eb1c.c) | `xmlCleanupGlobals` | 实现 xmlCleanupGlobals：清理、释放相关资源或注销对象；调用 xmlFreeMutex，操作全局量 DAT\_000f7ac8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7eb3c](0x7eb3c.c) | `xmlInitializeGlobalState` | 实现 xmlInitializeGlobalState：初始化、分配或创建对象并建立所需关联；调用 xmlNewMutex、xmlMutexLock、initdocbDefaultSAXHandler、inithtmlDefaultSAXHandler、initxmlDefaultSAXHandler，使用字符串 "20904"，并访问全局量 DAT\_000f7ac8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ecb8](0x7ecb8.c) | `xmlThrDefSetGenericErrorFunc` | 实现 xmlThrDefSetGenericErrorFunc：输出日志或调试信息；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f65f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ed00](0x7ed00.c) | `xmlThrDefSetStructuredErrorFunc` | 实现 xmlThrDefSetStructuredErrorFunc：输出日志或调试信息；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7ae8。 | 已确认（静态）、重点复核 | — |
| [0x7ed24](0x7ed24.c) | `xmlRegisterNodeDefault` | 实现 xmlRegisterNodeDefault：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ed50](0x7ed50.c) | `xmlThrDefRegisterNodeDefault` | 实现 xmlThrDefRegisterNodeDefault：初始化、分配或创建对象并建立所需关联；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7af4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ed84](0x7ed84.c) | `xmlDeregisterNodeDefault` | 实现 xmlDeregisterNodeDefault：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7edb0](0x7edb0.c) | `xmlThrDefDeregisterNodeDefault` | 实现 xmlThrDefDeregisterNodeDefault：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7af8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ede4](0x7ede4.c) | `xmlThrDefParserInputBufferCreateFilenameDefault` | 实现 xmlThrDefParserInputBufferCreateFilenameDefault：初始化、分配或创建对象并建立所需关联；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7afc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ee20](0x7ee20.c) | `xmlThrDefOutputBufferCreateFilenameDefault` | 实现 xmlThrDefOutputBufferCreateFilenameDefault：初始化、分配或创建对象并建立所需关联；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7b00，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ee5c](0x7ee5c.c) | `__docbDefaultSAXHandler` | 实现 \_\_docbDefaultSAXHandler：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ee80](0x7ee80.c) | `__htmlDefaultSAXHandler` | 实现 \_\_htmlDefaultSAXHandler：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eea4](0x7eea4.c) | `__xmlLastError` | 实现 \_\_xmlLastError：输出日志或调试信息；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eec8](0x7eec8.c) | `__oldXMLWDcompatibility` | 实现 \_\_oldXMLWDcompatibility：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eeec](0x7eeec.c) | `__xmlBufferAllocScheme` | 实现 \_\_xmlBufferAllocScheme：初始化、分配或创建对象并建立所需关联；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ef10](0x7ef10.c) | `xmlThrDefBufferAllocScheme` | 实现 xmlThrDefBufferAllocScheme：初始化、分配或创建对象并建立所需关联；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f65d0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ef38](0x7ef38.c) | `__xmlDefaultBufferSize` | 实现 \_\_xmlDefaultBufferSize：检查条件或比较数据并返回判断结果；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ef5c](0x7ef5c.c) | `xmlThrDefDefaultBufferSize` | 实现 xmlThrDefDefaultBufferSize：检查条件或比较数据并返回判断结果；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f65d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ef84](0x7ef84.c) | `__xmlDefaultSAXHandler` | 实现 \_\_xmlDefaultSAXHandler：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7efa8](0x7efa8.c) | `__xmlDefaultSAXLocator` | 实现 \_\_xmlDefaultSAXLocator：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7efcc](0x7efcc.c) | `__xmlDoValidityCheckingDefaultValue` | 实现 \_\_xmlDoValidityCheckingDefaultValue：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eff0](0x7eff0.c) | `xmlThrDefDoValidityCheckingDefaultValue` | 实现 xmlThrDefDoValidityCheckingDefaultValue：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7acc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f010](0x7f010.c) | `__xmlGenericError` | 实现 \_\_xmlGenericError：输出日志或调试信息；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f034](0x7f034.c) | `__xmlStructuredError` | 实现 \_\_xmlStructuredError：输出日志或调试信息；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f058](0x7f058.c) | `__xmlGenericErrorContext` | 实现 \_\_xmlGenericErrorContext：输出日志或调试信息；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f07c](0x7f07c.c) | `__xmlStructuredErrorContext` | 实现 \_\_xmlStructuredErrorContext：输出日志或调试信息；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f0a0](0x7f0a0.c) | `__xmlGetWarningsDefaultValue` | 实现 \_\_xmlGetWarningsDefaultValue：查询、读取或获取所需数据；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f0c4](0x7f0c4.c) | `xmlThrDefGetWarningsDefaultValue` | 实现 xmlThrDefGetWarningsDefaultValue：查询、读取或获取所需数据；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f65d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f0ec](0x7f0ec.c) | `__xmlIndentTreeOutput` | 实现 \_\_xmlIndentTreeOutput：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f110](0x7f110.c) | `xmlThrDefIndentTreeOutput` | 实现 xmlThrDefIndentTreeOutput：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f65dc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f138](0x7f138.c) | `__xmlTreeIndentString` | 实现 \_\_xmlTreeIndentString：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f15c](0x7f15c.c) | `xmlThrDefTreeIndentString` | 实现 xmlThrDefTreeIndentString：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f6610，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f184](0x7f184.c) | `__xmlKeepBlanksDefaultValue` | 实现 \_\_xmlKeepBlanksDefaultValue：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f1a8](0x7f1a8.c) | `xmlThrDefKeepBlanksDefaultValue` | 实现 xmlThrDefKeepBlanksDefaultValue：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f65e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f1d0](0x7f1d0.c) | `__xmlLineNumbersDefaultValue` | 实现 \_\_xmlLineNumbersDefaultValue：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f1f4](0x7f1f4.c) | `xmlThrDefLineNumbersDefaultValue` | 实现 xmlThrDefLineNumbersDefaultValue：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7ad0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f214](0x7f214.c) | `__xmlLoadExtDtdDefaultValue` | 实现 \_\_xmlLoadExtDtdDefaultValue：查询、读取或获取所需数据；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f238](0x7f238.c) | `xmlThrDefLoadExtDtdDefaultValue` | 实现 xmlThrDefLoadExtDtdDefaultValue：查询、读取或获取所需数据；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7ad4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f258](0x7f258.c) | `__xmlParserDebugEntities` | 实现 \_\_xmlParserDebugEntities：输出日志或调试信息；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f27c](0x7f27c.c) | `xmlThrDefParserDebugEntities` | 实现 xmlThrDefParserDebugEntities：输出日志或调试信息；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7ad8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f29c](0x7f29c.c) | `__xmlParserVersion` | 实现 \_\_xmlParserVersion：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f2bc](0x7f2bc.c) | `__xmlPedanticParserDefaultValue` | 实现 \_\_xmlPedanticParserDefaultValue：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f2e0](0x7f2e0.c) | `xmlThrDefPedanticParserDefaultValue` | 实现 xmlThrDefPedanticParserDefaultValue：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7adc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f300](0x7f300.c) | `__xmlSaveNoEmptyTags` | 实现 \_\_xmlSaveNoEmptyTags：检查条件或比较数据并返回判断结果；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f324](0x7f324.c) | `xmlThrDefSaveNoEmptyTags` | 实现 xmlThrDefSaveNoEmptyTags：检查条件或比较数据并返回判断结果；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7ae0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f344](0x7f344.c) | `__xmlSubstituteEntitiesDefaultValue` | 实现 \_\_xmlSubstituteEntitiesDefaultValue：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f368](0x7f368.c) | `xmlThrDefSubstituteEntitiesDefaultValue` | 实现 xmlThrDefSubstituteEntitiesDefaultValue：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT\_000f7ac8、DAT\_000f7ae4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f388](0x7f388.c) | `__xmlRegisterNodeDefaultValue` | 实现 \_\_xmlRegisterNodeDefaultValue：初始化、分配或创建对象并建立所需关联；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f3ac](0x7f3ac.c) | `__xmlDeregisterNodeDefaultValue` | 实现 \_\_xmlDeregisterNodeDefaultValue：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f3d0](0x7f3d0.c) | `__xmlParserInputBufferCreateFilenameValue` | 实现 \_\_xmlParserInputBufferCreateFilenameValue：初始化、分配或创建对象并建立所需关联；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f3f4](0x7f3f4.c) | `__xmlOutputBufferCreateFilenameValue` | 实现 \_\_xmlOutputBufferCreateFilenameValue：初始化、分配或创建对象并建立所需关联；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f418](0x7f418.c) | `FUN_0007f418` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_key\_create、pthread\_self、\_\_xmlInitializeDict，操作全局量 DAT\_000f7b40、DAT\_000f7b44。 | 已确认（静态）、重点复核 | — |
| [0x7f440](0x7f440.c) | `FUN_0007f440` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7f4e0](0x7f4e0.c) | `xmlNewMutex` | 实现 xmlNewMutex：执行同步、等待或加解锁操作；调用 malloc、pthread\_mutex\_init，操作全局量 DAT\_000f6780，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f508](0x7f508.c) | `xmlFreeMutex` | 实现 xmlFreeMutex：执行同步、等待或加解锁操作；调用 pthread\_mutex\_destroy、free，操作全局量 DAT\_000f6780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f534](0x7f534.c) | `xmlMutexLock` | 实现 xmlMutexLock：执行同步、等待或加解锁操作；调用 pthread\_mutex\_lock，操作全局量 DAT\_000f6780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f548](0x7f548.c) | `xmlMutexUnlock` | 实现 xmlMutexUnlock：执行同步、等待或加解锁操作；调用 pthread\_mutex\_unlock，操作全局量 DAT\_000f6780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f55c](0x7f55c.c) | `xmlNewRMutex` | 实现 xmlNewRMutex：执行同步、等待或加解锁操作；调用 malloc、pthread\_mutex\_init、pthread\_cond\_init，操作全局量 DAT\_000f6780，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f590](0x7f590.c) | `xmlFreeRMutex` | 实现 xmlFreeRMutex：执行同步、等待或加解锁操作；调用 pthread\_mutex\_destroy、pthread\_cond\_destroy、free，操作全局量 DAT\_000f6780，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f5c4](0x7f5c4.c) | `xmlRMutexLock` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x7f5d8](0x7f5d8.c) | `xmlRMutexUnlock` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x7f5ec](0x7f5ec.c) | `__xmlGlobalInitMutexLock` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | — |
| [0x7f610](0x7f610.c) | `__xmlGlobalInitMutexUnlock` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | — |
| [0x7f634](0x7f634.c) | `__xmlGlobalInitMutexDestroy` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7f638](0x7f638.c) | `xmlGetGlobalState` | 实现 xmlGetGlobalState：查询、读取或获取所需数据；调用 pthread\_once、pthread\_getspecific、calloc、xmlInitializeGlobalState、pthread\_setspecific，使用字符串 "xmlGetGlobalState: out of memory "，并访问全局量 DAT\_000f6780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f6a4](0x7f6a4.c) | `xmlGetThreadId` | 实现 xmlGetThreadId：查询、读取或获取所需数据；调用 pthread\_self，操作全局量 DAT\_000f6780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f6b8](0x7f6b8.c) | `xmlIsMainThread` | 实现 xmlIsMainThread：检查条件或比较数据并返回判断结果；调用 block、pthread\_once、pthread\_self，操作全局量 DAT\_000f6780、DAT\_000f7b60，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f85c](0x7f85c.c) | `xmlLockLibrary` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7f860](0x7f860.c) | `xmlUnlockLibrary` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7f864](0x7f864.c) | `xmlInitThreads` | 实现 xmlInitThreads：初始化、分配或创建对象并建立所需关联；调用 block，操作全局量 DAT\_000f6780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f9e4](0x7f9e4.c) | `xmlCleanupThreads` | 实现 xmlCleanupThreads：清理、释放相关资源或注销对象；调用 pthread\_key\_delete，操作全局量 DAT\_000f6780、DAT\_000f7b40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fa30](0x7fa30.c) | `FUN_0007fa30` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7fa6c](0x7fa6c.c) | `FUN_0007fa6c` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7faa8](0x7faa8.c) | `FUN_0007faa8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007fa6c、builtin\_strncpy，使用字符串 "allocating buffer"，并访问全局量 LAB\_0007fb5e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fc34](0x7fc34.c) | `FUN_0007fc34` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fc78](0x7fc78.c) | `FUN_0007fc78` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7fcb8](0x7fcb8.c) | `FUN_0007fcb8` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7fcf4](0x7fcf4.c) | `FUN_0007fcf4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007fa6c、FUN\_0007fa30，使用字符串 "adding node to stack"，并访问全局量 LAB\_0007fdb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fdd8](0x7fdd8.c) | `FUN_0007fdd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007fa30、memset，使用字符串 "freeing context"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fe5c](0x7fe5c.c) | `FUN_0007fe5c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fe94](0x7fe94.c) | `FUN_0007fe94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fa30、stack、FUN\_0007fe5c，使用字符串 "searching namespaces stack (c14n)"，并访问全局量 LAB\_0007ff18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ff8c](0x7ff8c.c) | `FUN_0007ff8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fa30、stack、FUN\_0007fe5c，使用字符串 "searching namespaces stack (exc c14n)"，并访问全局量 LAB\_0007ffc0，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00080014） 按原厂 ELF（Thumb）反汇编至警告点：0x80014: 0x70014 bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x800f8](0x800f8.c) | `FUN_000800f8` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT\_000c5314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8012c](0x8012c.c) | `FUN_0008012c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fa30、xmlOutputBufferWriteString、xmlBufWriteQuotedString，使用字符串 "writing namespaces"，并访问全局量 DAT\_000d1c08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x802c0](0x802c0.c) | `FUN_000802c0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlHasNsProp，使用字符串 "http://www.w3.org/XML/1998/namespace"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x80308](0x80308.c) | `FUN_00080308` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x80354](0x80354.c) | `FUN_00080354` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007fa30、FUN\_00080394，使用字符串 "processing node list"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x80394](0x80394.c) | `FUN_00080394` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007fa30、FUN\_00080308、FUN\_0007faa8、FUN\_0007fcb8、xmlOutputBufferWriteString，使用字符串 "processing node"，并访问全局量 DAT\_000d1f3c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x81218](0x81218.c) | `xmlC14NExecute` | 实现 xmlC14NExecute：解析输入并执行相应处理流程；调用 FUN\_0007fa30、FUN\_0007fa6c、FUN\_00080394、FUN\_0007fcb8、FUN\_0007fdd8，使用字符串 "executing c14n"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x813d0](0x813d0.c) | `xmlC14NDocSaveTo` | 将调用转交给 xmlC14NExecute。 | 已注释 | — |
| [0x813f4](0x813f4.c) | `xmlC14NDocDumpMemory` | 实现 xmlC14NDocDumpMemory：输出日志或调试信息；调用 FUN\_0007fa30、xmlAllocOutputBuffer、FUN\_0007fa6c、xmlC14NExecute、FUN\_0007fcb8，使用字符串 "dumping doc to memory"，并访问全局量 LAB\_00080270\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x814b8](0x814b8.c) | `xmlC14NDocSave` | 实现 xmlC14NDocSave：设置、写入或发送数据；调用 FUN\_0007fa30、xmlOutputBufferCreateFilename、FUN\_0007fcb8、xmlC14NExecute、xmlOutputBufferClose，使用字符串 "saving doc"，并访问全局量 LAB\_00080270\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81544](0x81544.c) | `FUN_00081544` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8155c](0x8155c.c) | `FUN_0008155c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008156c、LAB\_0008159c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x815a8](0x815a8.c) | `xmlStrndup` | 实现 xmlStrndup：处理相关业务逻辑；调用 xmlErrMemory、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81600](0x81600.c) | `xmlStrdup` | 实现 xmlStrdup：处理相关业务逻辑；调用 xmlStrndup，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81608](0x81608.c) | `xmlCharStrndup` | 实现 xmlCharStrndup：处理相关业务逻辑；调用 xmlErrMemory，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81664](0x81664.c) | `xmlCharStrdup` | 实现 xmlCharStrdup：处理相关业务逻辑；调用 xmlCharStrndup，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81680](0x81680.c) | `xmlStrcmp` | 实现 xmlStrcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x816b0](0x816b0.c) | `xmlStrEqual` | 实现 xmlStrEqual：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x816d8](0x816d8.c) | `xmlStrQEqual` | 实现 xmlStrQEqual：检查条件或比较数据并返回判断结果；操作全局量 LAB\_000816fa，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81748](0x81748.c) | `xmlStrncmp` | 实现 xmlStrncmp：处理相关业务逻辑；调用 SBORROW4、strncmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81770](0x81770.c) | `xmlStrcasecmp` | 实现 xmlStrcasecmp：处理相关业务逻辑；操作全局量 DAT\_000d2228，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x817ac](0x817ac.c) | `xmlStrncasecmp` | 实现 xmlStrncasecmp：处理相关业务逻辑；调用 SBORROW4，操作全局量 DAT\_000d2228，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x817f0](0x817f0.c) | `xmlStrchr` | 实现 xmlStrchr：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81808](0x81808.c) | `xmlStrstr` | 实现 xmlStrstr：处理相关业务逻辑；调用 FUN\_00081544、SBORROW4、strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81854](0x81854.c) | `xmlStrcasestr` | 实现 xmlStrcasestr：处理相关业务逻辑；调用 FUN\_00081544、xmlStrncasecmp，操作全局量 DAT\_000d2228，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x818a8](0x818a8.c) | `xmlStrsub` | 实现 xmlStrsub：处理相关业务逻辑；调用 xmlStrndup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x818ec](0x818ec.c) | `xmlStrlen` | 实现 xmlStrlen：处理相关业务逻辑；调用 FUN\_00081544，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x818f4](0x818f4.c) | `xmlStrncat` | 实现 xmlStrncat：处理相关业务逻辑；调用 xmlStrndup、FUN\_00081544、xmlErrMemory、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81978](0x81978.c) | `xmlStrncatNew` | 实现 xmlStrncatNew：初始化、分配或创建对象并建立所需关联；调用 FUN\_00081544、xmlStrndup、xmlErrMemory、memcpy，操作全局量 LAB\_000819ea，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81a20](0x81a20.c) | `xmlStrcat` | 实现 xmlStrcat：处理相关业务逻辑；调用 xmlStrndup、xmlStrncat，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81a4c](0x81a4c.c) | `xmlStrPrintf` | 实现 xmlStrPrintf：处理相关业务逻辑；调用 vsnprintf，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81a88](0x81a88.c) | `xmlStrVPrintf` | 实现 xmlStrVPrintf：处理相关业务逻辑；调用 vsnprintf，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81ab0](0x81ab0.c) | `xmlUTF8Size` | 实现 xmlUTF8Size：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81ad8](0x81ad8.c) | `xmlUTF8Charcmp` | 实现 xmlUTF8Charcmp：处理相关业务逻辑；调用 strncmp，操作全局量 LAB\_00081b04，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81b20](0x81b20.c) | `xmlUTF8Strlen` | 实现 xmlUTF8Strlen：处理相关业务逻辑；操作全局量 LAB\_00081b2c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81b90](0x81b90.c) | `xmlGetUTF8Char` | 实现 xmlGetUTF8Char：查询、读取或获取所需数据；操作全局量 LAB\_00081bde、LAB\_00081be8，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x81c74](0x81c74.c) | `xmlCheckUTF8` | 实现 xmlCheckUTF8：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81d1c](0x81d1c.c) | `xmlUTF8Strsize` | 实现 xmlUTF8Strsize：处理相关业务逻辑；调用 FUN\_0008155c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81d2c](0x81d2c.c) | `xmlUTF8Strndup` | 实现 xmlUTF8Strndup：处理相关业务逻辑；调用 FUN\_0008155c、\_\_xmlGenericError、\_\_xmlGenericErrorContext、memcpy，使用字符串 "malloc of %ld byte failed "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81d94](0x81d94.c) | `xmlUTF8Strpos` | 实现 xmlUTF8Strpos：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81df8](0x81df8.c) | `xmlUTF8Strloc` | 实现 xmlUTF8Strloc：处理相关业务逻辑；调用 FUN\_0008155c、SBORROW4、strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81e80](0x81e80.c) | `xmlUTF8Strsub` | 实现 xmlUTF8Strsub：处理相关业务逻辑；调用 xmlUTF8Strndup，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81ed4](0x81ed4.c) | `xmlEscapeFormatString` | 实现 xmlEscapeFormatString：转换、编码或序列化数据；调用 xmlErrMemory，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81f7c](0x81f7c.c) | `FUN_00081f7c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlSimpleError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81fa0](0x81fa0.c) | `FUN_00081fa0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlSimpleError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81fc8](0x81fc8.c) | `FUN_00081fc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00081f7c，使用字符串 "buffer error: text too long "，并访问全局量 LAB\_00082094，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x820b4](0x820b4.c) | `xmlBufCreate` | 实现 xmlBufCreate：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、\_\_xmlDefaultBufferSize、\_\_xmlBufferAllocScheme、FUN\_00081f7c，使用字符串 "creating buffer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8214c](0x8214c.c) | `xmlBufCreateSize` | 实现 xmlBufCreateSize：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、\_\_xmlBufferAllocScheme、FUN\_00081f7c，使用字符串 "creating buffer"，并访问全局量 LAB\_00082180，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x821ec](0x821ec.c) | `xmlBufDetach` | 实现 xmlBufDetach：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82210](0x82210.c) | `xmlBufCreateStatic` | 实现 xmlBufCreateStatic：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError，使用字符串 "creating buffer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82280](0x82280.c) | `xmlBufGetAllocationScheme` | 实现 xmlBufGetAllocationScheme：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8228c](0x8228c.c) | `xmlBufSetAllocationScheme` | 实现 xmlBufSetAllocationScheme：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x822c8](0x822c8.c) | `xmlBufFree` | 实现 xmlBufFree：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82320](0x82320.c) | `xmlBufEmpty` | 实现 xmlBufEmpty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe、0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0x823b0](0x823b0.c) | `xmlBufShrink` | 实现 xmlBufShrink：处理相关业务逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8246c](0x8246c.c) | `xmlBufGrow` | 实现 xmlBufGrow：处理相关业务逻辑；调用 FUN\_00081fc8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8249c](0x8249c.c) | `xmlBufInflate` | 实现 xmlBufInflate：处理相关业务逻辑；调用 FUN\_00081fc8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x824c0](0x824c0.c) | `xmlBufDump` | 实现 xmlBufDump：输出日志或调试信息；调用 fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82520](0x82520.c) | `xmlBufContent` | 实现 xmlBufContent：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82530](0x82530.c) | `xmlBufEnd` | 实现 xmlBufEnd：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82568](0x82568.c) | `xmlBufAddLen` | 实现 xmlBufAddLen：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7ffffffe、0x7fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x825d8](0x825d8.c) | `xmlBufErase` | 实现 xmlBufErase：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7ffffffe、0x7fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82640](0x82640.c) | `xmlBufLength` | 实现 xmlBufLength：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82678](0x82678.c) | `xmlBufUse` | 实现 xmlBufUse：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x826b0](0x826b0.c) | `xmlBufAvail` | 实现 xmlBufAvail：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x826f0](0x826f0.c) | `xmlBufIsEmpty` | 实现 xmlBufIsEmpty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8272c](0x8272c.c) | `xmlBufResize` | 实现 xmlBufResize：处理相关业务逻辑；调用 FUN\_00081f7c、memmove、memcpy，使用字符串 "buffer error: text too long "，并访问全局量 LAB\_000827bc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x828d0](0x828d0.c) | `xmlBufAdd` | 实现 xmlBufAdd：设置、写入或发送数据；调用 xmlStrlen、FUN\_00081f7c、xmlBufResize、memmove，使用字符串 "buffer error: text too long "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x829b8](0x829b8.c) | `xmlBufAddHead` | 实现 xmlBufAddHead：设置、写入或发送数据；调用 xmlStrlen、memmove、FUN\_00081f7c、xmlBufResize，使用字符串 "buffer error: text too long "，并访问全局量 LAB\_00082a80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82b08](0x82b08.c) | `xmlBufCat` | 实现 xmlBufCat：处理相关业务逻辑；调用 xmlBufAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82b5c](0x82b5c.c) | `xmlBufCCat` | 实现 xmlBufCCat：处理相关业务逻辑；调用 xmlBufResize、FUN\_00081f7c，使用字符串 "growing buffer"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x82c08](0x82c08.c) | `xmlBufWriteCHAR` | 实现 xmlBufWriteCHAR：设置、写入或发送数据；调用 xmlBufCat，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82c54](0x82c54.c) | `xmlBufWriteChar` | 实现 xmlBufWriteChar：设置、写入或发送数据；调用 xmlBufCCat，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82ca0](0x82ca0.c) | `xmlBufWriteQuotedString` | 实现 xmlBufWriteQuotedString：设置、写入或发送数据；调用 xmlStrchr、xmlBufCCat、xmlBufAdd、xmlBufCat，使用字符串 """，并访问全局量 DAT\_000e1748，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82da0](0x82da0.c) | `xmlBufFromBuffer` | 实现 xmlBufFromBuffer：处理相关业务逻辑；调用 \_\_xmlSimpleError，使用字符串 "creating buffer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82e04](0x82e04.c) | `xmlBufBackToBuffer` | 实现 xmlBufBackToBuffer：处理相关业务逻辑；调用 xmlBufFree、FUN\_00081fa0，使用字符串 "Used size too big for xmlBuffer"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82ea0](0x82ea0.c) | `xmlBufMergeBuffer` | 实现 xmlBufMergeBuffer：复制、移动或整理数据；调用 xmlBufferFree、xmlBufAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82ef8](0x82ef8.c) | `xmlBufResetInput` | 实现 xmlBufResetInput：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82f44](0x82f44.c) | `xmlBufGetInputBase` | 实现 xmlBufGetInputBase：查询、读取或获取所需数据；调用 FUN\_00081fa0，使用字符串 "Input reference outside of the buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82fa4](0x82fa4.c) | `xmlBufSetInputBaseCur` | 实现 xmlBufSetInputBaseCur：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7ffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82ffc](0x82ffc.c) | `FUN_00082ffc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83030](0x83030.c) | `FUN_00083030` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x830d4](0x830d4.c) | `FUN_000830d4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000830e4，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83190](0x83190.c) | `FUN_00083190` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "Memory allocation failed : %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x831d8](0x831d8.c) | `FUN_000831d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083190，使用字符串 "allocating state"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83234](0x83234.c) | `FUN_00083234` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083190，使用字符串 "adding state"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x832d4](0x832d4.c) | `FUN_000832d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083190，使用字符串 "allocating atom"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8332c](0x8332c.c) | `FUN_0008332c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083190，使用字符串 "allocating counter"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x833c8](0x833c8.c) | `FUN_000833c8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "failed to compile: %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8341c](0x8341c.c) | `FUN_0008341c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083190、FUN\_000833c8，使用字符串 "add state: state is NULL"，并访问全局量 LAB\_00083486，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x835dc](0x835dc.c) | `FUN_000835dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000831d8、FUN\_00083234、FUN\_0008341c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83614](0x83614.c) | `FUN_00083614` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000831d8、FUN\_00083234、FUN\_0008341c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83650](0x83650.c) | `FUN_00083650` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000831d8、FUN\_00083234、FUN\_0008341c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8368c](0x8368c.c) | `FUN_0008368c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008341c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83760](0x83760.c) | `FUN_00083760` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000833c8、FUN\_00083190，使用字符串 "atom push: atom is NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83810](0x83810.c) | `FUN_00083810` | 内部函数：作为内部辅助例程执行数据处理；调用 fwrite，使用字符串 "epsilon"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x83c80](0x83c80.c) | `FUN_00083c80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083190、xmlStrdup，使用字符串 "pushing input string"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83d30](0x83d30.c) | `FUN_00083d30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、xmlStrdup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83d78](0x83d78.c) | `FUN_00083d78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083190、memset、memcpy，使用字符串 "saving regexp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83e88](0x83e88.c) | `FUN_00083e88` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、SBORROW4，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_00084112，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x841dc](0x841dc.c) | `FUN_000841dc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、snprintf、fwrite，使用字符串 "empty"，并访问全局量 DAT\_000c7e88，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x8435c](0x8435c.c) | `FUN_0008435c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；操作全局量 LAB\_000843a2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x843f0](0x843f0.c) | `FUN_000843f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00082ffc、FUN\_0008435c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8446c](0x8446c.c) | `FUN_0008446c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00084498、LAB\_00084482，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x844cc](0x844cc.c) | `FUN_000844cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008446c、xmlStrdup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84608](0x84608.c) | `FUN_00084608` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008464a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84684](0x84684.c) | `FUN_00084684` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_0008341c、FUN\_00082ffc、FUN\_0008368c，操作全局量 LAB\_0008496c、LAB\_00084972，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x84984](0x84984.c) | `FUN_00084984` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000833c8、FUN\_00083190，使用字符串 "add range: atom is NULL"，并访问全局量 LAB\_00084a34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84a9c](0x84a9c.c) | `FUN_00084a9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000833c8、xmlStrndup、FUN\_000832d4、FUN\_00084984，使用字符串 "Unknown char property"，并访问全局量 LAB\_00084bc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84d84](0x84d84.c) | `FUN_00084d84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000832d4、FUN\_00084984、FUN\_000833c8、FUN\_00084a9c，使用字符串 "Escaped sequence: expecting \\\\"，并访问全局量 LAB\_00084e1a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84f90](0x84f90.c) | `FUN_00084f90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00084d84、FUN\_000833c8、xmlStringCurrentChar、FUN\_00084984，使用字符串 "Expecting \\'\]\\'"，并访问全局量 LAB\_00085024，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x8517c](0x8517c.c) | `FUN_0008517c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000833c8、FUN\_00084f90，使用字符串 "charClassExpr: \\'\]\\' expected"，并访问全局量 LAB\_000851ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85200](0x85200.c) | `FUN_00085200` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fwrite、memcpy，使用字符串 "exec save: allocation failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8526c](0x8526c.c) | `FUN_0008526c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000844cc、FUN\_00083c80、xmlStrEqual、fwrite、FUN\_0008446c，使用字符串 "epsilon transition left at runtime "，并访问全局量 LAB\_00085402，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x858a4](0x858a4.c) | `FUN_000858a4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlCharInRange、xmlUCSIsCatNd、xmlUCSIsCatP、xmlUCSIsCatZ、xmlUCSIsCatC，操作全局量 LAB\_00085c28、LAB\_00085c22，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85d38](0x85d38.c) | `FUN_00085d38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000858a4、puts，使用字符串 "TODO: XML\_REGEXP\_STRING"，并访问全局量 LAB\_00085db0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x85e78](0x85e78.c) | `FUN_00085e78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000858a4、FUN\_0008446c、FUN\_00085d38，操作全局量 LAB\_00085e92、LAB\_00085f5a，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86290](0x86290.c) | `FUN_00086290` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8630c](0x8630c.c) | `FUN_0008630c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_00086290、FUN\_00085e78，操作全局量 LAB\_00086334、LAB\_00086352，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8651c](0x8651c.c) | `FUN_0008651c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000833c8、FUN\_000831d8、FUN\_00083234、FUN\_000835dc、FUN\_0008435c，使用字符串 "genrate transition: atom == NULL"，并访问全局量 LAB\_00086780，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x86a38](0x86a38.c) | `FUN_00086a38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00086b24、FUN\_0008651c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86ab0](0x86ab0.c) | `FUN_00086ab0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00086a38、FUN\_000833c8，使用字符串 "expecting a branch after \|"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86b24](0x86b24.c) | `FUN_00086b24` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、FUN\_000835dc、FUN\_00086ab0、FUN\_000833c8、FUN\_000832d4，使用字符串 "xmlFAParseAtom: expecting \\')\\'"，并访问全局量 LAB\_00086b44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86db0](0x86db0.c) | `xmlRegNewExecCtxt` | 实现 xmlRegNewExecCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_00083190、memset，使用字符串 "creating execution context"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86e90](0x86e90.c) | `xmlRegFreeExecCtxt` | 实现 xmlRegFreeExecCtxt：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86f28](0x86f28.c) | `xmlRegExecPushString` | 将调用转交给 FUN\_0008526c，不传入参数。 | 已注释 | — |
| [0x86f30](0x86f30.c) | `xmlRegExecPushString2` | 实现 xmlRegExecPushString2：设置、写入或发送数据；调用 FUN\_0008526c、strlen、memcpy、FUN\_000844cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87020](0x87020.c) | `xmlRegExecNextValues` | 将调用转交给 FUN\_00083e88。 | 已注释 | — |
| [0x8703c](0x8703c.c) | `xmlRegExecErrInfo` | 实现 xmlRegExecErrInfo：处理相关业务逻辑；调用 FUN\_00083e88，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87070](0x87070.c) | `xmlRegexpPrint` | 实现 xmlRegexpPrint：输出日志或调试信息；调用 fwrite、fprintf、fputc、FUN\_00083810，使用字符串 "regexp:"，并访问全局量 DAT\_000d2af4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x87580](0x87580.c) | `xmlRegexpExec` | 实现 xmlRegexpExec：处理相关业务逻辑；调用 FUN\_00083190、memset、FUN\_00085200、FUN\_00083d78、fwrite，使用字符串 "running regexp"，并访问全局量 LAB\_000877e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87a24](0x87a24.c) | `xmlRegFreeRegexp` | 实现 xmlRegFreeRegexp：清理、释放相关资源或注销对象；调用 FUN\_00082ffc、FUN\_0008435c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x87ad4](0x87ad4.c) | `xmlNewAutomata` | 实现 xmlNewAutomata：初始化、分配或创建对象并建立所需关联；调用 FUN\_00083d30、FUN\_000831d8、FUN\_000843f0、FUN\_00083234、FUN\_00082ffc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87b20](0x87b20.c) | `FUN_00087b20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNewAutomata、FUN\_00082ffc、FUN\_0008630c、FUN\_000843f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87b90](0x87b90.c) | `xmlRegexpIsDeterminist` | 实现 xmlRegexpIsDeterminist：检查条件或比较数据并返回判断结果；调用 FUN\_00087b20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87ba4](0x87ba4.c) | `FUN_00087ba4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00083190、FUN\_00087b20、xmlStrEqual、xmlStrdup、memset，使用字符串 "compiling regexp"，并访问全局量 LAB\_00087f4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x880a8](0x880a8.c) | `xmlRegexpCompile` | 实现 xmlRegexpCompile：处理相关业务逻辑；调用 FUN\_00083d30、FUN\_000831d8、FUN\_00083234、FUN\_00086ab0、FUN\_000833c8，使用字符串 "xmlFAParseRegExp: extra characters"，并访问全局量 LAB\_00088108，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8812c](0x8812c.c) | `xmlFreeAutomata` | 实现 xmlFreeAutomata：清理、释放相关资源或注销对象；调用 FUN\_000843f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88134](0x88134.c) | `xmlAutomataSetFlags` | 实现 xmlAutomataSetFlags：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88140](0x88140.c) | `xmlAutomataGetInitState` | 实现 xmlAutomataGetInitState：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88148](0x88148.c) | `xmlAutomataSetFinalState` | 实现 xmlAutomataSetFinalState：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88164](0x88164.c) | `xmlAutomataNewTransition` | 实现 xmlAutomataNewTransition：初始化、分配或创建对象并建立所需关联；调用 FUN\_000832d4、xmlStrdup、FUN\_0008651c、FUN\_0008435c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x881c8](0x881c8.c) | `xmlAutomataNewTransition2` | 实现 xmlAutomataNewTransition2：初始化、分配或创建对象并建立所需关联；调用 FUN\_000832d4、xmlStrdup、strlen、FUN\_0008435c、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x882b8](0x882b8.c) | `xmlAutomataNewNegTrans` | 实现 xmlAutomataNewNegTrans：初始化、分配或创建对象并建立所需关联；调用 FUN\_000832d4、xmlStrdup、strlen、FUN\_0008435c、memcpy，使用字符串 "not %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x883cc](0x883cc.c) | `xmlAutomataNewCountTrans2` | 实现 xmlAutomataNewCountTrans2：检查条件或比较数据并返回判断结果；调用 FUN\_000832d4、xmlStrdup、strlen、FUN\_0008435c、memcpy，操作全局量 LAB\_000884d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88544](0x88544.c) | `xmlAutomataNewCountTrans` | 实现 xmlAutomataNewCountTrans：检查条件或比较数据并返回判断结果；调用 FUN\_000832d4、xmlStrdup、FUN\_0008332c、FUN\_000831d8、FUN\_00083234，操作全局量 LAB\_0008863a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88644](0x88644.c) | `xmlAutomataNewOnceTrans2` | 实现 xmlAutomataNewOnceTrans2：初始化、分配或创建对象并建立所需关联；调用 FUN\_000832d4、xmlStrdup、strlen、FUN\_0008435c、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8878c](0x8878c.c) | `xmlAutomataNewOnceTrans` | 实现 xmlAutomataNewOnceTrans：初始化、分配或创建对象并建立所需关联；调用 FUN\_000832d4、xmlStrdup、FUN\_0008332c、FUN\_000831d8、FUN\_00083234，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88848](0x88848.c) | `xmlAutomataNewState` | 实现 xmlAutomataNewState：初始化、分配或创建对象并建立所需关联；调用 FUN\_000831d8、FUN\_00083234，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88864](0x88864.c) | `xmlAutomataNewEpsilon` | 实现 xmlAutomataNewEpsilon：初始化、分配或创建对象并建立所需关联；调用 FUN\_000835dc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88888](0x88888.c) | `xmlAutomataNewAllTrans` | 实现 xmlAutomataNewAllTrans：初始化、分配或创建对象并建立所需关联；调用 FUN\_000831d8、FUN\_00083234、FUN\_0008341c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88908](0x88908.c) | `xmlAutomataNewCounter` | 实现 xmlAutomataNewCounter：初始化、分配或创建对象并建立所需关联；调用 FUN\_0008332c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88934](0x88934.c) | `xmlAutomataNewCountedTrans` | 实现 xmlAutomataNewCountedTrans：初始化、分配或创建对象并建立所需关联；调用 FUN\_00083614，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8895c](0x8895c.c) | `xmlAutomataNewCounterTrans` | 实现 xmlAutomataNewCounterTrans：初始化、分配或创建对象并建立所需关联；调用 FUN\_00083650，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88984](0x88984.c) | `xmlAutomataCompile` | 实现 xmlAutomataCompile：处理相关业务逻辑；调用 FUN\_00084684、FUN\_00087ba4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x889a8](0x889a8.c) | `xmlAutomataIsDeterminist` | 实现 xmlAutomataIsDeterminist：检查条件或比较数据并返回判断结果；调用 FUN\_0008630c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x889c0](0x889c0.c) | `xmlExpNewCtxt` | 实现 xmlExpNewCtxt：初始化、分配或创建对象并建立所需关联；调用 memset、xmlDictCreate、xmlDictReference，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88a74](0x88a74.c) | `xmlExpFreeCtxt` | 实现 xmlExpFreeCtxt：清理、释放相关资源或注销对象；调用 xmlDictFree，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88aa4](0x88aa4.c) | `xmlExpFree` | 实现 xmlExpFree：清理、释放相关资源或注销对象；调用 FUN\_000c3dbc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88b40](0x88b40.c) | `FUN_00088b40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlExpFree、FUN\_000c3dbc，操作全局量 LAB\_00088ea0、LAB\_00088e30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x88f2c](0x88f2c.c) | `FUN_00088f2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00088b40、xmlExpFree，操作全局量 LAB\_00088f3c、LAB\_00088f5a，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89078](0x89078.c) | `FUN_00089078` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00089190、FUN\_00088b40、xmlExpFree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89104](0x89104.c) | `FUN_00089104` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00089078、FUN\_00088b40、xmlExpFree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89190](0x89190.c) | `FUN_00089190` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlDictLookup、FUN\_00088b40、FUN\_00089104、fprintf、xmlExpFree，使用字符串 "unbalanced \\'(\\' : %s "，并访问全局量 LAB\_000891cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89544](0x89544.c) | `FUN_00089544` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlExpFree、FUN\_00088b40、FUN\_000830d4、FUN\_00088f2c，操作全局量 LAB\_000896a8、LAB\_000895ce，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x89c28](0x89c28.c) | `xmlExpRef` | 实现 xmlExpRef：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89c34](0x89c34.c) | `xmlExpNewAtom` | 实现 xmlExpNewAtom：初始化、分配或创建对象并建立所需关联；调用 xmlDictLookup、FUN\_00088b40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89c70](0x89c70.c) | `xmlExpNewOr` | 实现 xmlExpNewOr：初始化、分配或创建对象并建立所需关联；调用 xmlExpFree、FUN\_00088b40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89cb0](0x89cb0.c) | `xmlExpNewSeq` | 实现 xmlExpNewSeq：初始化、分配或创建对象并建立所需关联；调用 xmlExpFree、FUN\_00088b40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89cf0](0x89cf0.c) | `xmlExpNewRange` | 实现 xmlExpNewRange：初始化、分配或创建对象并建立所需关联；调用 FUN\_00088b40、xmlExpFree，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89d3c](0x89d3c.c) | `xmlExpGetLanguage` | 实现 xmlExpGetLanguage：查询、读取或获取所需数据；调用 FUN\_00083030，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89d70](0x89d70.c) | `xmlExpGetStart` | 实现 xmlExpGetStart：初始化、分配或创建对象并建立所需关联；调用 FUN\_000830d4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89da4](0x89da4.c) | `xmlExpIsNillable` | 实现 xmlExpIsNillable：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89db4](0x89db4.c) | `xmlExpStringDerive` | 实现 xmlExpStringDerive：处理相关业务逻辑；调用 xmlDictExists、FUN\_00088f2c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89e0c](0x89e0c.c) | `xmlExpExpDerive` | 实现 xmlExpExpDerive：处理相关业务逻辑；调用 FUN\_00089544，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89e6c](0x89e6c.c) | `xmlExpSubsume` | 实现 xmlExpSubsume：处理相关业务逻辑；调用 FUN\_00089544、xmlExpFree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89f08](0x89f08.c) | `xmlExpParse` | 实现 xmlExpParse：解析输入并执行相应处理流程；调用 FUN\_00089104、xmlExpFree，操作全局量 LAB\_00089f54，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x89f5c](0x89f5c.c) | `xmlExpDump` | 实现 xmlExpDump：输出日志或调试信息；调用 FUN\_000841dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89f70](0x89f70.c) | `xmlExpMaxToken` | 实现 xmlExpMaxToken：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89f7c](0x89f7c.c) | `xmlExpCtxtNbNodes` | 实现 xmlExpCtxtNbNodes：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89f88](0x89f88.c) | `xmlExpCtxtNbCons` | 实现 xmlExpCtxtNbCons：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89f94](0x89f94.c) | `FUN_00089f94` | 内部函数：作为内部辅助例程执行数据处理；调用 wildcard、group，使用字符串 "Not a schema component"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a0a0](0x8a0a0.c) | `FUN_0008a0a0` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a0f4](0x8a0f4.c) | `FUN_0008a0f4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008a160，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a1b8](0x8a1b8.c) | `FUN_0008a1b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a1fc](0x8a1fc.c) | `FUN_0008a1fc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008a214，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a270](0x8a270.c) | `FUN_0008a270` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a2a4](0x8a2a4.c) | `FUN_0008a2a4` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "minInclusive"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a340](0x8a340.c) | `FUN_0008a340` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a538](0x8a538.c) | `FUN_0008a538` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a560](0x8a560.c) | `FUN_0008a560` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashFree、xmlDictFree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a5d4](0x8a5d4.c) | `FUN_0008a5d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "allocating new item list"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a670](0x8a670.c) | `FUN_0008a670` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "allocating new item list"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a730](0x8a730.c) | `FUN_0008a730` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat，使用字符串 "(NULL)"，并访问全局量 LAB\_0008a77c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a7a0](0x8a7a0.c) | `FUN_0008a7a0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、fwrite、FUN\_0008a730、fprintf、fputc，使用字符串 "MISSING particle term "，并访问全局量 DAT\_000d2ff8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x8a954](0x8a954.c) | `FUN_0008a954` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008a730，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB\_0008a958，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x8aa18](0x8aa18.c) | `FUN_0008aa18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00089f94、xmlStrcat、FUN\_0008a954，使用字符串 "complex type definition"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8aaa4](0x8aaa4.c) | `FUN_0008aaa4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8aad0](0x8aad0.c) | `FUN_0008aad0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlHashLookup、xmlHashSize，操作全局量 DAT\_000d3054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ab34](0x8ab34.c) | `FUN_0008ab34` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlHashLookup、xmlHashSize，操作全局量 DAT\_000d3054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ab98](0x8ab98.c) | `FUN_0008ab98` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlHashLookup、xmlHashSize，操作全局量 DAT\_000d3054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8abfc](0x8abfc.c) | `FUN_0008abfc` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlSchemaGetValType、xmlSchemaGetBuiltInType、software\_udf、xmlSchemaValueGetAsString、xmlStrEqual，操作全局量 LAB\_0008ac3e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8acc8](0x8acc8.c) | `FUN_0008acc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN\_0008a730、xmlStrcat、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Element \\'"，并访问全局量 DAT\_000d3064，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8aec8](0x8aec8.c) | `FUN_0008aec8` | 内部函数：作为内部辅助例程执行数据处理；调用 block、\_\_xmlGenericError、\_\_xmlGenericErrorContext、\_\_xmlRaiseError，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_0008b07a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b0a8](0x8b0a8.c) | `FUN_0008b0a8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b100](0x8b100.c) | `FUN_0008b100` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b0a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b11c](0x8b11c.c) | `FUN_0008b11c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaValueGetNext、xmlSchemaGetValType、xmlSchemaValueGetAsString、xmlStrdup、xmlSchemaCollapseString，操作全局量 LAB\_0008b156、LAB\_0008b18c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8b290](0x8b290.c) | `FUN_0008b290` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlSchemaGetPredefinedType、xmlHashLookup、xmlHashSize，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 DAT\_000d3054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b314](0x8b314.c) | `FUN_0008b314` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlAutomataNewState、xmlHashLookup2、FUN\_0008a0a0、FUN\_0008b0a8、xmlAutomataNewTransition2，使用字符串 "Internal error: xmlSchemaBuildContentModelFor…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8b504](0x8b504.c) | `FUN_0008b504` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeStreamCtxt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b55c](0x8b55c.c) | `FUN_0008b55c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b58c](0x8b58c.c) | `FUN_0008b58c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8b5c8](0x8b5c8.c) | `FUN_0008b5c8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b5f4](0x8b5f4.c) | `FUN_0008b5f4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008b67c、LAB\_0008b620，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b68c](0x8b68c.c) | `FUN_0008b68c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b5f4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b6c0](0x8b6c0.c) | `FUN_0008b6c0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0008b6d6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b738](0x8b738.c) | `FUN_0008b738` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x2000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b784](0x8b784.c) | `FUN_0008b784` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b738、xmlSchemaWhiteSpaceReplace、xmlSchemaCollapseString，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b7ac](0x8b7ac.c) | `FUN_0008b7ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue、FUN\_0008a340、xmlRegFreeExecCtxt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b924](0x8b924.c) | `FUN_0008b924` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8baf0](0x8baf0.c) | `FUN_0008baf0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "allocating an item list structure"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8bb3c](0x8bb3c.c) | `FUN_0008bb3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008baf0、FUN\_0008a670，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8bb64](0x8bb64.c) | `FUN_0008bb64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、memset、FUN\_0008bb3c，使用字符串 "allocating attribute"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bc10](0x8bc10.c) | `FUN_0008bc10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、FUN\_0008baf0、FUN\_0008a560、xmlDictReference，使用字符串 "allocating schema construction context"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8bcc8](0x8bcc8.c) | `FUN_0008bcc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、memset、FUN\_0008baf0，使用字符串 "allocating schema parser context"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8bd30](0x8bd30.c) | `FUN_0008bd30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008bcc8、xmlDictReference、xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8bd5c](0x8bd5c.c) | `FUN_0008bd5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "allocating redefinition info"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bde0](0x8bde0.c) | `FUN_0008bde0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、memset、FUN\_0008bb3c、FUN\_0008bd5c，使用字符串 "allocating type"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bebc](0x8bebc.c) | `FUN_0008bebc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、FUN\_0008bb3c，使用字符串 "allocating model group component"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bf44](0x8bf44.c) | `FUN_0008bf44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、FUN\_0008bb3c，使用字符串 "allocating particle component"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bfc0](0x8bfc0.c) | `FUN_0008bfc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、FUN\_0008bb3c，使用字符串 "adding wildcard"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c040](0x8c040.c) | `FUN_0008c040` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "creating wildcard namespace constraint"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c08c](0x8c08c.c) | `FUN_0008c08c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008c040，操作全局量 LAB\_0008c0dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8c128](0x8c128.c) | `FUN_0008c128` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008bb3c、\_\_xmlSimpleError，使用字符串 "allocating QName reference item"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c1a4](0x8c1a4.c) | `FUN_0008c1a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、FUN\_0008bb3c，使用字符串 "allocating attribute"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c218](0x8c218.c) | `FUN_0008c218` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "Internal error: xmlSchemaItemListRemove, inde…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8c318](0x8c318.c) | `FUN_0008c318` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "allocating a PSVI IDC binding item"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8c368](0x8c368.c) | `FUN_0008c368` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlNodeGetContent、fwrite、fprintf，使用字符串 "Annot: empty "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c3c8](0x8c3c8.c) | `FUN_0008c3c8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、fprintf、fputc、FUN\_0008a730、FUN\_0008c368，使用字符串 "Type: NULL "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8c8a4](0x8c8a4.c) | `FUN_0008c8a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、xmlStrdup、xmlDictLookup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8c8ec](0x8c8ec.c) | `FUN_0008c8ec` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，使用字符串 "qualified"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c92c](0x8c92c.c) | `FUN_0008c92c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c970](0x8c970.c) | `FUN_0008c970` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008ab34、xmlStrEqual、xmlHashLookup、xmlHashSize、\_\_xmlGenericError，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 DAT\_000d3054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ca08](0x8ca08.c) | `FUN_0008ca08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、xmlDictReference、\_\_xmlSimpleError，使用字符串 "allocating schema"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ca64](0x8ca64.c) | `FUN_0008ca64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlGetNoNsProp、xmlDictLookup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8caa0](0x8caa0.c) | `FUN_0008caa0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetBase、xmlBuildURI、xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8cb0c](0x8cb0c.c) | `FUN_0008cb0c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8cb3c](0x8cb3c.c) | `FUN_0008cb3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlStrndup，使用字符串 "extension"，并访问全局量 DAT\_000d3574，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ccec](0x8ccec.c) | `FUN_0008ccec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008acc8、FUN\_0008a730、FUN\_0008aec8，使用字符串 "%sThe attribute \\'%s\\' is not allowed. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cd6c](0x8cd6c.c) | `FUN_0008cd6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008acc8、xmlStrcat、xmlStrdup、is、of，使用字符串 " "，并访问全局量 LAB\_0008cdec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8cfe8](0x8cfe8.c) | `FUN_0008cfe8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008acc8、xmlStrcat、FUN\_0008a730、FUN\_0008aec8，使用字符串 "The attribute \\'%s\\' is not allowed. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d070](0x8d070.c) | `FUN_0008d070` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008acc8、xmlStrcat、FUN\_0008b55c、FUN\_0008a730、xmlStrdup，使用字符串 "\\'%s\\' is not a valid value of"，并访问全局量 DAT\_000d3664，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d204](0x8d204.c) | `FUN_0008d204` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat、FUN\_0008a730、FUN\_0008aec8，使用字符串 "Element \\'%s\\':"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d2a4](0x8d2a4.c) | `FUN_0008d2a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008acc8、xmlStrcat、FUN\_0008aec8，使用字符串 ". "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d314](0x8d314.c) | `FUN_0008d314` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d374](0x8d374.c) | `FUN_0008d374` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008acc8、xmlStrcat、FUN\_0008d314、FUN\_0008b55c、FUN\_0008a730，使用字符串 ". "，并访问全局量 LAB\_0008d3d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d61c](0x8d61c.c) | `FUN_0008d61c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlValidateQName、xmlSchemaGetBuiltInType、FUN\_0008d374、strchr、xmlSearchNs，使用字符串 "The value \\'%s\\' of simple type \\'xs:QName\\' …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d750](0x8d750.c) | `FUN_0008d750` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008c8a4、FUN\_0008d61c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d77c](0x8d77c.c) | `FUN_0008d77c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008aaa4、FUN\_0008d750，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d7ac](0x8d7ac.c) | `FUN_0008d7ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008aaa4、FUN\_0008c8a4、xmlStrEqual、FUN\_0008d374，使用字符串 "maxOccurs"，并访问全局量 LAB\_0008d854，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d8ec](0x8d8ec.c) | `FUN_0008d8ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008aaa4、FUN\_0008c8a4、FUN\_0008d374、SBORROW4，使用字符串 "minOccurs"，并访问全局量 LAB\_0008d944，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8da00](0x8da00.c) | `FUN_0008da00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、xmlStrEqual、xmlSchemaGetBuiltInType、FUN\_0008d374，使用字符串 "false"，并访问全局量 DAT\_000cfd98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8da9c](0x8da9c.c) | `FUN_0008da9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008ca64、xmlStrEqual、FUN\_0008aaa4、xmlSchemaGetBuiltInType、FUN\_0008d374，使用字符串 "false"，并访问全局量 DAT\_000cfd98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8db38](0x8db38.c) | `FUN_0008db38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、xmlValidateNCName、xmlSchemaCollapseString、xmlAddID、xmlSchemaGetBuiltInType，使用字符串 "Duplicate value \\'%s\\' of simple type \\'xs:ID…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8dc04](0x8dc04.c) | `FUN_0008dc04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008aaa4、FUN\_0008db38，操作全局量 DAT\_000df924，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8dc28](0x8dc28.c) | `FUN_0008dc28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat、FUN\_0008aec8，使用字符串 "Internal error: %s,"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8dcbc](0x8dcbc.c) | `FUN_0008dcbc` | 将调用转交给 FUN\_0008dc28，不传入参数。 | 已注释 | — |
| [0x8dcd0](0x8dcd0.c) | `FUN_0008dcd0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008dcbc、xmlSearchNs、xmlTextReaderLookupNamespace、xmlDictLookup、xmlStrEqual，使用字符串 "xmlSchemaLookupNamespace"，并访问全局量 LAB\_0008dd20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8dda8](0x8dda8.c) | `FUN_0008dda8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008dcbc、xmlValidateQName、xmlSplitQName2、FUN\_0008aad0、xmlStrdup，使用字符串 "xmlSchemaValidateNotation"，并访问全局量 LAB\_0008de40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ded4](0x8ded4.c) | `FUN_0008ded4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008dcbc，使用字符串 "xmlSchemaFixupSimpleTypeStageOne"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8dfb8](0x8dfb8.c) | `FUN_0008dfb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008dcbc、\_\_xmlSimpleError、memset，使用字符串 "xmlSchemaGetFreshElemInfo"，并访问全局量 LAB\_0008e008，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e0dc](0x8e0dc.c) | `FUN_0008e0dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008dcbc、\_\_xmlSimpleError，使用字符串 "allocating attribute info list"，并访问全局量 LAB\_0008e196，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e1ec](0x8e1ec.c) | `FUN_0008e1ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008e77c、FUN\_0008a0a0、FUN\_0008bfc0、FUN\_0008c08c、FUN\_0008b0a8，使用字符串 "The intersection of the wilcard is not expres…"，并访问全局量 LAB\_0008e30c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e77c](0x8e77c.c) | `FUN_0008e77c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e1ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8e7b8](0x8e7b8.c) | `FUN_0008e7b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0008acc8、xmlStrcat、FUN\_0008a2a4、FUN\_0008b738、FUN\_0008b11c，使用字符串 "facet \\'"，并访问全局量 DAT\_000c6c88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ebfc](0x8ebfc.c) | `FUN_0008ebfc` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、FUN\_0008b738、xmlSchemaValidateLengthFacetWhtsp、xmlSchemaValidateFacetWhtsp、FUN\_0008dcbc，使用字符串 "xmlSchemaValidateFacets"，并访问全局量 LAB\_0008ed86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ef6c](0x8ef6c.c) | `FUN_0008ef6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008dcbc、xmlAutomataNewState、xmlAutomataNewTransition2、xmlAutomataNewEpsilon、xmlAutomataNewNegTrans，使用字符串 "xmlSchemaBuildAContentModel"，并访问全局量 DAT\_000c712c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x8f714](0x8f714.c) | `FUN_0008f714` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、xmlFreeStreamCtxt、xmlPatternGetStreamCtxt、FUN\_0008dcbc，使用字符串 "allocating an IDC state object"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f7d0](0x8f7d0.c) | `FUN_0008f7d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStreamPush、xmlStreamPushAttr、FUN\_0008dcbc、\_\_xmlSimpleError、FUN\_0008f714，使用字符串 "xmlSchemaXPathEvaluate"，并访问全局量 LAB\_0008f8f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8f928](0x8f928.c) | `FUN_0008f928` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e0dc、FUN\_0008dcbc、xmlSchemaGetFreshAttrInfo、xmlStrEqual，使用字符串 "xmlSchemaPushAttribute"，并访问全局量 DAT\_000d413c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8fa80](0x8fa80.c) | `FUN_0008fa80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat、FUN\_0008b738、FUN\_0008b11c、FUN\_0008dcbc，使用字符串 "\\'"，并访问全局量 DAT\_000c6c88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8fb80](0x8fb80.c) | `FUN_0008fb80` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlSchemaValPredefTypeNode、FUN\_0008dcbc、FUN\_0008d374，使用字符串 "xmlSchemaPValAttrNodeValue"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8fc5c](0x8fc5c.c) | `FUN_0008fc5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008c8a4、FUN\_0008fb80，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fca4](0x8fca4.c) | `FUN_0008fca4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008aaa4、FUN\_0008fc5c、FUN\_0008b0a8，使用字符串 "Internal error: xmlSchemaPValAttr, the given …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8fd38](0x8fd38.c) | `FUN_0008fd38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ca64、xmlStrEqual、FUN\_0008d374、FUN\_0008aaa4、FUN\_0008c8a4，使用字符串 "processContents"，并访问全局量 DAT\_000d42f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ffb0](0x8ffb0.c) | `FUN_0008ffb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN\_0008a2a4、xmlStrcat、FUN\_00089f94、FUN\_0008a730，使用字符串 "facet \\'"，并访问全局量 LAB\_000900e4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x90578](0x90578.c) | `FUN_00090578` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ffb0、FUN\_0008b0a8，使用字符串 "%s: The attribute \\'%s\\' is required but miss…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x905c8](0x905c8.c) | `FUN_000905c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ffb0、FUN\_00089f94、FUN\_0008a730、FUN\_0008d314、a，使用字符串 "%s, attribute \\'%s\\': The QName value \\'%s\\' …"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90660](0x90660.c) | `FUN_00090660` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b290、FUN\_000905c8、FUN\_0008ab34、xmlSchemaGetBuiltInType，使用字符串 "type"，并访问全局量 LAB\_000906d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90734](0x90734.c) | `FUN_00090734` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ffb0、FUN\_0008d314，使用字符串 "%s, attribute \\'%s\\': %s. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9079c](0x9079c.c) | `FUN_0009079c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008aaa4、FUN\_00090734，使用字符串 "maxOccurs"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9081c](0x9081c.c) | `FUN_0009081c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ffb0、FUN\_0008b100，使用字符串 "%s: The content is not valid. "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x908ac](0x908ac.c) | `FUN_000908ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、xmlStrEqual、FUN\_0008ccec、FUN\_0008dc04、xmlSchemaGetBuiltInType，使用字符串 "allocating annotation"，并访问全局量 DAT\_000df924，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90b68](0x90b68.c) | `FUN_00090b68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008bfc0、FUN\_0008dc04、FUN\_0008fd38、xmlStrEqual、FUN\_000908ac，使用字符串 "annotation"，并访问全局量 LAB\_00090bd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90c7c](0x90c7c.c) | `FUN_00090c7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ffb0、FUN\_0008d314，使用字符串 "%s: The attributes \\'%s\\' and \\'%s\\' are mutu…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90ce4](0x90ce4.c) | `FUN_00090ce4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ffb0、xmlStrdup、xmlStrcat、FUN\_0008a0a0、FUN\_0008d314，使用字符串 "%s:"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90d90](0x90d90.c) | `FUN_00090d90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090ce4，使用字符串 "Internal error: xmlSchemaAddAnnotation, The i…"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90e44](0x90e44.c) | `FUN_00090e44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008a0a0、FUN\_00090ce4，使用字符串 "The definition is circular"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90ea8](0x90ea8.c) | `FUN_00090ea8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090ce4，使用字符串 "The union type definition is circular"，并访问全局量 LAB\_00090ef8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90f50](0x90f50.c) | `FUN_00090f50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN\_0008a2a4、xmlStrcat、FUN\_00090ce4，使用字符串 "\\'"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91054](0x91054.c) | `FUN_00091054` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN\_0008ccec、\_\_xmlSimpleError、FUN\_0008aaa4、FUN\_00090578，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB\_000910b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91330](0x91330.c) | `FUN_00091330` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ffb0、FUN\_0008a2a4、FUN\_0008b0a8，使用字符串 "%s: The facet \\'%s\\' is not allowed. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9138c](0x9138c.c) | `FUN_0009138c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ffb0、xmlStrcat、FUN\_0008aec8，使用字符串 ". "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91450](0x91450.c) | `FUN_00091450` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008a0a0、FUN\_0008ffb0、xmlStrcat、FUN\_0008acc8、FUN\_0008aec8，使用字符串 ". "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91508](0x91508.c) | `FUN_00091508` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue、FUN\_0008b784、xmlStrndup、xmlSchemaValueAppend、FUN\_0008dcbc，使用字符串 "xmlSchemaVCheckCVCSimpleType"，并访问全局量 LAB\_00091556，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91c38](0x91c38.c) | `FUN_00091c38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00091508，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91c70](0x91c70.c) | `FUN_00091c70` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_00091450，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB\_00091cc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91d24](0x91d24.c) | `FUN_00091d24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008aaa4、FUN\_00090578、FUN\_0008d750、FUN\_00091c70、FUN\_0008d8ec，使用字符串 "xs:nonNegativeInteger"，并访问全局量 DAT\_000d4b88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91ee8](0x91ee8.c) | `FUN_00091ee8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN\_0008aaa4、FUN\_00090578、xmlSchemaGetBuiltInType、FUN\_0008fc5c，使用字符串 "name"，并访问全局量 DAT\_000df924，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92268](0x92268.c) | `FUN_00092268` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008dcbc、xmlHashCreateDict、xmlHashAddEntry、FUN\_0008a0a0、FUN\_00089f94，使用字符串 "complex type definition"，并访问全局量 LAB\_000922e6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x92494](0x92494.c) | `FUN_00092494` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStreamPop、FUN\_0008dcbc、FUN\_0008aa18、FUN\_00091450、memset，使用字符串 "xmlSchemaXPathProcessHistory"，并访问全局量 LAB\_00092550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92cf4](0x92cf4.c) | `FUN_00092cf4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008b924、xmlRegNewExecCtxt、FUN\_0008dcbc、xmlRegExecNextValues、xmlRegExecPushString，使用字符串 "xmlSchemaValidatorPopElem"，并访问全局量 LAB\_00092dce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93c14](0x93c14.c) | `FUN_00093c14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00091450、FUN\_0008b5c8、xmlStrdup、xmlStrndup、xmlStrlen，使用字符串 "Neither character nor element content is allo…"，并访问全局量 LAB\_00093cb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93dbc](0x93dbc.c) | `FUN_00093dbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00093c14、FUN\_0008dcbc、xmlSchemaVPushText、xmlStopParser，使用字符串 "xmlSchemaSAXHandleCDataSection"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93e54](0x93e54.c) | `FUN_00093e54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00093c14、FUN\_0008dcbc、xmlSchemaVPushText、xmlStopParser，使用字符串 "xmlSchemaSAXHandleCDataSection"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93f18](0x93f18.c) | `xmlSchemaNewFacet` | 实现 xmlSchemaNewFacet：初始化、分配或创建对象并建立所需关联；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93f48](0x93f48.c) | `xmlSchemaFreeWildcard` | 实现 xmlSchemaFreeWildcard：清理、释放相关资源或注销对象；调用 FUN\_0008b58c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93f8c](0x93f8c.c) | `xmlSchemaFreeFacet` | 实现 xmlSchemaFreeFacet：清理、释放相关资源或注销对象；调用 xmlSchemaFreeValue、xmlRegFreeRegexp、FUN\_0008b58c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93fc8](0x93fc8.c) | `FUN_00093fc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN\_0008dc04、FUN\_0008d77c、FUN\_00090578、FUN\_0008a730，使用字符串 "base"，并访问全局量 DAT\_000df924，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94c98](0x94c98.c) | `FUN_00094c98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008bde0、xmlStrEqual、FUN\_0008ccec、FUN\_0008aaa4、FUN\_00090578，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB\_00094d14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95640](0x95640.c) | `FUN_00095640` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN\_0008aaa4、FUN\_0008ccec、FUN\_0008c8a4、FUN\_0008d374，使用字符串 "attribute"，并访问全局量 LAB\_0009581c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96198](0x96198.c) | `FUN_00096198` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008aaa4、FUN\_00090578、xmlSchemaGetBuiltInType、FUN\_0008fc5c、\_\_xmlSimpleError，使用字符串 "name"，并访问全局量 DAT\_000df924，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96424](0x96424.c) | `FUN_00096424` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008bde0、FUN\_0008aaa4、FUN\_00090578、xmlSchemaGetBuiltInType、FUN\_0008fc5c，使用字符串 "name"，并访问全局量 LAB\_00096716，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96d98](0x96d98.c) | `FUN_00096d98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008aaa4、FUN\_0008dc04、FUN\_00090578、xmlStrEqual、FUN\_000908ac，使用字符串 "name"，并访问全局量 DAT\_000d4b88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x977f0](0x977f0.c) | `FUN_000977f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008bebc、xmlStrEqual、FUN\_0008ccec、FUN\_0008dc04、FUN\_0008d8ec，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB\_0009793e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98048](0x98048.c) | `FUN_00098048` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_0008ccec、FUN\_0008dc04、FUN\_0008d77c、FUN\_00090578，使用字符串 "base"，并访问全局量 DAT\_000df924，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98340](0x98340.c) | `FUN_00098340` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008aaa4、FUN\_00090578、xmlSchemaGetBuiltInType、FUN\_0008fc5c、\_\_xmlSimpleError，使用字符串 "name"，并访问全局量 DAT\_000df924，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x985e0](0x985e0.c) | `FUN_000985e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000977f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9860c](0x9860c.c) | `xmlSchemaFreeType` | 实现 xmlSchemaFreeType：清理、释放相关资源或注销对象；调用 FUN\_0008b58c、xmlSchemaFreeFacet、xmlRegFreeRegexp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98688](0x98688.c) | `FUN_00098688` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00089f94、\_\_xmlSimpleError、xmlSchemaFreeWildcard、xmlSchemaFreeType、FUN\_0008b58c，使用字符串 "complex type definition"，并访问全局量 LAB\_0009871a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x98880](0x98880.c) | `xmlSchemaFree` | 实现 xmlSchemaFree：清理、释放相关资源或注销对象；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlHashFree、FUN\_00098964、FUN\_0008b58c，使用字符串 "Unimplemented block at %s:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x98964](0x98964.c) | `FUN_00098964` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00098688、xmlFreeDoc、xmlSchemaFree，操作全局量 LAB\_00098998、LAB\_000989b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x98a08](0x98a08.c) | `FUN_00098a08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDocGetRootElement、xmlStrEqual、FUN\_0008ca64、FUN\_0008dcbc、\_\_xmlSimpleError，使用字符串 "in\_memory\_buffer"，并访问全局量 LAB\_00098c06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x991b4](0x991b4.c) | `FUN_000991b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFree、xmlSchemaFreeValue、FUN\_0008b504、FUN\_0008b924、FUN\_0008b7ac，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x99380](0x99380.c) | `xmlSchemaDump` | 实现 xmlSchemaDump：输出日志或调试信息；调用 fwrite、fprintf、fputs、fputc、FUN\_0008c368，使用字符串 "Schemas: NULL "，并访问全局量 DAT\_0008c721，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x99434](0x99434.c) | `xmlSchemaNewParserCtxt` | 实现 xmlSchemaNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_0008bcc8、xmlDictCreate、xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9945c](0x9945c.c) | `FUN_0009945c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 xmlHashScan、xmlSchemaNewParserCtxt、FUN\_0008dcbc、FUN\_0008ca08、FUN\_0008bc10，使用字符串 "xmlSchemaCreatePCtxtOnVCtxt"，并访问全局量 LAB\_0009947a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9952c](0x9952c.c) | `xmlSchemaNewMemParserCtxt` | 实现 xmlSchemaNewMemParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_0008bcc8、xmlDictCreate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99554](0x99554.c) | `xmlSchemaNewDocParserCtxt` | 实现 xmlSchemaNewDocParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_0008bcc8、xmlDictCreate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99574](0x99574.c) | `xmlSchemaSetParserErrors` | 实现 xmlSchemaSetParserErrors：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x99598](0x99598.c) | `xmlSchemaSetParserStructuredErrors` | 实现 xmlSchemaSetParserStructuredErrors：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x995bc](0x995bc.c) | `xmlSchemaGetParserErrors` | 实现 xmlSchemaGetParserErrors：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x995fc](0x995fc.c) | `xmlSchemaNewValidCtxt` | 实现 xmlSchemaNewValidCtxt：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、memset、xmlDictCreate、FUN\_0008baf0，使用字符串 "allocating validation context"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9965c](0x9965c.c) | `xmlSchemaValidateSetFilename` | 实现 xmlSchemaValidateSetFilename：检查条件或比较数据并返回判断结果；调用 xmlStrdup，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9968c](0x9968c.c) | `xmlSchemaFreeValidCtxt` | 实现 xmlSchemaFreeValidCtxt：清理、释放相关资源或注销对象；调用 xmlSchemaFreeValue、xmlSchemaFreeParserCtxt、FUN\_0008a538、FUN\_0008b504、FUN\_0008b924，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000997c8） 按原厂 ELF（Thumb）反汇编至警告点：0x997c8: 0x897c0 ldr r3, \[r5\]；0x897c8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x997f0](0x997f0.c) | `xmlSchemaFreeParserCtxt` | 实现 xmlSchemaFreeParserCtxt：清理、释放相关资源或注销对象；调用 xmlFreeDoc、xmlSchemaFreeValidCtxt、FUN\_0008a560、xmlDictFree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x99864](0x99864.c) | `xmlSchemaCheckFacet` | 实现 xmlSchemaCheckFacet：检查条件或比较数据并返回判断结果；调用 FUN\_0008dcbc、xmlSchemaNewParserCtxt、FUN\_00091508、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlSchemaCheckFacet"，并访问全局量 DAT\_000c712c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x99b70](0x99b70.c) | `FUN_00099b70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008dcbc、FUN\_0009bf60、FUN\_00090ce4、FUN\_0008a954、xmlSchemaIsBuiltInTypeFacet，使用字符串 "xmlSchemaFixupSimpleTypeStageTwo"，并访问全局量 LAB\_00099bd0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9b09c](0x9b09c.c) | `FUN_0009b09c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008dcbc、FUN\_0009bf60、FUN\_0008a730、FUN\_00090ce4、FUN\_0008bf44，使用字符串 "xmlSchemaFixupComplexType"，并访问全局量 LAB\_0009b54e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bf60](0x9bf60.c) | `FUN_0009bf60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008dcbc、FUN\_0009b09c、FUN\_00099b70，使用字符串 "xmlSchemaTypeFixup"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9bfc0](0x9bfc0.c) | `FUN_0009bfc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009bf60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c094](0x9c094.c) | `FUN_0009c094` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008a0a0、FUN\_0008aa18、FUN\_0009138c、FUN\_0009bfc0、FUN\_0008cb0c，使用字符串 "Neither a matching attribute use, nor a match…"，并访问全局量 LAB\_0009c22c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c608](0x9c608.c) | `FUN_0009c608` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009bfc0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c678](0x9c678.c) | `FUN_0009c678` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00090ce4、FUN\_0008a954、FUN\_0008a270、FUN\_0009c608、FUN\_0008b68c，使用字符串 "Only global element declarations can have a s…"，并访问全局量 LAB\_0009c8d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cbc4](0x9cbc4.c) | `FUN_0009cbc4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlValidateQName、FUN\_0008dcbc、xmlSchemaQNameExpand、xmlSplitQName2、xmlDictLookup，使用字符串 "xmlSchemaValidateElementByDeclaration"，并访问全局量 LAB\_0009ccd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cdac](0x9cdac.c) | `FUN_0009cdac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008a0f4、FUN\_0008a0a0、FUN\_00089f94、FUN\_0008a730、FUN\_00091450，使用字符串 "complex type definition"，并访问全局量 LAB\_0009d34c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9de7c](0x9de7c.c) | `FUN_0009de7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008dcbc、FUN\_0008bd30、FUN\_0009e568、xmlSchemaFreeParserCtxt，使用字符串 "xmlSchemaParseNewDoc"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9df78](0x9df78.c) | `FUN_0009df78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN\_0008dc04、FUN\_0008aaa4、FUN\_00090578、xmlSchemaGetBuiltInType，使用字符串 "schemaLocation"，并访问全局量 DAT\_000df924，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e568](0x9e568.c) | `FUN_0009e568` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlDocGetRootElement、FUN\_0008dc04、FUN\_0008aaa4、FUN\_0008c8a4，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB\_0009e606，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f338](0x9f338.c) | `xmlSchemaParse` | 实现 xmlSchemaParse：解析输入并执行相应处理流程；调用 xmlSchemaInitTypes、FUN\_0008ca08、FUN\_0008bc10、FUN\_00098a08、FUN\_00091450，使用字符串 "Failed to locate the main schema resource"，并访问全局量 LAB\_0009f418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f478](0x9f478.c) | `FUN_0009f478` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0008dcbc、xmlDictLookup、FUN\_0008d2a4、FUN\_0008caa0、FUN\_00098a08，使用字符串 "xmlSchemaValidateElem"，并访问全局量 LAB\_0009f6ec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa0948](0xa0948.c) | `FUN_000a0948` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009945c、FUN\_0008dcbc、FUN\_000991b4、xmlParseDocument、xmlDocGetRootElement，使用字符串 "xmlSchemaVStart"，并访问全局量 LAB\_000a0a50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0c14](0xa0c14.c) | `FUN_000a0c14` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008dfb8、FUN\_0008dcbc、xmlSchemaGetFreshElemInfo、xmlSchemaValidatorPushElem、xmlSAX2GetLineNumber，使用字符串 "xmlSchemaValidatorPushElem"，并访问全局量 LAB\_000a0db2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0e1c](0xa0e1c.c) | `FUN_000a0e1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a0c14，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0e80](0xa0e80.c) | `xmlSchemaIsValid` | 实现 xmlSchemaIsValid：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0e94](0xa0e94.c) | `xmlSchemaSetValidErrors` | 实现 xmlSchemaSetValidErrors：设置、写入或发送数据；调用 xmlSchemaSetParserErrors，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0eb0](0xa0eb0.c) | `xmlSchemaSetValidStructuredErrors` | 实现 xmlSchemaSetValidStructuredErrors：设置、写入或发送数据；调用 xmlSchemaSetParserStructuredErrors，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0ed0](0xa0ed0.c) | `xmlSchemaGetValidErrors` | 实现 xmlSchemaGetValidErrors：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xa0f10](0xa0f10.c) | `xmlSchemaSetValidOptions` | 实现 xmlSchemaSetValidOptions：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xa0f34](0xa0f34.c) | `xmlSchemaValidCtxtGetOptions` | 实现 xmlSchemaValidCtxtGetOptions：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0f40](0xa0f40.c) | `xmlSchemaValidateOneElement` | 实现 xmlSchemaValidateOneElement：检查条件或比较数据并返回判断结果；调用 FUN\_000a0948，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0f64](0xa0f64.c) | `xmlSchemaValidateDoc` | 实现 xmlSchemaValidateDoc：检查条件或比较数据并返回判断结果；调用 xmlDocGetRootElement、FUN\_00091450、FUN\_000a0948，使用字符串 "The document has no document element"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0fb8](0xa0fb8.c) | `xmlSchemaSAXPlug` | 实现 xmlSchemaSAXPlug：处理相关业务逻辑；调用 memset、FUN\_0009945c，操作全局量 LAB\_00093b54\_1、LAB\_0008ba98\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa1278](0xa1278.c) | `xmlSchemaSAXUnplug` | 实现 xmlSchemaSAXUnplug：处理相关业务逻辑；调用 FUN\_000991b4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa12c8](0xa12c8.c) | `xmlSchemaValidateSetLocator` | 实现 xmlSchemaValidateSetLocator：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa12d0](0xa12d0.c) | `xmlSchemaValidateStream` | 实现 xmlSchemaValidateStream：检查条件或比较数据并返回判断结果；调用 xmlNewParserCtxt、xmlNewIOInputStream、inputPush、xmlSchemaSAXPlug、FUN\_000a0948，操作全局量 LAB\_0008a504\_1、LAB\_000a1374，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa1390](0xa1390.c) | `xmlSchemaValidateFile` | 实现 xmlSchemaValidateFile：检查条件或比较数据并返回判断结果；调用 xmlParserInputBufferCreateFilename、xmlSchemaValidateStream，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa13c8](0xa13c8.c) | `xmlSchemaValidCtxtGetParserCtxt` | 实现 xmlSchemaValidCtxtGetParserCtxt：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa13d0](0xa13d0.c) | `FUN_000a13d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa1414](0xa1414.c) | `FUN_000a1414` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfe0f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa1458](0xa1458.c) | `FUN_000a1458` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，操作全局量 LAB\_000a1470，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa1588](0xa1588.c) | `FUN_000a1588` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xe000、0xfff、0x3c00000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa1670](0xa1670.c) | `FUN_000a1670` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000a172a、LAB\_000a16d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa18d4](0xa18d4.c) | `FUN_000a18d4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000d9f88、DAT\_000d9fb8，根据条件分支处理，读写参数对象字段，使用常量 0x16d、0x28f5c28、0x3d70a3d7。 | 已确认（静态）、重点复核 | — |
| [0xa1cc4](0xa1cc4.c) | `FUN_000a1cc4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1cf8](0xa1cf8.c) | `FUN_000a1cf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a1cc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1d2c](0xa1d2c.c) | `FUN_000a1d2c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa1d70](0xa1d70.c) | `FUN_000a1d70` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000a1da4、LAB\_000a1de8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa1e54](0xa1e54.c) | `FUN_000a1e54` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlUTF8Strlen、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_000a1d70，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000a1ece，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa1f78](0xa1f78.c) | `FUN_000a1f78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError，使用字符串 "allocating particle component"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa1fd0](0xa1fd0.c) | `FUN_000a1fd0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrndup，操作全局量 LAB\_000a2066、LAB\_000a2034，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa2088](0xa2088.c) | `FUN_000a2088` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa20cc](0xa20cc.c) | `FUN_000a20cc` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup、xmlStrndup，操作全局量 LAB\_000a21b2、LAB\_000a211e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa2258](0xa2258.c) | `FUN_000a2258` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、memset、xmlSchemaNewFacet、FUN\_000a1cc4、xmlHashAddEntry2，使用字符串 "could not initialize basic types"，并访问全局量 DAT\_000f7bac，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa2390](0xa2390.c) | `FUN_000a2390` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashCreate、FUN\_000a2258、FUN\_000a1f78、\_\_xmlSimpleError，使用字符串 "anyType"，并访问全局量 DAT\_000f7bac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2870](0xa2870.c) | `xmlSchemaInitTypes` | 实现 xmlSchemaInitTypes：初始化、分配或创建对象并建立所需关联；调用 FUN\_000a2390，操作全局量 DAT\_000f7c68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2884](0xa2884.c) | `xmlSchemaCleanupTypes` | 实现 xmlSchemaCleanupTypes：清理、释放相关资源或注销对象；调用 xmlSchemaFreeWildcard、xmlHashFree，操作全局量 DAT\_000f7c68、DAT\_000f7bb0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa28ec](0xa28ec.c) | `xmlSchemaIsBuiltInTypeFacet` | 实现 xmlSchemaIsBuiltInTypeFacet：检查条件或比较数据并返回判断结果；按多分支选择处理路径，使用常量 0xffffffff、0xfffffffd，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa297c](0xa297c.c) | `xmlSchemaGetBuiltInType` | 实现 xmlSchemaGetBuiltInType：查询、读取或获取所需数据；调用 FUN\_000a2390，操作全局量 DAT\_000f7c68、DAT\_000f7bb8，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2c48](0xa2c48.c) | `xmlSchemaValueAppend` | 实现 xmlSchemaValueAppend：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2c64](0xa2c64.c) | `xmlSchemaValueGetNext` | 实现 xmlSchemaValueGetNext：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2c6c](0xa2c6c.c) | `xmlSchemaValueGetAsString` | 实现 xmlSchemaValueGetAsString：查询、读取或获取所需数据；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2cb0](0xa2cb0.c) | `xmlSchemaValueGetAsBoolean` | 实现 xmlSchemaValueGetAsBoolean：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2cc0](0xa2cc0.c) | `xmlSchemaNewStringValue` | 实现 xmlSchemaNewStringValue：初始化、分配或创建对象并建立所需关联；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2d00](0xa2d00.c) | `xmlSchemaNewNOTATIONValue` | 实现 xmlSchemaNewNOTATIONValue：初始化、分配或创建对象并建立所需关联；调用 FUN\_000a1cc4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2d18](0xa2d18.c) | `xmlSchemaNewQNameValue` | 实现 xmlSchemaNewQNameValue：初始化、分配或创建对象并建立所需关联；调用 FUN\_000a1cc4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2d2c](0xa2d2c.c) | `xmlSchemaFreeValue` | 实现 xmlSchemaFreeValue：清理、释放相关资源或注销对象；按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa2da0](0xa2da0.c) | `FUN_000a2da0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000a1cf8、FUN\_000a1cc4、xmlSchemaFreeValue、VectorSignedToFloat、floor，操作全局量 LAB\_000a2ff4、DAT\_000d9fe4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa3384](0xa3384.c) | `FUN_000a3384` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlStrEqual、FUN\_000a2da0、FUN\_000a18d4，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000a1a1c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa4764](0xa4764.c) | `FUN_000a4764` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000a2390、FUN\_000a2088、FUN\_000a20cc、FUN\_000a1cc4、xmlValidateNMToken，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 DAT\_000f7c68，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa66b0](0xa66b0.c) | `FUN_000a66b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN\_000a4764，操作全局量 LAB\_000a671c、LAB\_000a6844，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa687c](0xa687c.c) | `xmlSchemaGetPredefinedType` | 实现 xmlSchemaGetPredefinedType：查询、读取或获取所需数据；调用 FUN\_000a2390、xmlHashLookup2，操作全局量 DAT\_000f7c68、DAT\_000f7bac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa68b4](0xa68b4.c) | `xmlSchemaGetBuiltInListSimpleTypeItemType` | 实现 xmlSchemaGetBuiltInListSimpleTypeItemType：查询、读取或获取所需数据；操作全局量 DAT\_000f7c54、DAT\_000f7c58，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa68f8](0xa68f8.c) | `xmlSchemaWhiteSpaceReplace` | 实现 xmlSchemaWhiteSpaceReplace：处理相关业务逻辑；调用 FUN\_000a2088，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6900](0xa6900.c) | `xmlSchemaCollapseString` | 实现 xmlSchemaCollapseString：处理相关业务逻辑；调用 FUN\_000a20cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6908](0xa6908.c) | `xmlSchemaValPredefTypeNode` | 将调用转交给 FUN\_000a4764，不传入参数。 | 已注释 | — |
| [0xa6920](0xa6920.c) | `xmlSchemaValPredefTypeNodeNoNorm` | 将调用转交给 FUN\_000a4764，不传入参数。 | 已注释 | — |
| [0xa6938](0xa6938.c) | `xmlSchemaValidatePredefinedType` | 将调用转交给 FUN\_000a4764，不传入参数。 | 已注释 | — |
| [0xa6950](0xa6950.c) | `xmlSchemaCopyValue` | 实现 xmlSchemaCopyValue：复制、移动或整理数据；调用 FUN\_000a1cf8、xmlStrdup、xmlSchemaFreeValue，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa69f8](0xa69f8.c) | `xmlSchemaCompareValues` | 实现 xmlSchemaCompareValues：检查条件或比较数据并返回判断结果；调用 FUN\_000a3384，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6a44](0xa6a44.c) | `FUN_000a6a44` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlSchemaCompareValues、xmlRegexpExec、xmlStrEqual、FUN\_000a3384、FUN\_000a1d70，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000a6b5e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa6d0c](0xa6d0c.c) | `xmlSchemaCompareValuesWhtsp` | 实现 xmlSchemaCompareValuesWhtsp：检查条件或比较数据并返回判断结果；调用 FUN\_000a3384，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6d44](0xa6d44.c) | `xmlSchemaGetFacetValueAsULong` | 实现 xmlSchemaGetFacetValueAsULong：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6d4c](0xa6d4c.c) | `xmlSchemaValidateListSimpleTypeFacet` | 实现 xmlSchemaValidateListSimpleTypeFacet：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x3f1、0x726。 | 已确认（静态）、重点复核 | — |
| [0xa6dc8](0xa6dc8.c) | `xmlSchemaValidateLengthFacet` | 实现 xmlSchemaValidateLengthFacet：检查条件或比较数据并返回判断结果；调用 FUN\_000a1e54，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6dec](0xa6dec.c) | `xmlSchemaValidateLengthFacetWhtsp` | 实现 xmlSchemaValidateLengthFacetWhtsp：检查条件或比较数据并返回判断结果；调用 xmlUTF8Strlen、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_000a1d70，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000a1ece，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa6df0](0xa6df0.c) | `xmlSchemaValidateFacet` | 实现 xmlSchemaValidateFacet：检查条件或比较数据并返回判断结果；调用 FUN\_000a6a44，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6e28](0xa6e28.c) | `xmlSchemaValidateFacetWhtsp` | 实现 xmlSchemaValidateFacetWhtsp：检查条件或比较数据并返回判断结果；调用 xmlSchemaCompareValues、xmlRegexpExec、xmlStrEqual、FUN\_000a3384、FUN\_000a1d70，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000a6b5e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa6e2c](0xa6e2c.c) | `xmlSchemaGetCanonValue` | 实现 xmlSchemaGetCanonValue：查询、读取或获取所需数据；调用 xmlStrdup、FUN\_000a2088、snprintf、memmove、memset，使用字符串 "%lu"，并访问全局量 LAB\_000a438a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa6e40](0xa6e40.c) | `xmlSchemaGetCanonValueWhtsp` | 实现 xmlSchemaGetCanonValueWhtsp：查询、读取或获取所需数据；调用 xmlStrdup、FUN\_000a20cc、FUN\_000a2088、snprintf、memmove，使用字符串 "%lu"，并访问全局量 LAB\_000a6e94，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa6ef8](0xa6ef8.c) | `xmlSchemaGetValType` | 实现 xmlSchemaGetValType：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6f00](0xa6f00.c) | `xmlUCSIsAegeanNumbers` | 返回表达式 param\_1 - 0x10100U &lt; 0x40 的值。 | 已注释 | — |
| [0xa6f14](0xa6f14.c) | `xmlUCSIsAlphabeticPresentationForms` | 返回表达式 param\_1 - 0xfb00U &lt; 0x50 的值。 | 已注释 | — |
| [0xa6f24](0xa6f24.c) | `xmlUCSIsArabic` | 返回表达式 param\_1 - 0x600U &lt; 0x100 的值。 | 已注释 | — |
| [0xa6f34](0xa6f34.c) | `xmlUCSIsArabicPresentationFormsA` | 返回表达式 param\_1 - 0xfb50U &lt; 0x2b0 的值。 | 已注释 | — |
| [0xa6f48](0xa6f48.c) | `xmlUCSIsArabicPresentationFormsB` | 返回表达式 param\_1 - 0xfe70U &lt; 0x90 的值。 | 已注释 | — |
| [0xa6f58](0xa6f58.c) | `xmlUCSIsArmenian` | 返回表达式 param\_1 - 0x530U &lt; 0x60 的值。 | 已注释 | — |
| [0xa6f68](0xa6f68.c) | `xmlUCSIsArrows` | 返回表达式 param\_1 - 0x2190U &lt; 0x70 的值。 | 已注释 | — |
| [0xa6f78](0xa6f78.c) | `xmlUCSIsBasicLatin` | 返回表达式 param\_1 &lt; 0x80 的值。 | 已注释 | — |
| [0xa6f84](0xa6f84.c) | `xmlUCSIsBengali` | 返回表达式 param\_1 - 0x980U &lt; 0x80 的值。 | 已注释 | — |
| [0xa6f94](0xa6f94.c) | `xmlUCSIsBlockElements` | 返回表达式 param\_1 - 0x2580U &lt; 0x20 的值。 | 已注释 | — |
| [0xa6fa4](0xa6fa4.c) | `xmlUCSIsBopomofo` | 返回表达式 param\_1 - 0x3100U &lt; 0x30 的值。 | 已注释 | — |
| [0xa6fb4](0xa6fb4.c) | `xmlUCSIsBopomofoExtended` | 返回表达式 param\_1 - 0x31a0U &lt; 0x20 的值。 | 已注释 | — |
| [0xa6fc4](0xa6fc4.c) | `xmlUCSIsBoxDrawing` | 返回表达式 param\_1 - 0x2500U &lt; 0x80 的值。 | 已注释 | — |
| [0xa6fd4](0xa6fd4.c) | `xmlUCSIsBraillePatterns` | 返回表达式 param\_1 - 0x2800U &lt; 0x100 的值。 | 已注释 | — |
| [0xa6fe4](0xa6fe4.c) | `xmlUCSIsBuhid` | 返回表达式 param\_1 - 0x1740U &lt; 0x20 的值。 | 已注释 | — |
| [0xa6ff4](0xa6ff4.c) | `xmlUCSIsByzantineMusicalSymbols` | 返回表达式 param\_1 - 0x1d000U &lt; 0x100 的值。 | 已注释 | — |
| [0xa7004](0xa7004.c) | `xmlUCSIsCJKCompatibility` | 返回表达式 param\_1 - 0x3300U &lt; 0x100 的值。 | 已注释 | — |
| [0xa7014](0xa7014.c) | `xmlUCSIsCJKCompatibilityForms` | 返回表达式 param\_1 - 0xfe30U &lt; 0x20 的值。 | 已注释 | — |
| [0xa7024](0xa7024.c) | `xmlUCSIsCJKCompatibilityIdeographs` | 返回表达式 param\_1 - 0xf900U &lt; 0x200 的值。 | 已注释 | — |
| [0xa7034](0xa7034.c) | `xmlUCSIsCJKCompatibilityIdeographsSupplement` | 返回表达式 param\_1 - 0x2f800U &lt; 0x220 的值。 | 已注释 | — |
| [0xa7044](0xa7044.c) | `xmlUCSIsCJKRadicalsSupplement` | 返回表达式 param\_1 - 0x2e80U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7054](0xa7054.c) | `xmlUCSIsCJKSymbolsandPunctuation` | 返回表达式 param\_1 - 0x3000U &lt; 0x40 的值。 | 已注释 | — |
| [0xa7064](0xa7064.c) | `xmlUCSIsCJKUnifiedIdeographs` | 返回表达式 param\_1 - 0x4e00U &lt; 0x5200 的值。 | 已注释 | — |
| [0xa7074](0xa7074.c) | `xmlUCSIsCJKUnifiedIdeographsExtensionA` | 返回表达式 param\_1 - 0x3400U &lt; 0x19c0 的值。 | 已注释 | — |
| [0xa7084](0xa7084.c) | `xmlUCSIsCJKUnifiedIdeographsExtensionB` | 返回表达式 param\_1 - 0x20000U &lt; 0xa6e0 的值。 | 已注释 | — |
| [0xa7098](0xa7098.c) | `xmlUCSIsCherokee` | 返回表达式 param\_1 - 0x13a0U &lt; 0x60 的值。 | 已注释 | — |
| [0xa70a8](0xa70a8.c) | `xmlUCSIsCombiningDiacriticalMarks` | 返回表达式 param\_1 - 0x300U &lt; 0x70 的值。 | 已注释 | — |
| [0xa70b8](0xa70b8.c) | `xmlUCSIsCombiningDiacriticalMarksforSymbols` | 返回表达式 param\_1 - 0x20d0U &lt; 0x30 的值。 | 已注释 | — |
| [0xa70c8](0xa70c8.c) | `xmlUCSIsCombiningHalfMarks` | 返回表达式 param\_1 - 0xfe20U &lt; 0x10 的值。 | 已注释 | — |
| [0xa70d8](0xa70d8.c) | `xmlUCSIsControlPictures` | 返回表达式 param\_1 - 0x2400U &lt; 0x40 的值。 | 已注释 | — |
| [0xa70e8](0xa70e8.c) | `xmlUCSIsCurrencySymbols` | 返回表达式 param\_1 - 0x20a0U &lt; 0x30 的值。 | 已注释 | — |
| [0xa70f8](0xa70f8.c) | `xmlUCSIsCypriotSyllabary` | 返回表达式 param\_1 - 0x10800U &lt; 0x40 的值。 | 已注释 | — |
| [0xa7108](0xa7108.c) | `xmlUCSIsCyrillic` | 返回表达式 param\_1 - 0x400U &lt; 0x100 的值。 | 已注释 | — |
| [0xa7118](0xa7118.c) | `xmlUCSIsCyrillicSupplement` | 返回表达式 param\_1 - 0x500U &lt; 0x30 的值。 | 已注释 | — |
| [0xa7128](0xa7128.c) | `xmlUCSIsDeseret` | 返回表达式 param\_1 - 0x10400U &lt; 0x50 的值。 | 已注释 | — |
| [0xa7138](0xa7138.c) | `xmlUCSIsDevanagari` | 返回表达式 param\_1 - 0x900U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7148](0xa7148.c) | `xmlUCSIsDingbats` | 返回表达式 param\_1 - 0x2700U &lt; 0xc0 的值。 | 已注释 | — |
| [0xa7158](0xa7158.c) | `xmlUCSIsEnclosedAlphanumerics` | 返回表达式 param\_1 - 0x2460U &lt; 0xa0 的值。 | 已注释 | — |
| [0xa7168](0xa7168.c) | `xmlUCSIsEnclosedCJKLettersandMonths` | 返回表达式 param\_1 - 0x3200U &lt; 0x100 的值。 | 已注释 | — |
| [0xa7178](0xa7178.c) | `xmlUCSIsEthiopic` | 返回表达式 param\_1 - 0x1200U &lt; 0x180 的值。 | 已注释 | — |
| [0xa7188](0xa7188.c) | `xmlUCSIsGeneralPunctuation` | 返回表达式 param\_1 - 0x2000U &lt; 0x70 的值。 | 已注释 | — |
| [0xa7198](0xa7198.c) | `xmlUCSIsGeometricShapes` | 返回表达式 param\_1 - 0x25a0U &lt; 0x60 的值。 | 已注释 | — |
| [0xa71a8](0xa71a8.c) | `xmlUCSIsGeorgian` | 返回表达式 param\_1 - 0x10a0U &lt; 0x60 的值。 | 已注释 | — |
| [0xa71b8](0xa71b8.c) | `xmlUCSIsGothic` | 返回表达式 param\_1 - 0x10330U &lt; 0x20 的值。 | 已注释 | — |
| [0xa71cc](0xa71cc.c) | `xmlUCSIsGreek` | 返回表达式 param\_1 - 0x370U &lt; 0x90 的值。 | 已注释 | — |
| [0xa71dc](0xa71dc.c) | `xmlUCSIsGreekExtended` | 返回表达式 param\_1 - 0x1f00U &lt; 0x100 的值。 | 已注释 | — |
| [0xa71ec](0xa71ec.c) | `xmlUCSIsGujarati` | 返回表达式 param\_1 - 0xa80U &lt; 0x80 的值。 | 已注释 | — |
| [0xa71fc](0xa71fc.c) | `xmlUCSIsGurmukhi` | 返回表达式 param\_1 - 0xa00U &lt; 0x80 的值。 | 已注释 | — |
| [0xa720c](0xa720c.c) | `xmlUCSIsHalfwidthandFullwidthForms` | 返回表达式 param\_1 - 0xff00U &lt; 0xf0 的值。 | 已注释 | — |
| [0xa721c](0xa721c.c) | `xmlUCSIsHangulCompatibilityJamo` | 返回表达式 param\_1 - 0x3130U &lt; 0x60 的值。 | 已注释 | — |
| [0xa722c](0xa722c.c) | `xmlUCSIsHangulJamo` | 返回表达式 param\_1 - 0x1100U &lt; 0x100 的值。 | 已注释 | — |
| [0xa723c](0xa723c.c) | `xmlUCSIsHangulSyllables` | 返回表达式 param\_1 - 0xac00U &lt; 0x2bb0 的值。 | 已注释 | — |
| [0xa7250](0xa7250.c) | `xmlUCSIsHanunoo` | 返回表达式 param\_1 - 0x1720U &lt; 0x20 的值。 | 已注释 | — |
| [0xa7260](0xa7260.c) | `xmlUCSIsHebrew` | 返回表达式 param\_1 - 0x590U &lt; 0x70 的值。 | 已注释 | — |
| [0xa7270](0xa7270.c) | `xmlUCSIsHighPrivateUseSurrogates` | 返回表达式 param\_1 - 0xdb80U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7280](0xa7280.c) | `xmlUCSIsHighSurrogates` | 返回表达式 param\_1 - 0xd800U &lt; 0x380 的值。 | 已注释 | — |
| [0xa7290](0xa7290.c) | `xmlUCSIsHiragana` | 返回表达式 param\_1 - 0x3040U &lt; 0x60 的值。 | 已注释 | — |
| [0xa72a0](0xa72a0.c) | `xmlUCSIsIPAExtensions` | 返回表达式 param\_1 - 0x250U &lt; 0x60 的值。 | 已注释 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xa72b0](0xa72b0.c) | `xmlUCSIsIdeographicDescriptionCharacters` | 返回表达式 param\_1 - 0x2ff0U &lt; 0x10 的值。 | 已注释 | — |
| [0xa72c0](0xa72c0.c) | `xmlUCSIsKanbun` | 返回表达式 param\_1 - 0x3190U &lt; 0x10 的值。 | 已注释 | — |
| [0xa72d0](0xa72d0.c) | `xmlUCSIsKangxiRadicals` | 返回表达式 param\_1 - 0x2f00U &lt; 0xe0 的值。 | 已注释 | — |
| [0xa72e0](0xa72e0.c) | `xmlUCSIsKannada` | 返回表达式 param\_1 - 0xc80U &lt; 0x80 的值。 | 已注释 | — |
| [0xa72f0](0xa72f0.c) | `xmlUCSIsKatakana` | 返回表达式 param\_1 - 0x30a0U &lt; 0x60 的值。 | 已注释 | — |
| [0xa7300](0xa7300.c) | `xmlUCSIsKatakanaPhoneticExtensions` | 返回表达式 param\_1 - 0x31f0U &lt; 0x10 的值。 | 已注释 | — |
| [0xa7310](0xa7310.c) | `xmlUCSIsKhmer` | 返回表达式 param\_1 - 0x1780U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7320](0xa7320.c) | `xmlUCSIsKhmerSymbols` | 返回表达式 param\_1 - 0x19e0U &lt; 0x20 的值。 | 已注释 | — |
| [0xa7330](0xa7330.c) | `xmlUCSIsLao` | 返回表达式 param\_1 - 0xe80U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7340](0xa7340.c) | `xmlUCSIsLatin1Supplement` | 返回表达式 param\_1 - 0x80U &lt; 0x80 的值。 | 已注释 | — |
| [0xa734c](0xa734c.c) | `xmlUCSIsLatinExtendedA` | 返回表达式 param\_1 - 0x100U &lt; 0x80 的值。 | 已注释 | — |
| [0xa735c](0xa735c.c) | `xmlUCSIsLatinExtendedB` | 返回表达式 param\_1 - 0x180U &lt; 0xd0 的值。 | 已注释 | — |
| [0xa736c](0xa736c.c) | `xmlUCSIsLatinExtendedAdditional` | 返回表达式 param\_1 - 0x1e00U &lt; 0x100 的值。 | 已注释 | — |
| [0xa737c](0xa737c.c) | `xmlUCSIsLetterlikeSymbols` | 返回表达式 param\_1 - 0x2100U &lt; 0x50 的值。 | 已注释 | — |
| [0xa738c](0xa738c.c) | `xmlUCSIsLimbu` | 返回表达式 param\_1 - 0x1900U &lt; 0x50 的值。 | 已注释 | — |
| [0xa739c](0xa739c.c) | `xmlUCSIsLinearBIdeograms` | 返回表达式 param\_1 - 0x10080U &lt; 0x80 的值。 | 已注释 | — |
| [0xa73ac](0xa73ac.c) | `xmlUCSIsLinearBSyllabary` | 返回表达式 param\_1 - 0x10000U &lt; 0x80 的值。 | 已注释 | — |
| [0xa73bc](0xa73bc.c) | `xmlUCSIsLowSurrogates` | 返回表达式 param\_1 - 0xdc00U &lt; 0x400 的值。 | 已注释 | — |
| [0xa73cc](0xa73cc.c) | `xmlUCSIsMalayalam` | 返回表达式 param\_1 - 0xd00U &lt; 0x80 的值。 | 已注释 | — |
| [0xa73dc](0xa73dc.c) | `xmlUCSIsMathematicalAlphanumericSymbols` | 返回表达式 param\_1 - 0x1d400U &lt; 0x400 的值。 | 已注释 | — |
| [0xa73ec](0xa73ec.c) | `xmlUCSIsMathematicalOperators` | 返回表达式 param\_1 - 0x2200U &lt; 0x100 的值。 | 已注释 | — |
| [0xa73fc](0xa73fc.c) | `xmlUCSIsMiscellaneousMathematicalSymbolsA` | 返回表达式 param\_1 - 0x27c0U &lt; 0x30 的值。 | 已注释 | — |
| [0xa740c](0xa740c.c) | `xmlUCSIsMiscellaneousMathematicalSymbolsB` | 返回表达式 param\_1 - 0x2980U &lt; 0x80 的值。 | 已注释 | — |
| [0xa741c](0xa741c.c) | `xmlUCSIsMiscellaneousSymbols` | 返回表达式 param\_1 - 0x2600U &lt; 0x100 的值。 | 已注释 | — |
| [0xa742c](0xa742c.c) | `xmlUCSIsMiscellaneousSymbolsandArrows` | 返回表达式 param\_1 - 0x2b00U &lt; 0x100 的值。 | 已注释 | — |
| [0xa743c](0xa743c.c) | `xmlUCSIsMiscellaneousTechnical` | 返回表达式 param\_1 - 0x2300U &lt; 0x100 的值。 | 已注释 | — |
| [0xa744c](0xa744c.c) | `xmlUCSIsMongolian` | 返回表达式 param\_1 - 0x1800U &lt; 0xb0 的值。 | 已注释 | — |
| [0xa745c](0xa745c.c) | `xmlUCSIsMusicalSymbols` | 返回表达式 param\_1 - 0x1d100U &lt; 0x100 的值。 | 已注释 | — |
| [0xa7470](0xa7470.c) | `xmlUCSIsMyanmar` | 返回表达式 param\_1 - 0x1000U &lt; 0xa0 的值。 | 已注释 | — |
| [0xa7480](0xa7480.c) | `xmlUCSIsNumberForms` | 返回表达式 param\_1 - 0x2150U &lt; 0x40 的值。 | 已注释 | — |
| [0xa7490](0xa7490.c) | `xmlUCSIsOgham` | 返回表达式 param\_1 - 0x1680U &lt; 0x20 的值。 | 已注释 | — |
| [0xa74a0](0xa74a0.c) | `xmlUCSIsOldItalic` | 返回表达式 param\_1 - 0x10300U &lt; 0x30 的值。 | 已注释 | — |
| [0xa74b4](0xa74b4.c) | `xmlUCSIsOpticalCharacterRecognition` | 返回表达式 param\_1 - 0x2440U &lt; 0x20 的值。 | 已注释 | — |
| [0xa74c4](0xa74c4.c) | `xmlUCSIsOriya` | 返回表达式 param\_1 - 0xb00U &lt; 0x80 的值。 | 已注释 | — |
| [0xa74d4](0xa74d4.c) | `xmlUCSIsOsmanya` | 返回表达式 param\_1 - 0x10480U &lt; 0x30 的值。 | 已注释 | — |
| [0xa74e4](0xa74e4.c) | `xmlUCSIsPhoneticExtensions` | 返回表达式 param\_1 - 0x1d00U &lt; 0x80 的值。 | 已注释 | — |
| [0xa74f4](0xa74f4.c) | `xmlUCSIsPrivateUse` | 返回表达式 param\_1 - 0xf0000U &lt; 0x20000 \|\| param\_1 - 0xe000U &lt; 0x1900 的值。 | 已注释 | — |
| [0xa7510](0xa7510.c) | `xmlUCSIsPrivateUseArea` | 返回表达式 param\_1 - 0xe000U &lt; 0x1900 的值。 | 已注释 | — |
| [0xa7520](0xa7520.c) | `xmlUCSIsRunic` | 返回表达式 param\_1 - 0x16a0U &lt; 0x60 的值。 | 已注释 | — |
| [0xa7530](0xa7530.c) | `xmlUCSIsShavian` | 返回表达式 param\_1 - 0x10450U &lt; 0x30 的值。 | 已注释 | — |
| [0xa7540](0xa7540.c) | `xmlUCSIsSinhala` | 返回表达式 param\_1 - 0xd80U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7550](0xa7550.c) | `xmlUCSIsSmallFormVariants` | 返回表达式 param\_1 - 0xfe50U &lt; 0x20 的值。 | 已注释 | — |
| [0xa7560](0xa7560.c) | `xmlUCSIsSpacingModifierLetters` | 返回表达式 param\_1 - 0x2b0U &lt; 0x50 的值。 | 已注释 | — |
| [0xa7570](0xa7570.c) | `xmlUCSIsSpecials` | 返回表达式 param\_1 - 0xfff0U &lt; 0x10 的值。 | 已注释 | — |
| [0xa7580](0xa7580.c) | `xmlUCSIsSuperscriptsandSubscripts` | 返回表达式 param\_1 - 0x2070U &lt; 0x30 的值。 | 已注释 | — |
| [0xa7590](0xa7590.c) | `xmlUCSIsSupplementalArrowsA` | 返回表达式 param\_1 - 0x27f0U &lt; 0x10 的值。 | 已注释 | — |
| [0xa75a0](0xa75a0.c) | `xmlUCSIsSupplementalArrowsB` | 返回表达式 param\_1 - 0x2900U &lt; 0x80 的值。 | 已注释 | — |
| [0xa75b0](0xa75b0.c) | `xmlUCSIsSupplementalMathematicalOperators` | 返回表达式 param\_1 - 0x2a00U &lt; 0x100 的值。 | 已注释 | — |
| [0xa75c0](0xa75c0.c) | `xmlUCSIsSupplementaryPrivateUseAreaA` | 返回表达式 param\_1 - 0xf0000U &lt; 0x10000 的值。 | 已注释 | — |
| [0xa75d0](0xa75d0.c) | `xmlUCSIsSupplementaryPrivateUseAreaB` | 返回表达式 param\_1 - 0x100000U &lt; 0x10000 的值。 | 已注释 | — |
| [0xa75e0](0xa75e0.c) | `xmlUCSIsSyriac` | 返回表达式 param\_1 - 0x700U &lt; 0x50 的值。 | 已注释 | — |
| [0xa75f0](0xa75f0.c) | `xmlUCSIsTagalog` | 返回表达式 param\_1 - 0x1700U &lt; 0x20 的值。 | 已注释 | — |
| [0xa7600](0xa7600.c) | `xmlUCSIsTagbanwa` | 返回表达式 param\_1 - 0x1760U &lt; 0x20 的值。 | 已注释 | — |
| [0xa7610](0xa7610.c) | `xmlUCSIsTags` | 返回表达式 param\_1 - 0xe0000U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7620](0xa7620.c) | `xmlUCSIsTaiLe` | 返回表达式 param\_1 - 0x1950U &lt; 0x30 的值。 | 已注释 | — |
| [0xa7630](0xa7630.c) | `xmlUCSIsTaiXuanJingSymbols` | 返回表达式 param\_1 - 0x1d300U &lt; 0x60 的值。 | 已注释 | — |
| [0xa7644](0xa7644.c) | `xmlUCSIsTamil` | 返回表达式 param\_1 - 0xb80U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7654](0xa7654.c) | `xmlUCSIsTelugu` | 返回表达式 param\_1 - 0xc00U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7664](0xa7664.c) | `xmlUCSIsThaana` | 返回表达式 param\_1 - 0x780U &lt; 0x40 的值。 | 已注释 | — |
| [0xa7674](0xa7674.c) | `xmlUCSIsThai` | 返回表达式 param\_1 - 0xe00U &lt; 0x80 的值。 | 已注释 | — |
| [0xa7684](0xa7684.c) | `xmlUCSIsTibetan` | 返回表达式 param\_1 - 0xf00U &lt; 0x100 的值。 | 已注释 | — |
| [0xa7694](0xa7694.c) | `xmlUCSIsUgaritic` | 返回表达式 param\_1 - 0x10380U &lt; 0x20 的值。 | 已注释 | — |
| [0xa76a8](0xa76a8.c) | `xmlUCSIsUnifiedCanadianAboriginalSyllabics` | 返回表达式 param\_1 - 0x1400U &lt; 0x280 的值。 | 已注释 | — |
| [0xa76b8](0xa76b8.c) | `xmlUCSIsVariationSelectors` | 返回表达式 param\_1 - 0xfe00U &lt; 0x10 的值。 | 已注释 | — |
| [0xa76c8](0xa76c8.c) | `xmlUCSIsVariationSelectorsSupplement` | 返回表达式 param\_1 - 0xe0100U &lt; 0xf0 的值。 | 已注释 | — |
| [0xa76dc](0xa76dc.c) | `xmlUCSIsYiRadicals` | 返回表达式 param\_1 - 0xa490U &lt; 0x40 的值。 | 已注释 | — |
| [0xa76ec](0xa76ec.c) | `xmlUCSIsYiSyllables` | 返回表达式 param\_1 - 0xa000U &lt; 0x490 的值。 | 已注释 | — |
| [0xa76fc](0xa76fc.c) | `xmlUCSIsYijingHexagramSymbols` | 返回表达式 param\_1 - 0x4dc0U &lt; 0x40 的值。 | 已注释 | — |
| [0xa770c](0xa770c.c) | `xmlUCSIsCatCc` | 实现 xmlUCSIsCatCc：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7720](0xa7720.c) | `xmlUCSIsCatCs` | 实现 xmlUCSIsCatCs：检查条件或比较数据并返回判断结果；使用常量 0xffffff7e、0xd800、0xdfff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7748](0xa7748.c) | `xmlUCSIsCatMe` | 实现 xmlUCSIsCatMe：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x6dd、0x6de、0x488，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7774](0xa7774.c) | `xmlUCSIsCatNl` | 实现 xmlUCSIsCatNl：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x2160、0x16ee、0x3007，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa77c4](0xa77c4.c) | `xmlUCSIsCatZl` | 返回表达式 param\_1 == 0x2028 的值。 | 已注释 | — |
| [0xa77d4](0xa77d4.c) | `xmlUCSIsCatZp` | 返回表达式 param\_1 == 0x2029 的值。 | 已注释 | — |
| [0xa77e4](0xa77e4.c) | `FUN_000a77e4` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7828](0xa7828.c) | `xmlUCSIsCatC` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7834](0xa7834.c) | `xmlUCSIsCatCf` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7844](0xa7844.c) | `xmlUCSIsCatL` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7854](0xa7854.c) | `xmlUCSIsCatLl` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7864](0xa7864.c) | `xmlUCSIsCatLm` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7874](0xa7874.c) | `xmlUCSIsCatLo` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7884](0xa7884.c) | `xmlUCSIsCatLt` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7894](0xa7894.c) | `xmlUCSIsCatLu` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa78a4](0xa78a4.c) | `xmlUCSIsCatM` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa78b4](0xa78b4.c) | `xmlUCSIsCatMc` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa78c4](0xa78c4.c) | `xmlUCSIsCatMn` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa78d4](0xa78d4.c) | `xmlUCSIsCatN` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa78e4](0xa78e4.c) | `xmlUCSIsCatNd` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa78f4](0xa78f4.c) | `xmlUCSIsCatNo` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7904](0xa7904.c) | `xmlUCSIsCatP` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7914](0xa7914.c) | `xmlUCSIsCatPd` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7924](0xa7924.c) | `xmlUCSIsCatPe` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7934](0xa7934.c) | `xmlUCSIsCatPo` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7944](0xa7944.c) | `xmlUCSIsCatPs` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7954](0xa7954.c) | `xmlUCSIsCatS` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7964](0xa7964.c) | `xmlUCSIsCatSc` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7974](0xa7974.c) | `xmlUCSIsCatSk` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7984](0xa7984.c) | `xmlUCSIsCatSm` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa7994](0xa7994.c) | `xmlUCSIsCatSo` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa79a4](0xa79a4.c) | `xmlUCSIsCatZ` | 将调用转交给 xmlCharInRange。 | 已注释 | — |
| [0xa79b4](0xa79b4.c) | `xmlUCSIsCatCo` | 实现 xmlUCSIsCatCo：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xf8ff、0xe000、0xfffeffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa79e8](0xa79e8.c) | `xmlUCSIsCatPc` | 实现 xmlUCSIsCatPc：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x203f、0x2040、0x30fb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7a34](0xa7a34.c) | `xmlUCSIsCatPf` | 实现 xmlUCSIsCatPf：检查条件或比较数据并返回判断结果；使用常量 0xfffffffb、0x2019、0x203a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7a58](0xa7a58.c) | `xmlUCSIsCatPi` | 实现 xmlUCSIsCatPi：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x2039，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7a90](0xa7a90.c) | `xmlUCSIsCatZs` | 实现 xmlUCSIsCatZs：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xffffff7f、0x180e、0x1680，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7ad4](0xa7ad4.c) | `xmlUCSIsGreekandCoptic` | 返回表达式 param\_1 - 0x370U &lt; 0x90 的值。 | 已注释 | — |
| [0xa7ae4](0xa7ae4.c) | `xmlUCSIsCombiningMarksforSymbols` | 返回表达式 param\_1 - 0x20d0U &lt; 0x30 的值。 | 已注释 | — |
| [0xa7af4](0xa7af4.c) | `xmlUCSIsBlock` | 实现 xmlUCSIsBlock：检查条件或比较数据并返回判断结果；调用 FUN\_000a77e4，操作全局量 DAT\_000f6954，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a7b0e） 按原厂 ELF（Thumb）反汇编至警告点：0xa7b0e: 0x97afc add.w r0, r3, #0x190；0x97b06 mov r3, r0；0x97b0e bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa7b1c](0xa7b1c.c) | `xmlUCSIsCat` | 实现 xmlUCSIsCat：检查条件或比较数据并返回判断结果；调用 FUN\_000a77e4，操作全局量 DAT\_000f695c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a7b36） 按原厂 ELF（Thumb）反汇编至警告点：0xa7b36: 0x97b24 add.w r0, r3, #0x198；0x97b2e mov r3, r0；0x97b36 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa7b88](0xa7b88.c) | `FUN_000a7b88` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x110。 | 已确认（静态）、重点复核 | — |
| [0xa7c24](0xa7c24.c) | `FUN_000a7c24` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlBufGetAllocationScheme、xmlBufUse、xmlParserInputBufferRead、xmlBufContent、xmlParseChunk，操作全局量 LAB\_000a7d76、LAB\_000a7cbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa7dd4](0xa7dd4.c) | `FUN_000a7dd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlValidatePopElement、xmlStrdup、xmlStrcat、xmlRelaxNGValidatePopElement，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7e94](0xa7e94.c) | `FUN_000a7e94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDictOwns，操作全局量 LAB\_000a7ec0、LAB\_000a7eb0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7ee4](0xa7ee4.c) | `FUN_000a7ee4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeNsList、xmlFreeDoc、\_\_xmlDeregisterNodeDefaultValue、FUN\_000a80f0、xmlDictOwns，操作全局量 LAB\_000a805e、LAB\_000a8070，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa80f0](0xa80f0.c) | `FUN_000a80f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlDeregisterNodeDefaultValue、xmlIsID、xmlNodeListGetString、xmlHashLookup、FUN\_000a7ee4，操作全局量 LAB\_000a812c、LAB\_000a8146，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa81fc](0xa81fc.c) | `FUN_000a81fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDtd、xmlFreeNs、FUN\_000a80f0、FUN\_000a7ee4、\_\_xmlDeregisterNodeDefaultValue，操作全局量 LAB\_000a8330、LAB\_000a8342，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa83f8](0xa83f8.c) | `FUN_000a83f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlMalloc failed ! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8490](0xa8490.c) | `FUN_000a8490` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlBufferCreate、xmlBufferCat、xmlBufferFree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa84fc](0xa84fc.c) | `FUN_000a84fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlDeregisterNodeDefaultValue、xmlHashFree、xmlFreeRefTable、xmlUnlinkNode、xmlFreeDtd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa85e4](0xa85e4.c) | `FUN_000a85e4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "vsnprintf failed ! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa86b8](0xa86b8.c) | `FUN_000a86b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x110。 | 已确认（静态）、重点复核 | — |
| [0xa86ec](0xa86ec.c) | `FUN_000a86ec` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrlen、FUN\_000a85e4、FUN\_000a86b8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8788](0xa8788.c) | `FUN_000a8788` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrlen、FUN\_000a85e4、FUN\_000a86b8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8894](0xa8894.c) | `FUN_000a8894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a7c24，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa88e4](0xa88e4.c) | `FUN_000a88e4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlValidatePushCData、xmlRelaxNGValidatePushCData，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8c2c](0xa8c2c.c) | `xmlTextReaderReadState` | 实现 xmlTextReaderReadState：查询、读取或获取所需数据；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8c38](0xa8c38.c) | `xmlTextReaderExpand` | 实现 xmlTextReaderExpand：处理相关业务逻辑；调用 FUN\_000a8894，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8c68](0xa8c68.c) | `FUN_000a8c68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlValidatePushElement、xmlStrdup、xmlStrcat、xmlRelaxNGValidatePushElement、xmlTextReaderExpand，使用字符串 "Expand failed !"，并访问全局量 LAB\_000a8c9e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8d4c](0xa8d4c.c) | `xmlTextReaderReadInnerXml` | 实现 xmlTextReaderReadInnerXml：查询、读取或获取所需数据；调用 xmlTextReaderExpand、xmlBufferCreate、xmlBufferFree、xmlDocCopyNode、xmlNodeDump，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8de4](0xa8de4.c) | `xmlTextReaderReadOuterXml` | 实现 xmlTextReaderReadOuterXml：查询、读取或获取所需数据；调用 xmlTextReaderExpand、xmlCopyDtd、xmlDocCopyNode、xmlBufferCreate、xmlNodeDump，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8e40](0xa8e40.c) | `xmlTextReaderReadString` | 实现 xmlTextReaderReadString：查询、读取或获取所需数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlStrdup、FUN\_000a8894、FUN\_000a8490，使用字符串 "Unimplemented block at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8eb8](0xa8eb8.c) | `xmlNewTextReader` | 实现 xmlNewTextReader：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、memset、xmlBufCreateSize、xmlBufSetAllocationScheme，使用字符串 "xmlNewTextReader : malloc failed "，并访问全局量 LAB\_000a7b44\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa90e8](0xa90e8.c) | `xmlNewTextReaderFilename` | 实现 xmlNewTextReaderFilename：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateFilename、xmlNewTextReader、xmlFreeParserInputBuffer、xmlParserGetDirectory、xmlStrdup，操作全局量 LAB\_000a912e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa915c](0xa915c.c) | `xmlFreeTextReader` | 实现 xmlFreeTextReader：清理、释放相关资源或注销对象；调用 xmlRelaxNGFree、xmlRelaxNGFreeValidCtxt、xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa92b0](0xa92b0.c) | `xmlTextReaderClose` | 实现 xmlTextReaderClose：清理、释放相关资源或注销对象；调用 xmlStopParser、FUN\_000a84fc、xmlFreeParserInputBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9308](0xa9308.c) | `xmlTextReaderGetAttributeNo` | 实现 xmlTextReaderGetAttributeNo：查询、读取或获取所需数据；调用 SBORROW4、xmlStrdup、xmlNodeListGetString，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9384](0xa9384.c) | `xmlTextReaderGetAttribute` | 实现 xmlTextReaderGetAttribute：查询、读取或获取所需数据；调用 xmlSplitQName2、xmlStrEqual、xmlSearchNs、xmlGetNsProp、xmlStrdup，使用字符串 "xmlns"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa947c](0xa947c.c) | `xmlTextReaderGetAttributeNs` | 实现 xmlTextReaderGetAttributeNs：查询、读取或获取所需数据；调用 xmlStrEqual、xmlGetNsProp、xmlStrdup，使用字符串 "http://www.w3.org/2000/xmlns/"，并访问全局量 LAB\_000a94d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9500](0xa9500.c) | `xmlTextReaderGetRemainder` | 实现 xmlTextReaderGetRemainder：查询、读取或获取所需数据；调用 xmlStopParser、FUN\_000a84fc、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9570](0xa9570.c) | `xmlTextReaderLookupNamespace` | 实现 xmlTextReaderLookupNamespace：查询、读取或获取所需数据；调用 xmlSearchNs、xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9594](0xa9594.c) | `xmlTextReaderMoveToAttributeNo` | 实现 xmlTextReaderMoveToAttributeNo：复制、移动或整理数据；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9608](0xa9608.c) | `xmlTextReaderMoveToAttribute` | 实现 xmlTextReaderMoveToAttribute：复制、移动或整理数据；调用 xmlSplitQName2、xmlStrEqual，使用字符串 "xmlns"，并访问全局量 LAB\_000a96ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9720](0xa9720.c) | `xmlTextReaderMoveToAttributeNs` | 实现 xmlTextReaderMoveToAttributeNs：复制、移动或整理数据；调用 xmlStrEqual，使用字符串 "http://www.w3.org/2000/xmlns/"，并访问全局量 LAB\_000a9786，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa97cc](0xa97cc.c) | `xmlTextReaderMoveToFirstAttribute` | 实现 xmlTextReaderMoveToFirstAttribute：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa97f8](0xa97f8.c) | `xmlTextReaderMoveToNextAttribute` | 实现 xmlTextReaderMoveToNextAttribute：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa985c](0xa985c.c) | `xmlTextReaderMoveToElement` | 实现 xmlTextReaderMoveToElement：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9880](0xa9880.c) | `xmlTextReaderReadAttributeValue` | 实现 xmlTextReaderReadAttributeValue：查询、读取或获取所需数据；调用 xmlNewDocText、xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9900](0xa9900.c) | `xmlTextReaderConstEncoding` | 实现 xmlTextReaderConstEncoding：处理相关业务逻辑；调用 xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9924](0xa9924.c) | `xmlTextReaderAttributeCount` | 实现 xmlTextReaderAttributeCount：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffd。 | 已确认（静态）、重点复核 | — |
| [0xa996c](0xa996c.c) | `xmlTextReaderNodeType` | 实现 xmlTextReaderNodeType：处理相关业务逻辑；调用 xmlIsBlankNode、xmlNodeGetSpacePreserve，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9a04](0xa9a04.c) | `xmlTextReaderIsEmptyElement` | 实现 xmlTextReaderIsEmptyElement：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9a50](0xa9a50.c) | `xmlTextReaderName` | 实现 xmlTextReaderName：处理相关业务逻辑；调用 xmlStrdup、xmlStrcat，使用字符串 "#text"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9b3c](0xa9b3c.c) | `xmlTextReaderLocalName` | 实现 xmlTextReaderLocalName：处理相关业务逻辑；调用 xmlStrdup、xmlTextReaderName，使用字符串 "xmlns"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9b78](0xa9b78.c) | `xmlTextReaderConstName` | 实现 xmlTextReaderConstName：处理相关业务逻辑；调用 xmlDictQLookup、xmlDictLookup，使用字符串 "#text"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9c4c](0xa9c4c.c) | `xmlTextReaderConstLocalName` | 实现 xmlTextReaderConstLocalName：处理相关业务逻辑；调用 xmlDictLookup、xmlTextReaderConstName，使用字符串 "xmlns"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9c8c](0xa9c8c.c) | `xmlTextReaderPrefix` | 实现 xmlTextReaderPrefix：处理相关业务逻辑；调用 xmlStrdup，使用字符串 "xmlns"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9ccc](0xa9ccc.c) | `xmlTextReaderConstPrefix` | 实现 xmlTextReaderConstPrefix：处理相关业务逻辑；调用 xmlDictLookup，使用字符串 "xmlns"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9d14](0xa9d14.c) | `xmlTextReaderNamespaceUri` | 实现 xmlTextReaderNamespaceUri：处理相关业务逻辑；调用 xmlStrdup，使用字符串 "http://www.w3.org/2000/xmlns/"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9d48](0xa9d48.c) | `xmlTextReaderConstNamespaceUri` | 实现 xmlTextReaderConstNamespaceUri：处理相关业务逻辑；调用 xmlDictLookup，使用字符串 "http://www.w3.org/2000/xmlns/"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9d88](0xa9d88.c) | `xmlTextReaderBaseUri` | 实现 xmlTextReaderBaseUri：处理相关业务逻辑；调用 xmlNodeGetBase，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9d98](0xa9d98.c) | `xmlTextReaderConstBaseUri` | 实现 xmlTextReaderConstBaseUri：处理相关业务逻辑；调用 xmlNodeGetBase、xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9ddc](0xa9ddc.c) | `xmlTextReaderDepth` | 实现 xmlTextReaderDepth：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffef，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9e08](0xa9e08.c) | `xmlTextReaderHasAttributes` | 实现 xmlTextReaderHasAttributes：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9e38](0xa9e38.c) | `xmlTextReaderHasValue` | 实现 xmlTextReaderHasValue：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9e70](0xa9e70.c) | `xmlTextReaderValue` | 实现 xmlTextReaderValue：处理相关业务逻辑；调用 xmlNodeListGetString、xmlStrdup，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9ec4](0xa9ec4.c) | `xmlTextReaderConstValue` | 实现 xmlTextReaderConstValue：处理相关业务逻辑；调用 xmlBufCreateSize、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlBufSetAllocationScheme、xmlBufEmpty，使用字符串 "xmlTextReaderSetup : malloc failed "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9f80](0xa9f80.c) | `xmlTextReaderIsDefault` | 返回表达式 -(uint)(param\_1 == 0) 的值。 | 已注释 | — |
| [0xa9f8c](0xa9f8c.c) | `xmlTextReaderQuoteChar` | 实现 xmlTextReaderQuoteChar：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9f98](0xa9f98.c) | `xmlTextReaderXmlLang` | 实现 xmlTextReaderXmlLang：处理相关业务逻辑；调用 xmlNodeGetLang，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9fa8](0xa9fa8.c) | `xmlTextReaderConstXmlLang` | 实现 xmlTextReaderConstXmlLang：处理相关业务逻辑；调用 xmlNodeGetLang、xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9fe8](0xa9fe8.c) | `xmlTextReaderConstString` | 实现 xmlTextReaderConstString：处理相关业务逻辑；调用 xmlDictLookup，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9ff8](0xa9ff8.c) | `xmlTextReaderNormalization` | 实现 xmlTextReaderNormalization：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa004](0xaa004.c) | `xmlTextReaderSetParserProp` | 实现 xmlTextReaderSetParserProp：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x114，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa094](0xaa094.c) | `xmlTextReaderGetParserProp` | 实现 xmlTextReaderGetParserProp：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x114、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa0d4](0xaa0d4.c) | `xmlTextReaderGetParserLineNumber` | 实现 xmlTextReaderGetParserLineNumber：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa0e4](0xaa0e4.c) | `xmlTextReaderGetParserColumnNumber` | 实现 xmlTextReaderGetParserColumnNumber：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa0f4](0xaa0f4.c) | `xmlTextReaderCurrentNode` | 实现 xmlTextReaderCurrentNode：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa104](0xaa104.c) | `xmlTextReaderPreserve` | 实现 xmlTextReaderPreserve：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa14c](0xaa14c.c) | `xmlTextReaderRead` | 实现 xmlTextReaderRead：查询、读取或获取所需数据；调用 FUN\_000a7c24、xmlTextReaderExpand、xmlStrEqual、xmlXIncludeNewContext、xmlXIncludeSetFlags，使用字符串 "http://www.w3.org/2003/XInclude"，并访问全局量 LAB\_000aa1b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaa988](0xaa988.c) | `FUN_000aa988` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlTextReaderRead，操作全局量 LAB\_000aaa0a、LAB\_000aa9f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaaa14](0xaaa14.c) | `xmlTextReaderNextSibling` | 实现 xmlTextReaderNextSibling：处理相关业务逻辑；调用 FUN\_000aa988，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaaa40](0xaaa40.c) | `xmlTextReaderNext` | 实现 xmlTextReaderNext：处理相关业务逻辑；调用 FUN\_000aa988、xmlTextReaderRead，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaaa8c](0xaaa8c.c) | `xmlTextReaderPreservePattern` | 实现 xmlTextReaderPreservePattern：处理相关业务逻辑；调用 xmlPatterncompile、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlMalloc failed ! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaab68](0xaab68.c) | `xmlTextReaderCurrentDoc` | 实现 xmlTextReaderCurrentDoc：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaab84](0xaab84.c) | `xmlTextReaderRelaxNGSetSchema` | 实现 xmlTextReaderRelaxNGSetSchema：设置、写入或发送数据；调用 xmlRelaxNGFree、xmlRelaxNGFreeValidCtxt、xmlRelaxNGNewValidCtxt、xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors，操作全局量 LAB\_000a87d0\_1、LAB\_000a8730\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaac2c](0xaac2c.c) | `xmlTextReaderSetSchema` | 实现 xmlTextReaderSetSchema：设置、写入或发送数据；调用 xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree、xmlSchemaNewValidCtxt、xmlSchemaSAXPlug，操作全局量 LAB\_000a893c\_1、LAB\_000a87d0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaad6c](0xaad6c.c) | `xmlTextReaderSchemaValidateCtxt` | 实现 xmlTextReaderSchemaValidateCtxt：检查条件或比较数据并返回判断结果；调用 block、xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree、xmlSchemaSAXPlug，操作全局量 LAB\_000a893c\_1、LAB\_000a87d0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaad74](0xaad74.c) | `xmlTextReaderSchemaValidate` | 实现 xmlTextReaderSchemaValidate：检查条件或比较数据并返回判断结果；调用 xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree、xmlSchemaSAXPlug、xmlSchemaNewParserCtxt，操作全局量 LAB\_000a87d0\_1、LAB\_000a8730\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaad7c](0xaad7c.c) | `xmlTextReaderRelaxNGValidateCtxt` | 实现 xmlTextReaderRelaxNGValidateCtxt：检查条件或比较数据并返回判断结果；调用 block、xmlRelaxNGFreeValidCtxt、xmlRelaxNGFree、xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors，操作全局量 LAB\_000a87d0\_1、LAB\_000a8730\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaad84](0xaad84.c) | `xmlTextReaderRelaxNGValidate` | 实现 xmlTextReaderRelaxNGValidate：检查条件或比较数据并返回判断结果；调用 xmlRelaxNGFreeValidCtxt、xmlRelaxNGFree、xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors、xmlRelaxNGNewParserCtxt，操作全局量 LAB\_000a8bd0、LAB\_000a87d0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaad8c](0xaad8c.c) | `xmlTextReaderIsNamespaceDecl` | 实现 xmlTextReaderIsNamespaceDecl：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaadb0](0xaadb0.c) | `xmlTextReaderConstXmlVersion` | 实现 xmlTextReaderConstXmlVersion：处理相关业务逻辑；调用 xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaadd4](0xaadd4.c) | `xmlTextReaderStandalone` | 实现 xmlTextReaderStandalone：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaadf0](0xaadf0.c) | `xmlTextReaderLocatorLineNumber` | 实现 xmlTextReaderLocatorLineNumber：处理相关业务逻辑；调用 xmlGetLineNo，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaae24](0xaae24.c) | `xmlTextReaderLocatorBaseURI` | 实现 xmlTextReaderLocatorBaseURI：处理相关业务逻辑；调用 xmlNodeGetBase、xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaae58](0xaae58.c) | `xmlTextReaderSetErrorHandler` | 实现 xmlTextReaderSetErrorHandler：输出日志或调试信息；调用 xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors、xmlSchemaSetValidErrors、xmlSchemaSetValidStructuredErrors，操作全局量 LAB\_000a8850\_1、LAB\_000a8828\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaaf50](0xaaf50.c) | `xmlTextReaderSetStructuredErrorHandler` | 实现 xmlTextReaderSetStructuredErrorHandler：输出日志或调试信息；调用 xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors、xmlSchemaSetValidErrors、xmlSchemaSetValidStructuredErrors，操作全局量 LAB\_000a7c10\_1、LAB\_000a8828\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab050](0xab050.c) | `xmlTextReaderIsValid` | 实现 xmlTextReaderIsValid：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab090](0xab090.c) | `xmlTextReaderGetErrorHandler` | 实现 xmlTextReaderGetErrorHandler：输出日志或调试信息；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab0a0](0xab0a0.c) | `xmlTextReaderSetup` | 实现 xmlTextReaderSetup：处理相关业务逻辑；调用 xmlFreeParserInputBuffer、xmlBufCreateSize、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlBufSetAllocationScheme，使用字符串 "xmlTextReaderSetup : malloc failed "，并访问全局量 LAB\_000a7b44\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab434](0xab434.c) | `xmlTextReaderByteConsumed` | 实现 xmlTextReaderByteConsumed：处理相关业务逻辑；调用 xmlByteConsumed，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab444](0xab444.c) | `xmlReaderWalker` | 实现 xmlReaderWalker：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、memset、xmlDictCreate，使用字符串 "xmlNewTextReader : malloc failed "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab4a0](0xab4a0.c) | `xmlReaderForFile` | 实现 xmlReaderForFile：处理相关业务逻辑；调用 xmlNewTextReaderFilename、xmlTextReaderSetup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab4c4](0xab4c4.c) | `xmlReaderForMemory` | 实现 xmlReaderForMemory：处理相关业务逻辑；调用 xmlParserInputBufferCreateStatic、xmlNewTextReader、xmlFreeParserInputBuffer、xmlTextReaderSetup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab508](0xab508.c) | `xmlReaderForDoc` | 实现 xmlReaderForDoc：处理相关业务逻辑；调用 xmlStrlen、xmlReaderForMemory，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab52c](0xab52c.c) | `xmlReaderForFd` | 实现 xmlReaderForFd：处理相关业务逻辑；调用 xmlParserInputBufferCreateFd、xmlNewTextReader、xmlFreeParserInputBuffer、xmlTextReaderSetup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab588](0xab588.c) | `xmlReaderForIO` | 实现 xmlReaderForIO：处理相关业务逻辑；调用 xmlParserInputBufferCreateIO、xmlNewTextReader、xmlFreeParserInputBuffer、xmlTextReaderSetup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab5e0](0xab5e0.c) | `xmlReaderNewWalker` | 实现 xmlReaderNewWalker：初始化、分配或创建对象并建立所需关联；调用 xmlFreeParserInputBuffer、xmlCtxtReset、xmlDictCreate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab640](0xab640.c) | `xmlReaderNewFile` | 实现 xmlReaderNewFile：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateFilename、xmlTextReaderSetup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab684](0xab684.c) | `xmlReaderNewMemory` | 实现 xmlReaderNewMemory：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateStatic、xmlTextReaderSetup，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab6c4](0xab6c4.c) | `xmlReaderNewDoc` | 实现 xmlReaderNewDoc：初始化、分配或创建对象并建立所需关联；调用 xmlStrlen、xmlReaderNewMemory，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab6fc](0xab6fc.c) | `xmlReaderNewFd` | 实现 xmlReaderNewFd：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateFd、xmlTextReaderSetup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab73c](0xab73c.c) | `xmlReaderNewIO` | 实现 xmlReaderNewIO：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateIO、xmlTextReaderSetup，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab78c](0xab78c.c) | `FUN_000ab78c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab7f0](0xab7f0.c) | `FUN_000ab7f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab894](0xab894.c) | `FUN_000ab894` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000ab908、LAB\_000ab982，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab9b0](0xab9b0.c) | `FUN_000ab9b0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000aba1e，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaba58](0xaba58.c) | `FUN_000aba58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashFree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabaa0](0xabaa0.c) | `FUN_000abaa0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashFree、xmlRegFreeRegexp，操作全局量 LAB\_000abac6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xabb90](0xabb90.c) | `FUN_000abb90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDoc、FUN\_000abaa0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabbf8](0xabbf8.c) | `FUN_000abbf8` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xabcac](0xabcac.c) | `FUN_000abcac` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "Memory allocation failed : %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabd00](0xabd00.c) | `FUN_000abd00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abcac，使用字符串 "allocating states "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabda0](0xabda0.c) | `FUN_000abda0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abcac，使用字符串 "storing states "，并访问全局量 LAB\_000abde8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabe3c](0xabe3c.c) | `FUN_000abe3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abcac，使用字符串 "validating "，并访问全局量 LAB\_000abe8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabeb0](0xabeb0.c) | `FUN_000abeb0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "Memory allocation failed "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabf44](0xabf44.c) | `FUN_000abf44` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabfa4](0xabfa4.c) | `FUN_000abfa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000abf44，使用字符串 "Detected a cycle in %s references "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xac054](0xac054.c) | `FUN_000ac054` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaGetPredefinedType、xmlSchemaNewFacet、xmlStrEqual、xmlSchemaCheckFacet、xmlSchemaValidateFacet，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB\_000ac0f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac234](0xac234.c) | `FUN_000ac234` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaGetPredefinedType、xmlSchemaValPredefTypeNode、xmlSchemaCompareValues、xmlSchemaFreeValue，使用字符串 "http://www.w3.org/2001/XMLSchema"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac2dc](0xac2dc.c) | `FUN_000ac2dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abeb0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac318](0xac318.c) | `FUN_000ac318` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abeb0，使用字符串 "allocating define "，并访问全局量 LAB\_000ac394，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac3b4](0xac3b4.c) | `FUN_000ac3b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlCharStrdup、snprintf、xmlEscapeFormatString，使用字符串 "out of memory "，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac700](0xac700.c) | `FUN_000ac700` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlAutomataNewEpsilon、fprintf、xmlAutomataNewTransition、xmlAutomataNewTransition2、FUN\_000acb34，使用字符串 "except"，并访问全局量 LAB\_000ac876，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xacb34](0xacb34.c) | `FUN_000acb34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab894、FUN\_000ac700，操作全局量 LAB\_000acb42，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xacbc8](0xacbc8.c) | `FUN_000acbc8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、fwrite、fprintf、FUN\_000acfc8，使用字符串 "&lt;empty/&gt; "，并访问全局量 DAT\_000ddc94，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000acc2c、0x000acc4c） 按原厂 ELF（Thumb）反汇编至警告点：0xacc2c: 0x9cc12 ldr r4, \[r0\]；0x9cc20 mov ip, r4；0x9cc2c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0xacc4c: 0x9cc32 ldr r4, \[r0\]；0x9cc40 mov ip, r4；0x9cc4c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xacfc8](0xacfc8.c) | `FUN_000acfc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000acbc8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacfe4](0xacfe4.c) | `FUN_000acfe4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDocGetRootElement、FUN\_000abcac、memcpy，使用字符串 "allocating states "，并访问全局量 LAB\_000ad0a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad14c](0xad14c.c) | `FUN_000ad14c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abcac、memcpy，使用字符串 "allocating states "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad284](0xad284.c) | `FUN_000ad284` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad2b0](0xad2b0.c) | `FUN_000ad2b0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad308](0xad308.c) | `FUN_000ad308` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad348](0xad348.c) | `FUN_000ad348` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ad308、FUN\_000ad2b0，操作全局量 LAB\_000ad37a、LAB\_000ad3b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xad52c](0xad52c.c) | `FUN_000ad52c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad558](0xad558.c) | `FUN_000ad558` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000ad5e6、LAB\_000ad5d6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad668](0xad668.c) | `FUN_000ad668` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ad284，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad6a4](0xad6a4.c) | `FUN_000ad6a4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000ad6ca，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad738](0xad738.c) | `FUN_000ad738` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abcac，使用字符串 "validating "，并访问全局量 LAB\_000ad774，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad900](0xad900.c) | `FUN_000ad900` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad928](0xad928.c) | `FUN_000ad928` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ad900、FUN\_000abd00、FUN\_000abcac，使用字符串 "adding states "，并访问全局量 LAB\_000ad962，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad9a0](0xad9a0.c) | `FUN_000ad9a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abcac、FUN\_000ad928、xmlStrEqual，使用字符串 "adding states "，并访问全局量 LAB\_000ada48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xada9c](0xada9c.c) | `FUN_000ada9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abeb0，使用字符串 "getting element list "，并访问全局量 LAB\_000adae8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xadc6c](0xadc6c.c) | `FUN_000adc6c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlHashAddEntry、xmlHashLookup、FUN\_000abf44，使用字符串 "Error refs definitions "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadce0](0xadce0.c) | `FUN_000adce0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ac3b4、\_\_xmlRaiseError，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xadd6c](0xadd6c.c) | `FUN_000add6c` | 内部函数：设置、写入或发送数据；调用 xmlStrEqual、FUN\_000adce0，操作全局量 LAB\_000add90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xade74](0xade74.c) | `FUN_000ade74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000add6c、FUN\_000adce0、FUN\_000abcac、xmlStrdup，使用字符串 "pushing error "，并访问全局量 LAB\_000adeae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xadfbc](0xadfbc.c) | `FUN_000adfbc` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_000ade74、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_000add6c，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000adffa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae180](0xae180.c) | `FUN_000ae180` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000adfbc、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 DAT\_000dddec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae2c8](0xae2c8.c) | `FUN_000ae2c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ad668、FUN\_000ade74，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae34c](0xae34c.c) | `FUN_000ae34c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_000ae2c8，操作全局量 UNK\_000f4240、LAB\_000ae38c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xae3f8](0xae3f8.c) | `FUN_000ae3f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ae180，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae43c](0xae43c.c) | `FUN_000ae43c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abeb0、FUN\_000ada9c、FUN\_000ae3f8、FUN\_000abf44，使用字符串 "building group "，并访问全局量 LAB\_000ae4e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae5d8](0xae5d8.c) | `FUN_000ae5d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abf44、FUN\_000ae43c、element、FUN\_000ad52c、FUN\_000ab9b0，使用字符串 "Found forbidden pattern data/except//ref "，并访问全局量 LAB\_000ae624，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaef00](0xaef00.c) | `FUN_000aef00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000adfbc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaef40](0xaef40.c) | `FUN_000aef40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlUnlinkNode、xmlFreeNode、xmlGetProp、FUN\_000ad558，使用字符串 "start"，并访问全局量 LAB\_000aefd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf2e0](0xaf2e0.c) | `FUN_000af2e0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlDocGetRootElement、FUN\_000abf44、FUN\_000af320，使用字符串 "xmlRelaxNGParse: %s is empty "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf320](0xaf320.c) | `FUN_000af320` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ad284、xmlStrEqual、FUN\_000abf44、xmlUnlinkNode、xmlFreeNode，使用字符串 "value"，并访问全局量 LAB\_000af354，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb04e8](0xb04e8.c) | `FUN_000b04e8` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_000abf44、FUN\_000ac318、FUN\_000b05e8，使用字符串 "except"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb05e8](0xb05e8.c) | `FUN_000b05e8` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_000ac318、xmlNodeGetContent、FUN\_000ad558、xmlValidateNCName，使用字符串 "nothing"，并访问全局量 LAB\_000b0600，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb09c8](0xb09c8.c) | `FUN_000b09c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlGetProp、xmlURIEscapeStr，使用字符串 "http://relaxng.org/ns/structure/1.0"，并访问全局量 DAT\_000cdc18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0ac4](0xb0ac4.c) | `FUN_000b0ac4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashLookup、FUN\_000abcac、xmlStrdup、xmlHashAddEntry、\_\_xmlGenericError，使用字符串 "adding types library "，并访问全局量 DAT\_000f7c6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0bb8](0xb0bb8.c) | `FUN_000b0bb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abeb0、xmlHashCreate、FUN\_000ada9c、FUN\_000ae3f8、FUN\_000abf44，使用字符串 "in interleave computation "，并访问全局量 LAB\_000b0eca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0fb4](0xb0fb4.c) | `FUN_000b0fb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_000b1454、FUN\_000ad6a4、xmlStrEqual，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000b117c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xb1454](0xb1454.c) | `FUN_000b1454` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b0fb4、FUN\_000ade74，操作全局量 LAB\_000b1522、LAB\_000b14bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb157c](0xb157c.c) | `FUN_000b157c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abbf8、xmlNodeListGetString、xmlStrEqual、FUN\_000b0fb4，操作全局量 LAB\_000b16ba、LAB\_000b16d8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb16e8](0xb16e8.c) | `FUN_000b16e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ade74、FUN\_000ad668、\_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlStrEqual，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000b1b3e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xb29bc](0xb29bc.c) | `FUN_000b29bc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_000ad928、FUN\_000abda0、FUN\_000b16e8，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000b2b8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb2c88](0xb2c88.c) | `FUN_000b2c88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b157c、FUN\_000ade74、FUN\_000b29bc，操作全局量 LAB\_000b2cc6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb2d24](0xb2d24.c) | `FUN_000b2d24` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、FUN\_000ade74、FUN\_000add6c、xmlRegNewExecCtxt、FUN\_000abe3c，使用字符串 "callback on %s missing context "，并访问全局量 LAB\_000b2e30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb2f78](0xb2f78.c) | `FUN_000b2f78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ade74、FUN\_000b29bc，使用字符串 "NULL definition list"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb2fe0](0xb2fe0.c) | `xmlRelaxNGFree` | 实现 xmlRelaxNGFree：清理、释放相关资源或注销对象；调用 FUN\_000aba58、xmlFreeDoc、FUN\_000abb90、FUN\_000b3064、FUN\_000abaa0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3064](0xb3064.c) | `FUN_000b3064` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDoc、xmlRelaxNGFree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb30a0](0xb30a0.c) | `FUN_000b30a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abeb0、xmlStrEqual、FUN\_000ac2dc、xmlRelaxNGFree、FUN\_000b4554，使用字符串 "grammar"，并访问全局量 LAB\_000b3172，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb31e8](0xb31e8.c) | `FUN_000b31e8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000abf44、xmlStrEqual、FUN\_000b4338、FUN\_000ac318、FUN\_000b05e8，使用字符串 "Unexpected node %s is not a pattern "，并访问全局量 LAB\_000b3208，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xb4338](0xb4338.c) | `FUN_000b4338` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ac318、FUN\_000abf44、FUN\_000b05e8、FUN\_000b31e8，使用字符串 "xmlRelaxNGParseElement: element has no childr…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb448c](0xb448c.c) | `FUN_000b448c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN\_000b31e8、FUN\_000b4338、FUN\_000ac318，使用字符串 "element"，并访问全局量 LAB\_000b44b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4554](0xb4554.c) | `FUN_000b4554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000abf44、xmlStrEqual、FUN\_000ac318、FUN\_000b448c，使用字符串 "start has no children "，并访问全局量 LAB\_000b4576，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4688](0xb4688.c) | `FUN_000b4688` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000abf44、xmlStrEqual、xmlGetProp、FUN\_000ad558、xmlValidateNCName，使用字符串 "grammar has no children "，并访问全局量 LAB\_000b46b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb49c0](0xb49c0.c) | `FUN_000b49c0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000ac2dc、FUN\_000b4688、FUN\_000abf44、xmlStrEqual、xmlGetProp，使用字符串 "Element &lt;grammar&gt; has no &lt;start&gt; "，并访问全局量 LAB\_000b4a54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4c5c](0xb4c5c.c) | `FUN_000b4c5c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000ac318、xmlHashCreate、FUN\_000abeb0、snprintf、xmlHashAddEntry，使用字符串 "create interleaves "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb4d6c](0xb4d6c.c) | `xmlRelaxParserSetFlag` | 实现 xmlRelaxParserSetFlag：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4da4](0xb4da4.c) | `xmlRelaxNGInitTypes` | 实现 xmlRelaxNGInitTypes：初始化、分配或创建对象并建立所需关联；调用 xmlHashCreate、FUN\_000b0ac4、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "http://www.w3.org/2001/XMLSchema-datatypes"，并访问全局量 DAT\_000f7c70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4e4c](0xb4e4c.c) | `xmlRelaxNGCleanupTypes` | 实现 xmlRelaxNGCleanupTypes：清理、释放相关资源或注销对象；调用 xmlSchemaCleanupTypes、xmlHashFree，操作全局量 DAT\_000f7c70、DAT\_000f7c6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4e74](0xb4e74.c) | `xmlRelaxNGNewParserCtxt` | 实现 xmlRelaxNGNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_000abeb0、memset、xmlStrdup、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "building parser "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4ecc](0xb4ecc.c) | `xmlRelaxNGNewMemParserCtxt` | 实现 xmlRelaxNGNewMemParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_000abeb0、memset、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "building parser "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4f2c](0xb4f2c.c) | `xmlRelaxNGNewDocParserCtxt` | 实现 xmlRelaxNGNewDocParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlCopyDoc、FUN\_000abeb0、memset、\_\_xmlGenericErrorContext，使用字符串 "building parser "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4f84](0xb4f84.c) | `xmlRelaxNGFreeParserCtxt` | 实现 xmlRelaxNGFreeParserCtxt：清理、释放相关资源或注销对象；调用 FUN\_000abb90、xmlHashFree、FUN\_000b3064、FUN\_000abaa0、xmlFreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb502c](0xb502c.c) | `xmlRelaxNGParse` | 实现 xmlRelaxNGParse：解析输入并执行相应处理流程；调用 xmlRelaxNGInitTypes、FUN\_000abf44、xmlReadMemory、xmlStrdup、xmlReadFile，使用字符串 "xmlRelaxNGParse: nothing to parse "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb51e0](0xb51e0.c) | `xmlRelaxNGSetParserErrors` | 实现 xmlRelaxNGSetParserErrors：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb51f0](0xb51f0.c) | `xmlRelaxNGGetParserErrors` | 实现 xmlRelaxNGGetParserErrors：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xb5230](0xb5230.c) | `xmlRelaxNGSetParserStructuredErrors` | 实现 xmlRelaxNGSetParserStructuredErrors：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5240](0xb5240.c) | `xmlRelaxNGDump` | 实现 xmlRelaxNGDump：输出日志或调试信息；调用 fwrite、fprintf、fputc、FUN\_000acbc8，使用字符串 "RelaxNG empty or failed to compile "，并访问全局量 LAB\_0002ef5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb53a4](0xb53a4.c) | `xmlRelaxNGDumpTree` | 实现 xmlRelaxNGDumpTree：输出日志或调试信息；调用 xmlDocDump、fwrite，使用字符串 "RelaxNG empty or failed to compile "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb53d4](0xb53d4.c) | `xmlRelaxNGValidatePushElement` | 实现 xmlRelaxNGValidatePushElement：检查条件或比较数据并返回判断结果；调用 FUN\_000ade74、xmlRegNewExecCtxt、FUN\_000abe3c、xmlRegExecPushString、xmlRegExecPushString2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5490](0xb5490.c) | `xmlRelaxNGValidatePushCData` | 实现 xmlRelaxNGValidatePushCData：检查条件或比较数据并返回判断结果；调用 xmlRegExecPushString、FUN\_000ade74，使用字符串 "#text"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb5504](0xb5504.c) | `xmlRelaxNGValidatePopElement` | 实现 xmlRelaxNGValidatePopElement：检查条件或比较数据并返回判断结果；调用 xmlRegExecPushString、FUN\_000ade74、xmlRegFreeExecCtxt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5588](0xb5588.c) | `xmlRelaxNGValidateFullElement` | 实现 xmlRelaxNGValidateFullElement：检查条件或比较数据并返回判断结果；调用 FUN\_000acfe4、FUN\_000b29bc、FUN\_000ad928，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb55e8](0xb55e8.c) | `xmlRelaxNGNewValidCtxt` | 实现 xmlRelaxNGNewValidCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN\_000abcac、memset、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "building context "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb564c](0xb564c.c) | `xmlRelaxNGFreeValidCtxt` | 实现 xmlRelaxNGFreeValidCtxt：清理、释放相关资源或注销对象；调用 FUN\_000abda0、FUN\_000ad900、xmlRegFreeExecCtxt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5734](0xb5734.c) | `xmlRelaxNGSetValidErrors` | 实现 xmlRelaxNGSetValidErrors：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5744](0xb5744.c) | `xmlRelaxNGSetValidStructuredErrors` | 实现 xmlRelaxNGSetValidStructuredErrors：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5754](0xb5754.c) | `xmlRelaxNGGetValidErrors` | 实现 xmlRelaxNGGetValidErrors：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xb5794](0xb5794.c) | `xmlRelaxNGValidateDoc` | 实现 xmlRelaxNGValidateDoc：检查条件或比较数据并返回判断结果；调用 FUN\_000ade74、FUN\_000acfe4、FUN\_000b29bc、FUN\_000ad668、FUN\_000ad928，操作全局量 LAB\_000b5964、LAB\_000b58ac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb59bc](0xb59bc.c) | `FUN_000b59bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x401、0x8001。 | 已确认（静态）、重点复核 | — |
| [0xb5a10](0xb5a10.c) | `FUN_000b5a10` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000b5a22，按多分支选择处理路径，读写参数对象字段，使用常量 0x6cc。 | 已确认（静态）、重点复核 | — |
| [0xb5acc](0xb5acc.c) | `FUN_000b5acc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x401、0x8001。 | 已确认（静态）、重点复核 | — |
| [0xb5af8](0xb5af8.c) | `FUN_000b5af8` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5b70](0xb5b70.c) | `FUN_000b5b70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000b5af8、FUN\_000b5acc、FUN\_000c3b0c，操作全局量 LAB\_000b5cf6、LAB\_000b5bf4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb5de8](0xb5de8.c) | `FUN_000b5de8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB\_000b5e1c、LAB\_000b5e50，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb5e9c](0xb5e9c.c) | `xmlInitializeDict` | 直接返回常量 0。 | 已注释 | — |
| [0xb5ea0](0xb5ea0.c) | `__xmlInitializeDict` | 实现 \_\_xmlInitializeDict：初始化、分配或创建对象并建立所需关联；调用 xmlNewRMutex、xmlRMutexLock、time、rand\_r、xmlRMutexUnlock，操作全局量 DAT\_000f7c74、DAT\_000f7c78，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5ee4](0xb5ee4.c) | `__xmlRandom` | 实现 \_\_xmlRandom：处理相关业务逻辑；调用 \_\_xmlInitializeDict、xmlRMutexLock、rand\_r、xmlRMutexUnlock，操作全局量 DAT\_000f7c74、DAT\_000f7c78，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5f1c](0xb5f1c.c) | `xmlDictCleanup` | 实现 xmlDictCleanup：清理、释放相关资源或注销对象；调用 xmlFreeRMutex，操作全局量 DAT\_000f7c74、DAT\_000f7c78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb5f38](0xb5f38.c) | `xmlDictCreate` | 实现 xmlDictCreate：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlInitializeDict、memset、\_\_xmlRandom，操作全局量 DAT\_000f7c74，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5fb8](0xb5fb8.c) | `xmlDictReference` | 实现 xmlDictReference：处理相关业务逻辑；调用 \_\_xmlInitializeDict、xmlRMutexLock、xmlRMutexUnlock，操作全局量 DAT\_000f7c74、DAT\_000f7c78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5ff8](0xb5ff8.c) | `xmlDictCreateSub` | 实现 xmlDictCreateSub：初始化、分配或创建对象并建立所需关联；调用 xmlDictCreate、xmlDictReference，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6020](0xb6020.c) | `xmlDictFree` | 实现 xmlDictFree：清理、释放相关资源或注销对象；调用 \_\_xmlInitializeDict、xmlRMutexLock、xmlRMutexUnlock，操作全局量 DAT\_000f7c74、DAT\_000f7c78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb610c](0xb610c.c) | `xmlDictLookup` | 实现 xmlDictLookup：查询、读取或获取所需数据；调用 strlen、FUN\_000b5af8、FUN\_000b5acc、FUN\_000c3b0c、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6390](0xb6390.c) | `xmlDictExists` | 实现 xmlDictExists：处理相关业务逻辑；调用 strlen、FUN\_000b5af8、FUN\_000b5acc、FUN\_000c3b0c、memcmp，操作全局量 LAB\_000b647c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb6540](0xb6540.c) | `xmlDictQLookup` | 实现 xmlDictQLookup：查询、读取或获取所需数据；调用 xmlDictLookup、strlen、FUN\_000b5a10、FUN\_000b59bc、FUN\_000c3b0c，操作全局量 LAB\_000b6600、LAB\_000b65e6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb686c](0xb686c.c) | `xmlDictOwns` | 实现 xmlDictOwns：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xb68b0](0xb68b0.c) | `xmlDictSize` | 实现 xmlDictSize：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb68c8](0xb68c8.c) | `xmlDictSetLimit` | 实现 xmlDictSetLimit：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb68d4](0xb68d4.c) | `xmlDictGetUsage` | 实现 xmlDictGetUsage：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb68ec](0xb68ec.c) | `xmlSAX2IsStandalone` | 实现 xmlSAX2IsStandalone：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6900](0xb6900.c) | `xmlSAX2HasInternalSubset` | 实现 xmlSAX2HasInternalSubset：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6910](0xb6910.c) | `xmlSAX2HasExternalSubset` | 实现 xmlSAX2HasExternalSubset：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6920](0xb6920.c) | `xmlSAX2SetDocumentLocator` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb6924](0xb6924.c) | `xmlSAX2IgnorableWhitespace` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb6928](0xb6928.c) | `FUN_000b6928` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb69bc](0xb69bc.c) | `FUN_000b69bc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6a0c](0xb6a0c.c) | `FUN_000b6a0c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6a5c](0xb6a5c.c) | `xmlSAX2ResolveEntity` | 实现 xmlSAX2ResolveEntity：解析输入并执行相应处理流程；调用 xmlBuildURI、xmlLoadExternalEntity，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6aa0](0xb6aa0.c) | `xmlSAX2GetParameterEntity` | 实现 xmlSAX2GetParameterEntity：查询、读取或获取所需数据；调用 xmlGetParameterEntity，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6aac](0xb6aac.c) | `xmlSAX2EndDocument` | 实现 xmlSAX2EndDocument：处理相关业务逻辑；调用 xmlValidateDocumentFinal、xmlStrdup，操作全局量 LAB\_000b6ad2、LAB\_000b6ada，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6b30](0xb6b30.c) | `xmlSAX2EndElement` | 实现 xmlSAX2EndElement：处理相关业务逻辑；调用 xmlParserAddNodeInfo、xmlValidateOneElement、nodePop，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6b9c](0xb6b9c.c) | `xmlSAX2EndElementNs` | 实现 xmlSAX2EndElementNs：处理相关业务逻辑；调用 xmlParserAddNodeInfo、xmlValidateOneElement、nodePop，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6bfc](0xb6bfc.c) | `xmlSAX2Reference` | 实现 xmlSAX2Reference：处理相关业务逻辑；调用 xmlNewCharRef、xmlAddChild、xmlNewReference、xmlFreeNode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6c3c](0xb6c3c.c) | `FUN_000b6c3c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "out of memory "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6cdc](0xb6cdc.c) | `xmlSAX2StartDocument` | 实现 xmlSAX2StartDocument：初始化、分配或创建对象并建立所需关联；调用 xmlNewDoc、xmlStrdup、xmlDictReference、htmlNewDocNoDtD、xmlPathToURI，使用字符串 "xmlSAX2StartDocument"，并访问全局量 LAB\_000b6d66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6d84](0xb6d84.c) | `FUN_000b6d84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSplitQName、xmlStrEqual、FUN\_000b69bc、FUN\_000b6a0c、xmlStrdup，使用字符串 "xmlns"，并访问全局量 LAB\_000b6dac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb73c0](0xb73c0.c) | `xmlSAX2StartElement` | 实现 xmlSAX2StartElement：初始化、分配或创建对象并建立所需关联；调用 FUN\_000b6928、xmlSplitQName、xmlNewDocNodeEatName、FUN\_000b6c3c、xmlAddChild，使用字符串 "Validation failed: no DTD found !"，并访问全局量 LAB\_000b75f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7914](0xb7914.c) | `FUN_000b7914` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory、memcpy、xmlDictLookup、xmlStrndup、FUN\_000b6c3c，使用字符串 "xmlSAX2Characters"，并访问全局量 LAB\_000b79b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7ae0](0xb7ae0.c) | `FUN_000b7ae0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSearchNs、xmlNewNsProp、xmlNewNsPropEatName、xmlErrMemory、xmlStrdup，使用字符串 "xmlSAX2AttributeNs"，并访问全局量 LAB\_000b7b54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7e80](0xb7e80.c) | `xmlSAX2StartElementNs` | 实现 xmlSAX2StartElementNs：初始化、分配或创建对象并建立所需关联；调用 FUN\_000b6928、xmlStrdup、xmlNewDocNode、xmlDictQLookup、xmlBuildQName，使用字符串 "Validation failed: no DTD found !"，并访问全局量 LAB\_000b7ede，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8324](0xb8324.c) | `xmlSAX2Characters` | 实现 xmlSAX2Characters：处理相关业务逻辑；调用 FUN\_000b7914、FUN\_000b6c3c、xmlStrdup、xmlDictOwns、memcpy，使用字符串 "xmlSAX2Characters"，并访问全局量 LAB\_000b8454，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb84c4](0xb84c4.c) | `xmlSAX2InternalSubset` | 实现 xmlSAX2InternalSubset：处理相关业务逻辑；调用 xmlGetIntSubset、xmlUnlinkNode、xmlFreeDtd、xmlCreateIntSubset、FUN\_000b6c3c，使用字符串 "xmlSAX2InternalSubset"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8528](0xb8528.c) | `xmlSAX2ExternalSubset` | 实现 xmlSAX2ExternalSubset：处理相关业务逻辑；调用 xmlNewDtd、FUN\_000b6c3c、xmlPushInput、xmlDetectCharEncoding、xmlSwitchEncoding，使用字符串 "xmlSAX2ExternalSubset"，并访问全局量 LAB\_000b863a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8690](0xb8690.c) | `xmlSAX2ProcessingInstruction` | 实现 xmlSAX2ProcessingInstruction：处理相关业务逻辑；调用 xmlNewDocPI、xmlAddChild、xmlAddSibling，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb870c](0xb870c.c) | `xmlSAX2Comment` | 实现 xmlSAX2Comment：处理相关业务逻辑；调用 xmlNewDocComment、xmlAddChild、xmlAddSibling，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8788](0xb8788.c) | `xmlSAX2CDataBlock` | 实现 xmlSAX2CDataBlock：处理相关业务逻辑；调用 xmlGetLastChild、xmlNewCDataBlock、xmlAddChild、xmlTextConcat，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb87c0](0xb87c0.c) | `FUN_000b87c0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb884c](0xb884c.c) | `xmlSAX2NotationDecl` | 实现 xmlSAX2NotationDecl：处理相关业务逻辑；调用 FUN\_000b87c0、xmlAddNotationDecl、xmlValidateNotationDecl，使用字符串 "SAX.xmlSAX2NotationDecl(%s) externalID or Pub…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb88dc](0xb88dc.c) | `xmlSAX2ElementDecl` | 实现 xmlSAX2ElementDecl：处理相关业务逻辑；调用 FUN\_000b87c0、xmlAddElementDecl、xmlValidateElementDecl，使用字符串 "SAX.xmlSAX2ElementDecl(%s) called while not i…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8950](0xb8950.c) | `xmlSAX2AttributeDecl` | 实现 xmlSAX2AttributeDecl：处理相关业务逻辑；调用 xmlStrEqual、FUN\_000b6928、xmlSplitQName、FUN\_000b87c0、xmlFreeEnumeration，使用字符串 "xml:id : attribute type should be ID "，并访问全局量 DAT\_000df920，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8a70](0xb8a70.c) | `xmlSAX2UnparsedEntityDecl` | 实现 xmlSAX2UnparsedEntityDecl：处理相关业务逻辑；调用 xmlAddDocEntity、Entity、FUN\_000b87c0、xmlAddDtdEntity、xmlBuildURI，使用字符串 "Entity(%s) already defined in the internal su…"，并访问全局量 LAB\_000b8b26，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b8b2c） 按原厂 ELF（Thumb）反汇编至警告点：0xb8b2c: 0xa8b2c bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb8b40](0xb8b40.c) | `xmlSAX2EntityDecl` | 实现 xmlSAX2EntityDecl：处理相关业务逻辑；调用 xmlAddDocEntity、\_\_xmlRaiseError、Entity、FUN\_000b87c0、xmlAddDtdEntity，使用字符串 "Entity(%s) already defined in the internal su…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b8c1a） 按原厂 ELF（Thumb）反汇编至警告点：0xb8c1a: 0xa8c1a bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb8c30](0xb8c30.c) | `xmlSAX2GetEntity` | 实现 xmlSAX2GetEntity：查询、读取或获取所需数据；调用 xmlGetPredefinedEntity、xmlGetDocEntity、FUN\_000b87c0、Entity、xmlParseCtxtExternalEntity，使用字符串 "Entity(%s) document marked standalone but req…"，并访问全局量 LAB\_000b8c5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8d60](0xb8d60.c) | `xmlSAX2GetPublicId` | 直接返回常量 0。 | 已注释 | — |
| [0xb8d64](0xb8d64.c) | `xmlSAX2GetSystemId` | 实现 xmlSAX2GetSystemId：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8d70](0xb8d70.c) | `xmlSAX2GetLineNumber` | 实现 xmlSAX2GetLineNumber：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8d7c](0xb8d7c.c) | `xmlSAX2GetColumnNumber` | 实现 xmlSAX2GetColumnNumber：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8d88](0xb8d88.c) | `xmlSAXDefaultVersion` | 实现 xmlSAXDefaultVersion：处理相关业务逻辑；操作全局量 DAT\_000f6e84，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8da4](0xb8da4.c) | `xmlSAXVersion` | 实现 xmlSAXVersion：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xdeedbeaf、0xb7e81，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8ef0](0xb8ef0.c) | `xmlSAX2InitDefaultSAXHandler` | 实现 xmlSAX2InitDefaultSAXHandler：初始化、分配或创建对象并建立所需关联；调用 xmlSAXVersion，操作全局量 DAT\_000f6e84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8f20](0xb8f20.c) | `xmlDefaultSAXHandlerInit` | 实现 xmlDefaultSAXHandlerInit：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlDefaultSAXHandler，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9030](0xb9030.c) | `xmlSAX2InitHtmlDefaultSAXHandler` | 实现 xmlSAX2InitHtmlDefaultSAXHandler：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xb84c5、0xb8c31、0xb6921。 | 已确认（静态）、重点复核 | — |
| [0xb90ec](0xb90ec.c) | `htmlDefaultSAXHandlerInit` | 实现 htmlDefaultSAXHandlerInit：初始化、分配或创建对象并建立所需关联；调用 \_\_htmlDefaultSAXHandler，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb91a8](0xb91a8.c) | `xmlSAX2InitDocbDefaultSAXHandler` | 实现 xmlSAX2InitDocbDefaultSAXHandler：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xb84c5、0xb68ed、0xb6911。 | 已确认（静态）、重点复核 | — |
| [0xb928c](0xb928c.c) | `docbDefaultSAXHandlerInit` | 实现 docbDefaultSAXHandlerInit：初始化、分配或创建对象并建立所需关联；调用 \_\_docbDefaultSAXHandler，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb949c](0xb949c.c) | `FUN_000b949c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlListSize、xmlOutputBufferWriteString，操作全局量 LAB\_000b94c4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb951c](0xb951c.c) | `FUN_000b951c` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0xb9558](0xb9558.c) | `FUN_000b9558` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b951c、\_\_xmlRaiseError，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb95a4](0xb95a4.c) | `FUN_000b95a4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、FUN\_000b951c，使用字符串 "xmlTextWriterVSprintf : out of memory! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb962c](0xb962c.c) | `FUN_000b962c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，使用字符串 "xmlTextWriterWriteDocCallback : XML error %d …"。 | 已确认（静态）、重点复核 | — |
| [0xb96bc](0xb96bc.c) | `xmlNewTextWriter` | 实现 xmlNewTextWriter：初始化、分配或创建对象并建立所需关联；调用 FUN\_000b951c、xmlListCreate、xmlStrdup、xmlListDelete、xmlNewDoc，使用字符串 "xmlNewTextWriter : out of memory! "，并访问全局量 LAB\_000b93a0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb97bc](0xb97bc.c) | `xmlNewTextWriterFilename` | 实现 xmlNewTextWriterFilename：初始化、分配或创建对象并建立所需关联；调用 xmlOutputBufferCreateFilename、FUN\_000b951c、xmlNewTextWriter、xmlOutputBufferClose，使用字符串 "xmlNewTextWriterFilename : cannot open uri "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb9808](0xb9808.c) | `xmlNewTextWriterMemory` | 实现 xmlNewTextWriterMemory：初始化、分配或创建对象并建立所需关联；调用 xmlOutputBufferCreateBuffer、FUN\_000b951c、xmlNewTextWriter、xmlOutputBufferClose，使用字符串 "xmlNewTextWriterMemory : out of memory! "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9848](0xb9848.c) | `xmlNewTextWriterPushParser` | 实现 xmlNewTextWriterPushParser：设置、写入或发送数据；调用 FUN\_000b951c、xmlOutputBufferCreateIO、xmlNewTextWriter、xmlOutputBufferClose，使用字符串 "xmlNewTextWriterPushParser : invalid context!…"，并访问全局量 LAB\_000b966c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb98b4](0xb98b4.c) | `xmlNewTextWriterDoc` | 实现 xmlNewTextWriterDoc：初始化、分配或创建对象并建立所需关联；调用 memset、xmlSAX2InitDefaultSAXHandler、xmlCreatePushParserCtxt、FUN\_000b951c、xmlNewDoc，使用字符串 "xmlNewTextWriterDoc : error at xmlCreatePushP…"，并访问全局量 LAB\_000b93d0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9988](0xb9988.c) | `xmlNewTextWriterTree` | 实现 xmlNewTextWriterTree：初始化、分配或创建对象并建立所需关联；调用 FUN\_000b951c、memset、xmlSAX2InitDefaultSAXHandler、xmlCreatePushParserCtxt、xmlNewTextWriterPushParser，使用字符串 "xmlNewTextWriterTree : invalid document tree!…"，并访问全局量 LAB\_000b93d0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9a40](0xb9a40.c) | `xmlFreeTextWriter` | 实现 xmlFreeTextWriter：清理、释放相关资源或注销对象；调用 xmlOutputBufferClose、xmlListDelete、xmlFreeDoc、xmlFreeParserCtxt，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb9aa8](0xb9aa8.c) | `xmlTextWriterStartDocument` | 实现 xmlTextWriterStartDocument：初始化、分配或创建对象并建立所需关联；调用 FUN\_000b9558、xmlListFront、xmlLinkGetData、xmlFindCharEncodingHandler、xmlBufCreateSize，使用字符串 "xmlTextWriterStartDocument : invalid writer! "，并访问全局量 DAT\_000d1f54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9c7c](0xb9c7c.c) | `xmlTextWriterEndComment` | 实现 xmlTextWriterEndComment：处理相关业务逻辑；调用 FUN\_000b951c、xmlListFront、FUN\_000b9558、xmlLinkGetData、xmlOutputBufferWriteString，使用字符串 "xmlTextWriterEndComment : invalid writer! "，并访问全局量 LAB\_000b9cc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9cfc](0xb9cfc.c) | `xmlTextWriterEndAttribute` | 实现 xmlTextWriterEndAttribute：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWrite，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9d38](0xb9d38.c) | `xmlTextWriterStartAttribute` | 实现 xmlTextWriterStartAttribute：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、xmlOutputBufferWriteString、xmlOutputBufferWrite，操作全局量 DAT\_000cfb60，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb9dcc](0xb9dcc.c) | `xmlTextWriterStartAttributeNS` | 实现 xmlTextWriterStartAttributeNS：初始化、分配或创建对象并建立所需关联；调用 xmlStrdup、xmlStrcat、xmlListFront、xmlListSearch、FUN\_000b9558，使用字符串 "xmlns"，并访问全局量 LAB\_000b9e44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9f08](0xb9f08.c) | `xmlTextWriterWriteAttribute` | 实现 xmlTextWriterWriteAttribute：设置、写入或发送数据；调用 xmlTextWriterStartAttribute、xmlTextWriterWriteString、xmlTextWriterEndAttribute，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9f38](0xb9f38.c) | `FUN_000b9f38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlListEmpty、xmlListFront、xmlLinkGetData、xmlListPopFront、xmlStrdup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb9fc0](0xb9fc0.c) | `xmlTextWriterStartComment` | 实现 xmlTextWriterStartComment：初始化、分配或创建对象并建立所需关联；调用 FUN\_000b951c、xmlListFront、xmlLinkGetData、FUN\_000b9f38、xmlOutputBufferWriteString，使用字符串 "xmlTextWriterStartComment : invalid writer! "，并访问全局量 DAT\_000cf9e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xba0a0](0xba0a0.c) | `xmlTextWriterStartElement` | 实现 xmlTextWriterStartElement：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、FUN\_000b9f38、xmlOutputBufferWriteString，使用字符串 " "，并访问全局量 LAB\_000ba108，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xba1dc](0xba1dc.c) | `xmlTextWriterStartElementNS` | 实现 xmlTextWriterStartElementNS：初始化、分配或创建对象并建立所需关联；调用 xmlStrdup、xmlStrcat、xmlTextWriterStartElement、FUN\_000b9558、xmlListFront，使用字符串 "xmlTextWriterStartElementNS : out of memory! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xba2d8](0xba2d8.c) | `xmlTextWriterEndElement` | 实现 xmlTextWriterEndElement：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlListDelete、xmlTextWriterEndAttribute、FUN\_000b949c，使用字符串 " "，并访问全局量 DAT\_000cde40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xba3d8](0xba3d8.c) | `xmlTextWriterFullEndElement` | 实现 xmlTextWriterFullEndElement：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、FUN\_000b9f38、xmlOutputBufferWriteString，使用字符串 " "，并访问全局量 LAB\_000ba406，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xba4a8](0xba4a8.c) | `FUN_000ba4a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b9f38、xmlOutputBufferWriteString，操作全局量 LAB\_000ba4de、LAB\_000ba504，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xba560](0xba560.c) | `xmlTextWriterWriteRawLen` | 实现 xmlTextWriterWriteRawLen：设置、写入或发送数据；调用 FUN\_000b951c、FUN\_000b9558、xmlListFront、xmlLinkGetData、FUN\_000ba4a8，使用字符串 "xmlTextWriterWriteRawLen : invalid writer! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba5dc](0xba5dc.c) | `xmlTextWriterWriteRaw` | 实现 xmlTextWriterWriteRaw：设置、写入或发送数据；调用 xmlStrlen、xmlTextWriterWriteRawLen。 | 已确认（静态）、重点复核 | — |
| [0xba5f4](0xba5f4.c) | `xmlTextWriterWriteVFormatRaw` | 实现 xmlTextWriterWriteVFormatRaw：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlStrlen、xmlTextWriterWriteRawLen，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba638](0xba638.c) | `xmlTextWriterWriteFormatRaw` | 将调用转交给 xmlTextWriterWriteVFormatRaw。 | 已注释 | — |
| [0xba654](0xba654.c) | `xmlTextWriterWriteString` | 实现 xmlTextWriterWriteString：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、xmlBufAttrSerializeTxtContent、xmlEncodeSpecialChars、xmlStrlen，操作全局量 LAB\_000ba69c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xba6f4](0xba6f4.c) | `xmlTextWriterWriteComment` | 实现 xmlTextWriterWriteComment：设置、写入或发送数据；调用 xmlTextWriterStartComment、xmlTextWriterWriteString、xmlTextWriterEndComment，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba724](0xba724.c) | `xmlTextWriterWriteVFormatComment` | 实现 xmlTextWriterWriteVFormatComment：转换、编码或序列化数据；调用 FUN\_000b951c、FUN\_000b95a4、xmlTextWriterWriteComment，使用字符串 "xmlTextWriterWriteVFormatComment : invalid wr…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba778](0xba778.c) | `xmlTextWriterWriteFormatComment` | 将调用转交给 xmlTextWriterWriteVFormatComment。 | 已注释 | — |
| [0xba794](0xba794.c) | `xmlTextWriterWriteVFormatString` | 实现 xmlTextWriterWriteVFormatString：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteString，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba7dc](0xba7dc.c) | `xmlTextWriterWriteFormatString` | 实现 xmlTextWriterWriteFormatString：转换、编码或序列化数据；调用 xmlTextWriterWriteVFormatString，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba804](0xba804.c) | `xmlTextWriterWriteBase64` | 实现 xmlTextWriterWriteBase64：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、FUN\_000ba4a8、htmlDecodeEntities、xmlOutputBufferWrite，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xba95c](0xba95c.c) | `xmlTextWriterWriteBinHex` | 实现 xmlTextWriterWriteBinHex：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、FUN\_000ba4a8、xmlOutputBufferWrite，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbaa0c](0xbaa0c.c) | `xmlTextWriterWriteVFormatAttribute` | 实现 xmlTextWriterWriteVFormatAttribute：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteAttribute，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbaa50](0xbaa50.c) | `xmlTextWriterWriteFormatAttribute` | 将调用转交给 xmlTextWriterWriteVFormatAttribute。 | 已注释 | — |
| [0xbaa6c](0xbaa6c.c) | `xmlTextWriterWriteAttributeNS` | 实现 xmlTextWriterWriteAttributeNS：设置、写入或发送数据；调用 xmlTextWriterStartAttributeNS、xmlTextWriterWriteString、xmlTextWriterEndAttribute，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbaaac](0xbaaac.c) | `xmlTextWriterWriteVFormatAttributeNS` | 实现 xmlTextWriterWriteVFormatAttributeNS：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteAttributeNS，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbab04](0xbab04.c) | `xmlTextWriterWriteFormatAttributeNS` | 将调用转交给 xmlTextWriterWriteVFormatAttributeNS，不传入参数。 | 已注释 | — |
| [0xbab1c](0xbab1c.c) | `xmlTextWriterWriteElement` | 实现 xmlTextWriterWriteElement：设置、写入或发送数据；调用 xmlTextWriterStartElement、xmlTextWriterWriteString、xmlTextWriterEndElement，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbab50](0xbab50.c) | `xmlTextWriterWriteVFormatElement` | 实现 xmlTextWriterWriteVFormatElement：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteElement，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbab94](0xbab94.c) | `xmlTextWriterWriteFormatElement` | 将调用转交给 xmlTextWriterWriteVFormatElement。 | 已注释 | — |
| [0xbabb0](0xbabb0.c) | `xmlTextWriterWriteElementNS` | 实现 xmlTextWriterWriteElementNS：设置、写入或发送数据；调用 xmlTextWriterStartElementNS、xmlTextWriterWriteString、xmlTextWriterEndElement，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbabf4](0xbabf4.c) | `xmlTextWriterWriteVFormatElementNS` | 实现 xmlTextWriterWriteVFormatElementNS：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteElementNS，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbac4c](0xbac4c.c) | `xmlTextWriterWriteFormatElementNS` | 将调用转交给 xmlTextWriterWriteVFormatElementNS，不传入参数。 | 已注释 | — |
| [0xbac64](0xbac64.c) | `xmlTextWriterStartPI` | 实现 xmlTextWriterStartPI：初始化、分配或创建对象并建立所需关联；调用 xmlStrcasecmp、FUN\_000b9558、xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute，使用字符串 "xmlTextWriterStartPI : target name \[Xx\]\[Mm\]\[L…"，并访问全局量 DAT\_000c5314，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xbadb0](0xbadb0.c) | `xmlTextWriterEndPI` | 实现 xmlTextWriterEndPI：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront，使用字符串 " "，并访问全局量 DAT\_000d1f58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbae0c](0xbae0c.c) | `xmlTextWriterWritePI` | 实现 xmlTextWriterWritePI：设置、写入或发送数据；调用 xmlTextWriterStartPI、xmlTextWriterWriteString、xmlTextWriterEndPI，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbae40](0xbae40.c) | `xmlTextWriterWriteVFormatPI` | 实现 xmlTextWriterWriteVFormatPI：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWritePI，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbae84](0xbae84.c) | `xmlTextWriterWriteFormatPI` | 将调用转交给 xmlTextWriterWriteVFormatPI。 | 已注释 | — |
| [0xbaea0](0xbaea0.c) | `xmlTextWriterStartCDATA` | 实现 xmlTextWriterStartCDATA：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、FUN\_000b9558、FUN\_000b9f38，使用字符串 "xmlTextWriterStartCDATA : CDATA not allowed i…"，并访问全局量 DAT\_000cf9e0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xbaf74](0xbaf74.c) | `xmlTextWriterEndCDATA` | 实现 xmlTextWriterEndCDATA：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront，操作全局量 DAT\_000e0368，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbafb4](0xbafb4.c) | `xmlTextWriterWriteCDATA` | 实现 xmlTextWriterWriteCDATA：设置、写入或发送数据；调用 xmlTextWriterStartCDATA、xmlTextWriterWriteString、xmlTextWriterEndCDATA，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbafe8](0xbafe8.c) | `xmlTextWriterWriteVFormatCDATA` | 实现 xmlTextWriterWriteVFormatCDATA：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteCDATA，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb028](0xbb028.c) | `xmlTextWriterWriteFormatCDATA` | 将调用转交给 xmlTextWriterWriteVFormatCDATA。 | 已注释 | — |
| [0xbb044](0xbb044.c) | `xmlTextWriterStartDTD` | 实现 xmlTextWriterStartDTD：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、FUN\_000b9558、xmlStrdup、xmlListPushFront，使用字符串 "xmlTextWriterStartDTD : DTD allowed only in p…"，并访问全局量 DAT\_000cfb60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb28c](0xbb28c.c) | `xmlTextWriterStartDTDElement` | 实现 xmlTextWriterStartDTDElement：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、FUN\_000b9558、xmlStrdup，使用字符串 " "，并访问全局量 DAT\_000e040c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb39c](0xbb39c.c) | `xmlTextWriterEndDTDElement` | 实现 xmlTextWriterEndDTDElement：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront，使用字符串 " "，并访问全局量 DAT\_000cf9e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb3f4](0xbb3f4.c) | `xmlTextWriterWriteDTDElement` | 实现 xmlTextWriterWriteDTDElement：设置、写入或发送数据；调用 xmlTextWriterStartDTDElement、xmlTextWriterWriteString、xmlTextWriterEndDTDElement，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb430](0xbb430.c) | `xmlTextWriterWriteVFormatDTDElement` | 实现 xmlTextWriterWriteVFormatDTDElement：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteDTDElement，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb474](0xbb474.c) | `xmlTextWriterWriteFormatDTDElement` | 将调用转交给 xmlTextWriterWriteVFormatDTDElement。 | 已注释 | — |
| [0xbb490](0xbb490.c) | `xmlTextWriterStartDTDAttlist` | 实现 xmlTextWriterStartDTDAttlist：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、FUN\_000b9558、xmlStrdup，使用字符串 " "，并访问全局量 DAT\_000e040c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb5a0](0xbb5a0.c) | `xmlTextWriterEndDTDAttlist` | 实现 xmlTextWriterEndDTDAttlist：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront，使用字符串 " "，并访问全局量 DAT\_000cf9e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb5f8](0xbb5f8.c) | `xmlTextWriterWriteDTDAttlist` | 实现 xmlTextWriterWriteDTDAttlist：设置、写入或发送数据；调用 xmlTextWriterStartDTDAttlist、xmlTextWriterWriteString、xmlTextWriterEndDTDAttlist，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb634](0xbb634.c) | `xmlTextWriterWriteVFormatDTDAttlist` | 实现 xmlTextWriterWriteVFormatDTDAttlist：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteDTDAttlist，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb678](0xbb678.c) | `xmlTextWriterWriteFormatDTDAttlist` | 将调用转交给 xmlTextWriterWriteVFormatDTDAttlist。 | 已注释 | — |
| [0xbb694](0xbb694.c) | `xmlTextWriterStartDTDEntity` | 实现 xmlTextWriterStartDTDEntity：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、FUN\_000b9558、xmlStrdup，使用字符串 " "，并访问全局量 DAT\_000e040c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb7cc](0xbb7cc.c) | `xmlTextWriterEndDTDEntity` | 实现 xmlTextWriterEndDTDEntity：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWrite、xmlOutputBufferWriteString、xmlListPopFront，使用字符串 " "，并访问全局量 DAT\_000cf9e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb840](0xbb840.c) | `FUN_000bb840` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront、xmlTextWriterEndDTDElement，使用字符串 " "，并访问全局量 DAT\_000d41cc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xbb904](0xbb904.c) | `xmlTextWriterEndDTD` | 实现 xmlTextWriterEndDTD：处理相关业务逻辑；调用 FUN\_000bb840，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb910](0xbb910.c) | `xmlTextWriterWriteDTD` | 实现 xmlTextWriterWriteDTD：设置、写入或发送数据；调用 xmlTextWriterStartDTD、xmlTextWriterWriteString、FUN\_000bb840，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb948](0xbb948.c) | `xmlTextWriterWriteVFormatDTD` | 实现 xmlTextWriterWriteVFormatDTD：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteDTD，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbb9a0](0xbb9a0.c) | `xmlTextWriterWriteFormatDTD` | 将调用转交给 xmlTextWriterWriteVFormatDTD，不传入参数。 | 已注释 | — |
| [0xbb9b8](0xbb9b8.c) | `xmlTextWriterEndDocument` | 实现 xmlTextWriterEndDocument：处理相关业务逻辑；调用 FUN\_000b951c、xmlListFront、xmlLinkGetData、xmlTextWriterEndElement、xmlTextWriterEndPI，使用字符串 "xmlTextWriterEndDocument : invalid writer! "，并访问全局量 LAB\_000bb9f6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xbba80](0xbba80.c) | `xmlTextWriterWriteDTDInternalEntity` | 实现 xmlTextWriterWriteDTDInternalEntity：设置、写入或发送数据；调用 xmlTextWriterStartDTDEntity、xmlTextWriterWriteString、xmlTextWriterEndDTDEntity，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbbac8](0xbbac8.c) | `xmlTextWriterWriteVFormatDTDInternalEntity` | 实现 xmlTextWriterWriteVFormatDTDInternalEntity：转换、编码或序列化数据；调用 FUN\_000b95a4、xmlTextWriterWriteDTDInternalEntity，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbbb18](0xbbb18.c) | `xmlTextWriterWriteFormatDTDInternalEntity` | 将调用转交给 xmlTextWriterWriteVFormatDTDInternalEntity，不传入参数。 | 已注释 | — |
| [0xbbb38](0xbbb38.c) | `xmlTextWriterWriteDTDExternalEntityContents` | 实现 xmlTextWriterWriteDTDExternalEntityContents：设置、写入或发送数据；调用 FUN\_000b951c、xmlListFront、FUN\_000b9558、xmlLinkGetData、xmlOutputBufferWriteString，使用字符串 "xmlTextWriterWriteDTDExternalEntityContents: …"，并访问全局量 LAB\_000bbc0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbbcb8](0xbbcb8.c) | `xmlTextWriterWriteDTDExternalEntity` | 实现 xmlTextWriterWriteDTDExternalEntity：设置、写入或发送数据；调用 xmlTextWriterStartDTDEntity、xmlTextWriterWriteDTDExternalEntityContents、xmlTextWriterEndDTDEntity，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbd08](0xbbd08.c) | `xmlTextWriterWriteDTDEntity` | 实现 xmlTextWriterWriteDTDEntity：设置、写入或发送数据；调用 xmlTextWriterWriteDTDExternalEntity、xmlTextWriterWriteDTDInternalEntity，操作全局量 LAB\_000bbd2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbbd5c](0xbbd5c.c) | `xmlTextWriterWriteDTDNotation` | 实现 xmlTextWriterWriteDTDNotation：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、FUN\_000b949c、xmlOutputBufferWrite，使用字符串 " "，并访问全局量 LAB\_000bbda4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbbeec](0xbbeec.c) | `xmlTextWriterFlush` | 实现 xmlTextWriterFlush：复制、移动或整理数据；调用 xmlOutputBufferFlush，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbefc](0xbbefc.c) | `xmlTextWriterSetIndent` | 实现 xmlTextWriterSetIndent：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbf18](0xbbf18.c) | `xmlTextWriterSetIndentString` | 实现 xmlTextWriterSetIndentString：设置、写入或发送数据；调用 xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbf58](0xbbf58.c) | `xmlTextWriterSetQuoteChar` | 实现 xmlTextWriterSetQuoteChar：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbf74](0xbbf74.c) | `htmlDecodeEntities` | 实现 htmlDecodeEntities：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "htmlDecodeEntities() deprecated function reac…"，并访问全局量 DAT\_000f7c80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbbfa4](0xbbfa4.c) | `xmlInitializePredefinedEntities` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xbbfa8](0xbbfa8.c) | `xmlCleanupPredefinedEntities` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xbbfac](0xbbfac.c) | `xmlGetFeaturesList` | 实现 xmlGetFeaturesList：查询、读取或获取所需数据；使用字符串 "validate"，并访问全局量 PTR\_s\_load\_subset\_000f5dec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbc008](0xbc008.c) | `xmlGetFeature` | 实现 xmlGetFeature：查询、读取或获取所需数据；调用 strcmp，使用字符串 "validate"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbc3e0](0xbc3e0.c) | `xmlSetFeature` | 实现 xmlSetFeature：设置、写入或发送数据；调用 strcmp，使用字符串 "validate"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbc7f0](0xbc7f0.c) | `xmlDecodeEntities` | 实现 xmlDecodeEntities：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlDecodeEntities() deprecated function reach…"，并访问全局量 DAT\_000f7c84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc820](0xbc820.c) | `xmlNamespaceParseNCName` | 实现 xmlNamespaceParseNCName：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbc848](0xbc848.c) | `FUN_000bc848` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlNamespaceParseQName，使用字符串 "xmlNamespaceParseQName() deprecated function …"，并访问全局量 DAT\_000f7c8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc850](0xbc850.c) | `xmlNamespaceParseQName` | 实现 xmlNamespaceParseQName：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlNamespaceParseQName() deprecated function …"，并访问全局量 DAT\_000f7c8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc880](0xbc880.c) | `xmlNamespaceParseNSDef` | 实现 xmlNamespaceParseNSDef：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlNamespaceParseNSDef() deprecated function …"，并访问全局量 DAT\_000f7c90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc8b0](0xbc8b0.c) | `xmlParseQuotedString` | 实现 xmlParseQuotedString：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlParseQuotedString() deprecated function re…"，并访问全局量 DAT\_000f7c94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc8e0](0xbc8e0.c) | `xmlParseNamespace` | 实现 xmlParseNamespace：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlParseNamespace() deprecated function reach…"，并访问全局量 DAT\_000f7c98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc90c](0xbc90c.c) | `xmlScanName` | 实现 xmlScanName：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlScanName() deprecated function reached "，并访问全局量 DAT\_000f7c9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc93c](0xbc93c.c) | `xmlParserHandleReference` | 实现 xmlParserHandleReference：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlParserHandleReference() deprecated functio…"，并访问全局量 DAT\_000f7ca0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc968](0xbc968.c) | `xmlHandleEntity` | 实现 xmlHandleEntity：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlHandleEntity() deprecated function reached…"，并访问全局量 DAT\_000f7ca4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc994](0xbc994.c) | `xmlNewGlobalNs` | 实现 xmlNewGlobalNs：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlNewGlobalNs() deprecated function reached "，并访问全局量 DAT\_000f7ca8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc9c4](0xbc9c4.c) | `xmlUpgradeOldNs` | 实现 xmlUpgradeOldNs：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "xmlUpgradeOldNs() deprecated function reached…"，并访问全局量 DAT\_000f7cac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc9f0](0xbc9f0.c) | `xmlEncodeEntities` | 实现 xmlEncodeEntities：转换、编码或序列化数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlEncodeEntitiesReentrant，使用字符串 "Deprecated API xmlEncodeEntities() used "，并访问全局量 DAT\_000f6e98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbca38](0xbca38.c) | `getPublicId` | 实现 getPublicId：查询、读取或获取所需数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2GetPublicId，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbca80](0xbca80.c) | `getSystemId` | 实现 getSystemId：查询、读取或获取所需数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2GetSystemId，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcac8](0xbcac8.c) | `getLineNumber` | 实现 getLineNumber：查询、读取或获取所需数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2GetLineNumber，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcb10](0xbcb10.c) | `getColumnNumber` | 实现 getColumnNumber：查询、读取或获取所需数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2GetColumnNumber，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcb58](0xbcb58.c) | `isStandalone` | 实现 isStandalone：检查条件或比较数据并返回判断结果；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2IsStandalone，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcba0](0xbcba0.c) | `hasInternalSubset` | 实现 hasInternalSubset：检查条件或比较数据并返回判断结果；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2HasInternalSubset，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcbe8](0xbcbe8.c) | `hasExternalSubset` | 实现 hasExternalSubset：检查条件或比较数据并返回判断结果；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2HasExternalSubset，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcc30](0xbcc30.c) | `internalSubset` | 实现 internalSubset：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2InternalSubset，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcc90](0xbcc90.c) | `externalSubset` | 实现 externalSubset：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2ExternalSubset，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbccf0](0xbccf0.c) | `resolveEntity` | 实现 resolveEntity：解析输入并执行相应处理流程；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2ResolveEntity，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcd44](0xbcd44.c) | `getEntity` | 实现 getEntity：查询、读取或获取所需数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2GetEntity，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcd90](0xbcd90.c) | `getParameterEntity` | 实现 getParameterEntity：查询、读取或获取所需数据；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2GetParameterEntity，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcddc](0xbcddc.c) | `entityDecl` | 实现 entityDecl：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2EntityDecl，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbce4c](0xbce4c.c) | `attributeDecl` | 实现 attributeDecl：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2AttributeDecl，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcec4](0xbcec4.c) | `elementDecl` | 实现 elementDecl：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2ElementDecl，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcf24](0xbcf24.c) | `notationDecl` | 实现 notationDecl：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2NotationDecl，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcf84](0xbcf84.c) | `unparsedEntityDecl` | 实现 unparsedEntityDecl：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2UnparsedEntityDecl，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbcfec](0xbcfec.c) | `setDocumentLocator` | 设置 DocumentLocator。 | 已注释 | — |
| [0xbd02c](0xbd02c.c) | `startDocument` | 启动 Document。 | 已注释 | — |
| [0xbd030](0xbd030.c) | `endDocument` | 实现 endDocument：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2EndDocument，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd078](0xbd078.c) | `attribute` | 实现 attribute：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd0b8](0xbd0b8.c) | `startElement` | 启动 Element。 | 已注释 | — |
| [0xbd0bc](0xbd0bc.c) | `endElement` | 实现 endElement：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2EndElement，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd108](0xbd108.c) | `reference` | 实现 reference：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2Reference，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd154](0xbd154.c) | `characters` | 实现 characters：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2Characters，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd1a8](0xbd1a8.c) | `ignorableWhitespace` | 实现 ignorableWhitespace：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd1e8](0xbd1e8.c) | `processingInstruction` | 实现 processingInstruction：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2ProcessingInstruction，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd23c](0xbd23c.c) | `globalNamespace` | 实现 globalNamespace：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd27c](0xbd27c.c) | `setNamespace` | 设置 Namespace。 | 已注释 | — |
| [0xbd2bc](0xbd2bc.c) | `getNamespace` | 读取 Namespace。 | 已注释 | — |
| [0xbd2fc](0xbd2fc.c) | `checkNamespace` | 检查 Namespace。 | 已注释 | — |
| [0xbd33c](0xbd33c.c) | `namespaceDecl` | 实现 namespaceDecl：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd37c](0xbd37c.c) | `comment` | 实现 comment：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2Comment，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd3c8](0xbd3c8.c) | `cdataBlock` | 实现 cdataBlock：处理相关业务逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlSAX2CDataBlock，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT\_000f7cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd41c](0xbd41c.c) | `xmlCharInRange` | 实现 xmlCharInRange：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0xffff。 | 已确认（静态）、重点复核 | — |
| [0xbd49c](0xbd49c.c) | `xmlIsBaseChar` | 实现 xmlIsBaseChar：检查条件或比较数据并返回判断结果；调用 xmlCharInRange，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd4e0](0xbd4e0.c) | `xmlIsBlank` | 实现 xmlIsBlank：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd500](0xbd500.c) | `xmlIsChar` | 实现 xmlIsChar：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100、0xd700、0xd6ff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd550](0xbd550.c) | `xmlIsCombining` | 实现 xmlIsCombining：检查条件或比较数据并返回判断结果；调用 xmlCharInRange，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd56c](0xbd56c.c) | `xmlIsDigit` | 实现 xmlIsDigit：检查条件或比较数据并返回判断结果；调用 xmlCharInRange，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd590](0xbd590.c) | `xmlIsExtender` | 实现 xmlIsExtender：检查条件或比较数据并返回判断结果；调用 xmlCharInRange，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd5b4](0xbd5b4.c) | `xmlIsIdeographic` | 实现 xmlIsIdeographic：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100、0x3006、0x3007，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd5e4](0xbd5e4.c) | `xmlIsPubidChar` | 实现 xmlIsPubidChar：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd600](0xbd600.c) | `FUN_000bd600` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd670](0xbd670.c) | `FUN_000bd670` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2e8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd6cc](0xbd6cc.c) | `FUN_000bd6cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd728](0xbd728.c) | `FUN_000bd728` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd78c](0xbd78c.c) | `FUN_000bd78c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd7f4](0xbd7f4.c) | `FUN_000bd7f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd87c](0xbd87c.c) | `FUN_000bd87c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDictFree，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbd8b0](0xbd8b0.c) | `FUN_000bd8b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SUB168，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbdc48](0xbdc48.c) | `FUN_000bdc48` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、xmlCharInRange、xmlStrndup、xmlDictLookup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbddf4](0xbddf4.c) | `FUN_000bddf4` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、xmlCharInRange、xmlStrndup、xmlDictLookup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbdfac](0xbdfac.c) | `FUN_000bdfac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000bdc48、FUN\_000bd78c、FUN\_000bddf4、xmlStrdup、xmlDictLookup，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 LAB\_000be0be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbe1a8](0xbe1a8.c) | `FUN_000be1a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000bd78c、FUN\_000bdfac、FUN\_000bdc48、xmlStrEqual、FUN\_000bddf4，使用字符串 "child"，并访问全局量 LAB\_000be1f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbe634](0xbe634.c) | `xmlFreePattern` | 实现 xmlFreePattern：清理、释放相关资源或注销对象；调用 FUN\_000bd87c、xmlDictFree、SUB168，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbe6c8](0xbe6c8.c) | `xmlFreePatternList` | 实现 xmlFreePatternList：清理、释放相关资源或注销对象；调用 xmlFreePattern，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbe6e4](0xbe6e4.c) | `xmlFreeStreamCtxt` | 实现 xmlFreeStreamCtxt：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbe714](0xbe714.c) | `xmlStreamPush` | 实现 xmlStreamPush：设置、写入或发送数据；调用 block、FUN\_000bd7f4、xmlStrEqual，操作全局量 LAB\_000bd930、LAB\_000bd9a2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbe728](0xbe728.c) | `xmlStreamPushNode` | 实现 xmlStreamPushNode：设置、写入或发送数据；调用 FUN\_000bd7f4、xmlStrEqual，操作全局量 LAB\_000bd930、LAB\_000bd95e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbe74c](0xbe74c.c) | `xmlStreamPushAttr` | 实现 xmlStreamPushAttr：设置、写入或发送数据；调用 block、xmlStrEqual、FUN\_000bd7f4，操作全局量 LAB\_000bd930、LAB\_000bd95e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbe760](0xbe760.c) | `xmlStreamPop` | 实现 xmlStreamPop：处理相关业务逻辑；操作全局量 LAB\_000be76a，根据条件分支处理，包含循环遍历，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xbe7ac](0xbe7ac.c) | `xmlStreamWantsAnyNode` | 实现 xmlStreamWantsAnyNode：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xffffffff、0x4000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbe7cc](0xbe7cc.c) | `xmlPatterncompile` | 实现 xmlPatterncompile：处理相关业务逻辑；调用 xmlStrndup、xmlFreePattern、FUN\_000bd6cc、FUN\_000bd8b0、xmlDictReference，操作全局量 LAB\_000bef86、LAB\_000bed0e，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbf158](0xbf158.c) | `xmlPatternMatch` | 实现 xmlPatternMatch：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、FUN\_000bd600，操作全局量 LAB\_000bf18a、LAB\_000bf296，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbf414](0xbf414.c) | `xmlPatternGetStreamCtxt` | 实现 xmlPatternGetStreamCtxt：查询、读取或获取所需数据；操作全局量 LAB\_000bf49c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbf4d4](0xbf4d4.c) | `xmlPatternStreamable` | 实现 xmlPatternStreamable：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xbf4f0](0xbf4f0.c) | `xmlPatternMaxDepth` | 实现 xmlPatternMaxDepth：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbf538](0xbf538.c) | `xmlPatternMinDepth` | 实现 xmlPatternMinDepth：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xbc614e。 | 已确认（静态）、重点复核 | — |
| [0xbf560](0xbf560.c) | `xmlPatternFromRoot` | 实现 xmlPatternFromRoot：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xbf584](0xbf584.c) | `FUN_000bf584` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x100、0x1000、0x10000。 | 已确认（静态）、重点复核 | — |
| [0xbf6a8](0xbf6a8.c) | `FUN_000bf6a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlTreeIndentString、xmlStrlen、FUN\_000c3b28、memcpy、\_\_xmlSaveNoEmptyTags，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbf75c](0xbf75c.c) | `FUN_000bf75c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlSimpleError、FUN\_000bf584、\_\_xmlGenericError、\_\_xmlGenericErrorContext，使用字符串 "string is not in UTF-8 "，并访问全局量 LAB\_000bf790，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbf9c0](0xbf9c0.c) | `FUN_000bf9c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlOutputBufferClose，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbf9f4](0xbf9f4.c) | `FUN_000bf9f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xmlSimpleError、memset、xmlFindCharEncodingHandler、FUN\_000bf9c0、xmlStrdup，使用字符串 "creating saving context"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfa9c](0xbfa9c.c) | `FUN_000bfa9c` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlOutputBufferWrite，使用字符串 " "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbfaec](0xbfaec.c) | `FUN_000bfaec` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlOutputBufferWrite、FUN\_000bfa9c、xmlOutputBufferWriteString、xmlBufWriteQuotedString，使用字符串 "xmlns"，并访问全局量 DAT\_000c5314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbfb88](0xbfb88.c) | `FUN_000bfb88` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlFindCharEncodingHandler、\_\_xmlSimpleError、xmlBufCreate、xmlCharEncCloseFunc、xmlCharEncOutput，使用字符串 "unknown encoding %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbfc08](0xbfc08.c) | `xmlIsXHTML` | 实现 xmlIsXHTML：检查条件或比较数据并返回判断结果；调用 xmlStrEqual，使用字符串 "-//W3C//DTD XHTML 1.0 Strict//EN"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfc94](0xbfc94.c) | `xmlBufDumpNotationTable` | 实现 xmlBufDumpNotationTable：输出日志或调试信息；调用 xmlBufferCreate、xmlDumpNotationTable、xmlBufferFree、xmlBufAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfcb8](0xbfcb8.c) | `xmlBufDumpElementDecl` | 实现 xmlBufDumpElementDecl：输出日志或调试信息；调用 xmlBufferCreate、xmlDumpElementDecl、xmlBufferFree、xmlBufAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfcdc](0xbfcdc.c) | `xmlBufDumpAttributeDecl` | 实现 xmlBufDumpAttributeDecl：输出日志或调试信息；调用 xmlBufferCreate、xmlDumpAttributeDecl、xmlBufferFree、xmlBufAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfd00](0xbfd00.c) | `xmlBufDumpEntityDecl` | 实现 xmlBufDumpEntityDecl：输出日志或调试信息；调用 xmlBufferCreate、xmlDumpEntityDecl、xmlBufferFree、xmlBufAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfd24](0xbfd24.c) | `xmlNsListDumpOutput` | 实现 xmlNsListDumpOutput：输出日志或调试信息；调用 FUN\_000bfaec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbfd40](0xbfd40.c) | `xmlSaveToFd` | 实现 xmlSaveToFd：设置、写入或发送数据；调用 FUN\_000bf9f4、xmlOutputBufferCreateFd、FUN\_000bf9c0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfd70](0xbfd70.c) | `xmlSaveToFilename` | 实现 xmlSaveToFilename：设置、写入或发送数据；调用 FUN\_000bf9f4、xmlOutputBufferCreateFilename、FUN\_000bf9c0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfda0](0xbfda0.c) | `xmlSaveToBuffer` | 实现 xmlSaveToBuffer：设置、写入或发送数据；调用 FUN\_000bf9f4、xmlOutputBufferCreateBuffer、xmlFindCharEncodingHandler、xmlCharEncCloseFunc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfe1c](0xbfe1c.c) | `xmlSaveToIO` | 实现 xmlSaveToIO：设置、写入或发送数据；调用 FUN\_000bf9f4、xmlOutputBufferCreateIO、FUN\_000bf9c0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfe50](0xbfe50.c) | `xmlSaveFlush` | 实现 xmlSaveFlush：复制、移动或整理数据；调用 xmlOutputBufferFlush，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfe60](0xbfe60.c) | `xmlSaveClose` | 实现 xmlSaveClose：清理、释放相关资源或注销对象；调用 xmlOutputBufferFlush、FUN\_000bf9c0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfe88](0xbfe88.c) | `xmlSaveSetEscape` | 实现 xmlSaveSetEscape：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfe98](0xbfe98.c) | `xmlSaveSetAttrEscape` | 实现 xmlSaveSetAttrEscape：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfea8](0xbfea8.c) | `xmlBufAttrSerializeTxtContent` | 实现 xmlBufAttrSerializeTxtContent：转换、编码或序列化数据；调用 xmlBufAdd、\_\_xmlSimpleError、xmlStrdup、FUN\_000bf584，使用字符串 "&amp;#13;"，并访问全局量 LAB\_000bfed4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc01d0](0xc01d0.c) | `FUN_000c01d0` | 内部函数：作为内部辅助例程执行数据处理；调用 xmlBufAdd、xmlStrlen、xmlBufAttrSerializeTxtContent，操作全局量 DAT\_000c4080、DAT\_000e1658，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc0244](0xc0244.c) | `FUN_000c0244` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000bfa9c、xmlOutputBufferWrite、xmlOutputBufferWriteString、FUN\_000c01d0，操作全局量 DAT\_000cfb60、DAT\_000d1c20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc02c4](0xc02c4.c) | `FUN_000c02c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c1434、FUN\_000bfaec、xmlOutputBufferWrite、xmlOutputBufferWriteString、xmlBufWriteQuotedString，使用字符串 "&lt;!DOCTYPE"，并访问全局量 LAB\_000c17d8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xc0e20](0xc0e20.c) | `FUN_000c0e20` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlIndentTreeOutput、xmlOutputBufferWrite、FUN\_000c02c4，使用字符串 " "，并访问全局量 LAB\_000c0e88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc0ea0](0xc0ea0.c) | `FUN_000c0ea0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000c1434、FUN\_000c02c4、FUN\_000bfaec、FUN\_000c16f8、xmlBufferCreate，使用字符串 "textnoenc"，并访问全局量 DAT\_000cde38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc1434](0xc1434.c) | `FUN_000c1434` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlInitParser、xmlGetCharEncodingName、htmlGetMetaEncoding、htmlSetMetaEncoding、FUN\_000bfb88，使用字符串 "&lt;?xml version="，并访问全局量 LAB\_000c14fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc16e0](0xc16e0.c) | `xmlSaveDoc` | 实现 xmlSaveDoc：设置、写入或发送数据；调用 FUN\_000c1434，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc16f8](0xc16f8.c) | `FUN_000c16f8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlIndentTreeOutput、xmlOutputBufferWrite、FUN\_000c0ea0，使用字符串 " "，并访问全局量 LAB\_000c1766，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc1890](0xc1890.c) | `xmlSaveTree` | 实现 xmlSaveTree：设置、写入或发送数据；调用 FUN\_000c0ea0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc18b0](0xc18b0.c) | `xmlAttrSerializeTxtContent` | 实现 xmlAttrSerializeTxtContent：转换、编码或序列化数据；调用 xmlBufFromBuffer、xmlBufAttrSerializeTxtContent、xmlBufBackToBuffer，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc18e0](0xc18e0.c) | `xmlNodeDumpOutput` | 实现 xmlNodeDumpOutput：输出日志或调试信息；调用 xmlInitParser、memset、FUN\_000bf6a8、xmlGetIntSubset、xmlIsXHTML，使用字符串 "UTF-8"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc196c](0xc196c.c) | `xmlBufNodeDump` | 实现 xmlBufNodeDump：输出日志或调试信息；调用 xmlInitParser、\_\_xmlSimpleError、xmlBufUse、xmlBufGetAllocationScheme、xmlBufSetAllocationScheme，使用字符串 "creating buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1a44](0xc1a44.c) | `xmlNodeDump` | 实现 xmlNodeDump：输出日志或调试信息；调用 xmlBufFromBuffer、xmlBufNodeDump、xmlBufBackToBuffer，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc1a80](0xc1a80.c) | `xmlElemDump` | 实现 xmlElemDump：输出日志或调试信息；调用 xmlInitParser、xmlOutputBufferCreateFile、xmlNodeDumpOutput、htmlNodeDumpOutput、xmlOutputBufferClose，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1ad4](0xc1ad4.c) | `xmlDocDumpFormatMemoryEnc` | 实现 xmlDocDumpFormatMemoryEnc：转换、编码或序列化数据；调用 xmlFindCharEncodingHandler、\_\_xmlSimpleError、xmlAllocOutputBuffer、memset、FUN\_000bf6a8，使用字符串 "unknown encoding %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1bec](0xc1bec.c) | `xmlDocDumpMemory` | 将调用转交给 xmlDocDumpFormatMemoryEnc，不传入参数。 | 已注释 | — |
| [0xc1c00](0xc1c00.c) | `xmlDocDumpFormatMemory` | 将调用转交给 xmlDocDumpFormatMemoryEnc，不传入参数。 | 已注释 | — |
| [0xc1c14](0xc1c14.c) | `xmlDocDumpMemoryEnc` | 将调用转交给 xmlDocDumpFormatMemoryEnc，不传入参数。 | 已注释 | — |
| [0xc1c24](0xc1c24.c) | `xmlDocFormatDump` | 实现 xmlDocFormatDump：转换、编码或序列化数据；调用 xmlFindCharEncodingHandler、xmlOutputBufferCreateFile、memset、FUN\_000bf6a8、FUN\_000c1434，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1cb8](0xc1cb8.c) | `xmlDocDump` | 将调用转交给 xmlDocFormatDump。 | 已注释 | — |
| [0xc1cbc](0xc1cbc.c) | `xmlSaveFileTo` | 实现 xmlSaveFileTo：设置、写入或发送数据；调用 xmlOutputBufferClose、memset、FUN\_000bf6a8、FUN\_000c1434，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1d0c](0xc1d0c.c) | `xmlSaveFormatFileTo` | 实现 xmlSaveFormatFileTo：转换、编码或序列化数据；调用 xmlOutputBufferClose、memset、FUN\_000bf6a8、FUN\_000c1434，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1d78](0xc1d78.c) | `xmlSaveFormatFileEnc` | 实现 xmlSaveFormatFileEnc：转换、编码或序列化数据；调用 xmlFindCharEncodingHandler、xmlOutputBufferCreateFilename、memset、FUN\_000bf6a8、FUN\_000c1434，操作全局量 LAB\_000c1d96，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1df8](0xc1df8.c) | `xmlSaveFileEnc` | 将调用转交给 xmlSaveFormatFileEnc，不传入参数。 | 已注释 | — |
| [0xc1dfc](0xc1dfc.c) | `xmlSaveFormatFile` | 将调用转交给 xmlSaveFormatFileEnc。 | 已注释 | — |
| [0xc1e04](0xc1e04.c) | `xmlSaveFile` | 将调用转交给 xmlSaveFormatFileEnc。 | 已注释 | — |
| [0xc1e4c](0xc1e4c.c) | `xmlModuleOpen` | 实现 xmlModuleOpen：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlRaiseError、dlopen、xmlStrdup，使用字符串 "creating module"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1f1c](0xc1f1c.c) | `xmlModuleSymbol` | 实现 xmlModuleSymbol：处理相关业务逻辑；调用 \_\_xmlRaiseError、dlsym、dlerror，使用字符串 "null parameter "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1fc4](0xc1fc4.c) | `xmlModuleFree` | 实现 xmlModuleFree：清理、释放相关资源或注销对象；调用 \_\_xmlRaiseError，使用字符串 "null module pointer "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1fec](0xc1fec.c) | `xmlModuleClose` | 实现 xmlModuleClose：清理、释放相关资源或注销对象；调用 \_\_xmlRaiseError、dlclose、xmlModuleFree，使用字符串 "null module pointer "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2048](0xc2048.c) | `FUN_000c2048` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2090](0xc2090.c) | `FUN_000c2090` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、snprintf、fputs，使用字符串 "Unimplemented block at %s:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2108](0xc2108.c) | `FUN_000c2108` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_xmlGenericError、\_\_xmlGenericErrorContext、xmlGetLineNo、xmlGetNodePath、xmlStrcat，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000c217e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc2458](0xc2458.c) | `FUN_000c2458` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathCompiledEval、xmlXPathFreeObject、xmlXPathIsNaN、FUN\_000c2108，操作全局量 LAB\_000c24a6、LAB\_000c24a2，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2514](0xc2514.c) | `FUN_000c2514` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmlRaiseError，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2560](0xc2560.c) | `FUN_000c2560` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathCtxtCompile、FUN\_000c2514、\_\_xmlSimpleError，使用字符串 "Failed to compile test expression %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc2630](0xc2630.c) | `xmlSchematronFree` | 实现 xmlSchematronFree：清理、释放相关资源或注销对象；调用 xmlFreeDoc、xmlXPathFreeCompExpr、xmlFreePattern、xmlDictFree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc26f8](0xc26f8.c) | `xmlSchematronFreeParserCtxt` | 实现 xmlSchematronFreeParserCtxt：清理、释放相关资源或注销对象；调用 xmlFreeDoc、xmlXPathFreeContext、xmlDictFree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2744](0xc2744.c) | `xmlSchematronNewParserCtxt` | 实现 xmlSchematronNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、memset、xmlDictCreate、xmlDictLookup、xmlXPathNewContext，使用字符串 "allocating schema parser context"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc27dc](0xc27dc.c) | `xmlSchematronNewMemParserCtxt` | 实现 xmlSchematronNewMemParserCtxt：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、memset、xmlDictCreate、xmlXPathNewContext、xmlSchematronFreeParserCtxt，使用字符串 "allocating schema parser context"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2870](0xc2870.c) | `xmlSchematronNewDocParserCtxt` | 实现 xmlSchematronNewDocParserCtxt：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、memset、xmlDictCreate、xmlXPathNewContext、xmlSchematronFreeParserCtxt，使用字符串 "allocating schema parser context"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc28f4](0xc28f4.c) | `xmlSchematronParse` | 实现 xmlSchematronParse：解析输入并执行相应处理流程；调用 xmlReadMemory、FUN\_000c2514、xmlStrdup、xmlDictLookup、xmlDocGetRootElement，使用字符串 "xmlSchematronParse: could not parse. "，并访问全局量 LAB\_000c292e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc3668](0xc3668.c) | `xmlSchematronSetValidStructuredErrors` | 实现 xmlSchematronSetValidStructuredErrors：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc3678](0xc3678.c) | `xmlSchematronFreeValidCtxt` | 实现 xmlSchematronFreeValidCtxt：清理、释放相关资源或注销对象；调用 xmlXPathFreeContext、xmlDictFree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc36ac](0xc36ac.c) | `xmlSchematronNewValidCtxt` | 实现 xmlSchematronNewValidCtxt：初始化、分配或创建对象并建立所需关联；调用 \_\_xmlSimpleError、xmlXPathNewContext、xmlSchematronFreeValidCtxt、xmlXPathRegisterNs，使用字符串 "allocating validation context"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc3778](0xc3778.c) | `xmlSchematronValidateDoc` | 实现 xmlSchematronValidateDoc：检查条件或比较数据并返回判断结果；调用 xmlDocGetRootElement、\_\_xmlGenericError、\_\_xmlGenericErrorContext、FUN\_000c2090、xmlPatternMatch，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB\_000c385c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc38b0](0xc38b0.c) | `FUN_000c38b0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000c38e8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000c38e0） 按原厂 ELF（Thumb）由 0xc38d6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0xc38e8+k\*0x10（k=0..31，首 0xc38e8、末 0xc3ad8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0xc3b0c](0xc3b0c.c) | `FUN_000c3b0c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000c38b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc3b28](0xc3b28.c) | `FUN_000c3b28` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000c3b70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000c3b68） 警告地址 0xc3b68 不在本函数范围 \[0xc3b28, 0xc3b2e) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xc3b2e](0xc3b2e.c) | `FUN_000c3b2e` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_000c3b70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000c3b68） 按原厂 ELF（Thumb）由 0xc3b5e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0xc3b70+k\*0x10（k=0..31，首 0xc3b70、末 0xc3d60）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0xc3dbc](0xc3dbc.c) | `FUN_000c3dbc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000c3b2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc3de8](0xc3de8.c) | `xmlXPtrWrapLocationSet` | 实现 xmlXPtrWrapLocationSet：设置、写入或发送数据；调用 FUN\_00073d9c，使用字符串 "allocating locationset"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc3dec](0xc3dec.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
