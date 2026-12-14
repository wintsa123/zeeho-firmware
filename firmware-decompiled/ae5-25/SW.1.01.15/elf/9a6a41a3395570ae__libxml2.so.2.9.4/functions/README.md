<!-- index_readmes.py -->

# libxml2.so.2.9.4 · ARM:LE:32:v8 · 9a6a41a33955 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,633 · 未确认 2,158 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 24 · 已解释 0 · 剩余疑点 24

建议从 0x30460 → 0x30468 → 0x30474 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x2f390](0x2f390.c) | `initxmlDefaultSAXHandler` | 功能未能确认；检查条件 param\_1\[0x1b\] == 1。 | 待确认 | — |
| [0x2f49c](0x2f49c.c) | `inithtmlDefaultSAXHandler` | 功能未能确认；检查条件 param\_1\[0x1b\] == 1。 | 待确认 | — |
| [0x2f558](0x2f558.c) | `initdocbDefaultSAXHandler` | 功能未能确认；检查条件 param\_1\[0x1b\] != 1。 | 待确认 | — |
| [0x2f6c4](0x2f6c4.c) | `FUN_0002f6c4` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x2f7d4](0x2f7d4.c) | `FUN_0002f7d4` | 功能未能确认；可见对 xmlFreeNodeList、xmlDictOwns 的调用。 | 待确认 | — |
| [0x2f900](0x2f900.c) | `FUN_0002f900` | 功能未能确认；可见对 xmlHashCreateDict、xmlHashAddEntry 的调用。 | 待确认 | — |
| [0x2fe0c](0x2fe0c.c) | `FUN_0002fe0c` | 功能未能确认；可见对 xmlStrchr、xmlBufferWriteQuotedString 的调用。 | 待确认 | — |
| [0x30098](0x30098.c) | `xmlGetPredefinedEntity` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x30154](0x30154.c) | `xmlAddDtdEntity` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x301c0](0x301c0.c) | `xmlAddDocEntity` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x3022c](0x3022c.c) | `xmlNewEntity` | 功能未能确认；可见对 xmlAddDocEntity 的调用。 | 待确认 | — |
| [0x30268](0x30268.c) | `xmlGetParameterEntity` | 功能未能确认；可见对 xmlHashLookup 的调用。 | 待确认 | — |
| [0x3029c](0x3029c.c) | `xmlGetDtdEntity` | 功能未能确认；可见对 xmlHashLookup 的调用。 | 待确认 | — |
| [0x302b0](0x302b0.c) | `xmlGetDocEntity` | 功能未能确认；可见对 xmlHashLookup、xmlGetPredefinedEntity 的调用。 | 待确认 | — |
| [0x302e8](0x302e8.c) | `xmlEncodeAttributeEntities` | 功能未能确认；可见对 \_\_xmlSimpleError、strchr 的调用。 | 待确认 | — |
| [0x302f0](0x302f0.c) | `xmlEncodeEntitiesReentrant` | 功能未能确认；可见对 builtin\_strncpy、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x302f8](0x302f8.c) | `xmlEncodeSpecialChars` | 功能未能确认；可见对 \_\_xmlSimpleError、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x30460](0x30460.c) | `xmlCreateEntitiesTable` | 将调用转交给 xmlHashCreate。 | 已注释 | — |
| [0x30468](0x30468.c) | `xmlFreeEntitiesTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x30474](0x30474.c) | `xmlCopyEntitiesTable` | 将调用转交给 xmlHashCopy。 | 已注释 | — |
| [0x30480](0x30480.c) | `xmlDumpEntityDecl` | 功能未能确认；可见对 xmlBufferWriteChar、xmlBufferWriteCHAR 的调用。 | 待确认 | — |
| [0x3048c](0x3048c.c) | `xmlDumpEntitiesTable` | 将调用转交给 xmlHashScan。 | 已注释 | — |
| [0x3049c](0x3049c.c) | `FUN_0003049c` | 功能未能确认；检查 \*pbVar4 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x30510](0x30510.c) | `FUN_00030510` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x30624](0x30624.c) | `isolat1ToUTF8` | 功能未能确认；检查 \*pbVar4 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x306f8](0x306f8.c) | `UTF8Toisolat1` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x30808](0x30808.c) | `FUN_00030808` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x30958](0x30958.c) | `FUN_00030958` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x30b00](0x30b00.c) | `FUN_00030b00` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x30c44](0x30c44.c) | `FUN_00030c44` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x30df0](0x30df0.c) | `FUN_00030df0` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x30e60](0x30e60.c) | `FUN_00030e60` | 功能未能确认；可见对 iconv、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x30f08](0x30f08.c) | `FUN_00030f08` | 功能未能确认；可见将 0 写入 DAT\_000f6ea4 的操作。 | 待确认 | — |
| [0x30f94](0x30f94.c) | `xmlDetectCharEncoding` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 待确认 | — |
| [0x31084](0x31084.c) | `xmlCleanupEncodingAliases` | 功能未能确认；函数体调用了 FUN\_00030f08。 | 待确认 | — |
| [0x31094](0x31094.c) | `xmlGetEncodingAlias` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc、strcmp 的调用。 | 待确认 | — |
| [0x31118](0x31118.c) | `xmlAddEncodingAlias` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc、strcmp 的调用。 | 待确认 | — |
| [0x31270](0x31270.c) | `xmlDelEncodingAlias` | 功能未能确认；可见比较两个字符串、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x31304](0x31304.c) | `xmlParseCharEncoding` | 功能未能确认；可见对 xmlGetEncodingAlias、\_\_ctype\_toupper\_loc 的调用。 | 待确认 | — |
| [0x31828](0x31828.c) | `xmlGetCharEncodingName` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x318f8](0x318f8.c) | `xmlCleanupCharEncodingHandlers` | 功能未能确认；可见将 0 写入 DAT\_000f6eb0 的操作。 | 待确认 | — |
| [0x31988](0x31988.c) | `xmlRegisterCharEncodingHandler` | 功能未能确认；可见对 xmlInitCharEncodingHandlers 的调用。 | 待确认 | — |
| [0x319f0](0x319f0.c) | `xmlNewCharEncodingHandler` | 功能未能确认；可见对 xmlGetEncodingAlias、\_\_ctype\_toupper\_loc 的调用。 | 待确认 | — |
| [0x31ae4](0x31ae4.c) | `xmlInitCharEncodingHandlers` | 功能未能确认；可见对 xmlNewCharEncodingHandler、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x31c10](0x31c10.c) | `xmlFindCharEncodingHandler` | 功能未能确认；可见对 xmlInitCharEncodingHandlers、xmlGetEncodingAlias 的调用。 | 待确认 | — |
| [0x31ddc](0x31ddc.c) | `xmlGetCharEncodingHandler` | 功能未能确认；可见对 xmlInitCharEncodingHandlers、xmlFindCharEncodingHandler 的调用。 | 待确认 | — |
| [0x32040](0x32040.c) | `xmlCharEncFirstLineInt` | 功能未能确认；可见对 xmlBufferGrow、xmlBufferShrink 的调用。 | 待确认 | — |
| [0x32138](0x32138.c) | `xmlCharEncFirstLine` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x32140](0x32140.c) | `xmlCharEncFirstLineInput` | 功能未能确认；可见对 xmlBufUse、xmlBufAvail 的调用。 | 待确认 | — |
| [0x3229c](0x3229c.c) | `xmlCharEncInput` | 功能未能确认；可见对 xmlBufUse、xmlBufAvail 的调用。 | 待确认 | — |
| [0x32414](0x32414.c) | `xmlCharEncInFunc` | 功能未能确认；可见对 xmlBufferShrink、xmlBufferGrow 的调用。 | 待确认 | — |
| [0x32534](0x32534.c) | `xmlCharEncOutput` | 功能未能确认；可见对 xmlBufAvail、xmlBufUse 的调用。 | 待确认 | — |
| [0x32790](0x32790.c) | `xmlCharEncOutFunc` | 功能未能确认；可见对 xmlBufferShrink、xmlBufferGrow 的调用。 | 待确认 | — |
| [0x329a8](0x329a8.c) | `xmlCharEncCloseFunc` | 功能未能确认；可见对 iconv\_close 的调用。 | 待确认 | — |
| [0x32a44](0x32a44.c) | `xmlByteConsumed` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x32b58](0x32b58.c) | `FUN_00032b58` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x32c84](0x32c84.c) | `xmlGenericErrorDefaultFunc` | 功能未能确认；可见对 \_\_xmlGenericErrorContext、vfprintf 的调用。 | 待确认 | — |
| [0x32cc8](0x32cc8.c) | `FUN_00032cc8` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x33124](0x33124.c) | `FUN_00033124` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x33190](0x33190.c) | `initGenericErrorDefaultFunc` | 初始化 GenericErrorDefaultFunc。 | 已注释 | — |
| [0x331b8](0x331b8.c) | `xmlSetGenericErrorFunc` | 功能未能确认；可见对 \_\_xmlGenericErrorContext、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x331e8](0x331e8.c) | `xmlSetStructuredErrorFunc` | 功能未能确认；可见对 \_\_xmlStructuredErrorContext、\_\_xmlStructuredError 的调用。 | 待确认 | — |
| [0x331fc](0x331fc.c) | `xmlParserPrintFileInfo` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003323a、0x00033220） .text Thumb，入口 cbz r0, #0x3323c。核对间接跳转目标及返回寄存器 |
| [0x33248](0x33248.c) | `xmlParserPrintFileContext` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x33264](0x33264.c) | `xmlParserError` | 功能未能确认；可见对 xmlParserPrintFileInfo、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x333b4](0x333b4.c) | `xmlParserWarning` | 功能未能确认；可见对 xmlParserPrintFileInfo、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x33504](0x33504.c) | `xmlParserValidityError` | 功能未能确认；可见对 xmlStrlen、xmlParserPrintFileInfo 的调用。 | 待确认 | — |
| [0x33680](0x33680.c) | `xmlParserValidityWarning` | 功能未能确认；可见对 xmlStrlen、xmlParserPrintFileInfo 的调用。 | 待确认 | — |
| [0x337b8](0x337b8.c) | `xmlGetLastError` | 功能未能确认；可见对 \_\_xmlLastError 的调用。 | 待确认 | — |
| [0x337cc](0x337cc.c) | `xmlResetError` | 功能未能确认；函数体调用了 FUN\_00033124。 | 待确认 | — |
| [0x337d8](0x337d8.c) | `xmlResetLastError` | 功能未能确认；可见对 \_\_xmlLastError 的调用。 | 待确认 | — |
| [0x337f8](0x337f8.c) | `xmlCtxtGetLastError` | 功能未能确认；可见返回表达式 param\_1 + 0x180。 | 待确认 | — |
| [0x3380c](0x3380c.c) | `xmlCtxtResetLastError` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x54 处的操作。 | 待确认 | — |
| [0x33820](0x33820.c) | `xmlCopyError` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x338f4](0x338f4.c) | `__xmlRaiseError` | 功能未能确认；可见对 \_\_xmlLastError、\_\_xmlGetWarningsDefaultValue 的调用。 | 待确认 | — |
| [0x33d90](0x33d90.c) | `__xmlSimpleError` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x33e20](0x33e20.c) | `FUN_00033e20` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x33ea4](0x33ea4.c) | `FUN_00033ea4` | 功能未能确认；可见对 xmlBufIsEmpty、strcmp 的调用。 | 待确认 | — |
| [0x34040](0x34040.c) | `FUN_00034040` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x340c4](0x340c4.c) | `xmlCheckVersion` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003415a） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x3416c](0x3416c.c) | `xmlErrMemory` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x34200](0x34200.c) | `__xmlErrEncoding` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x34294](0x34294.c) | `xmlIsLetter` | 功能未能确认；可见对 xmlCharInRange 的调用。 | 待确认 | — |
| [0x34308](0x34308.c) | `xmlParserInputRead` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x34310](0x34310.c) | `xmlParserInputGrow` | 功能未能确认；可见对 xmlBufUse、xmlParserInputBufferGrow 的调用。 | 待确认 | — |
| [0x34384](0x34384.c) | `xmlParserInputShrink` | 功能未能确认；可见对 xmlBufContent、xmlBufShrink 的调用。 | 待确认 | — |
| [0x34408](0x34408.c) | `xmlNextChar` | 功能未能确认；可见对 xmlStopParser、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x346a8](0x346a8.c) | `xmlCurrentChar` | 功能未能确认；可见对 xmlParserInputGrow、snprintf 的调用。 | 待确认 | — |
| [0x34900](0x34900.c) | `xmlStringCurrentChar` | 功能未能确认；可见对 snprintf、\_\_xmlErrEncoding 的调用。 | 待确认 | — |
| [0x34a7c](0x34a7c.c) | `xmlCopyCharMultiByte` | 功能未能确认；检查条件 param\_2 &lt; 0x80。 | 待确认 | — |
| [0x34b04](0x34b04.c) | `xmlCopyChar` | 功能未能确认；可见对 xmlCopyCharMultiByte 的调用。 | 待确认 | — |
| [0x34b18](0x34b18.c) | `xmlSwitchEncoding` | 功能未能确认；可见对 xmlGetCharEncodingHandler、\_\_xmlErrEncoding 的调用。 | 待确认 | — |
| [0x34dc8](0x34dc8.c) | `xmlSwitchInputEncoding` | 将调用转交给 FUN\_00033ea4，不传入参数。 | 已注释 | — |
| [0x34dd0](0x34dd0.c) | `xmlSwitchToEncoding` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x100 处的操作。 | 待确认 | — |
| [0x34e08](0x34e08.c) | `xmlFreeInputStream` | 功能未能确认；可见对 xmlFreeParserInputBuffer 的调用。 | 待确认 | — |
| [0x34e5c](0x34e5c.c) | `FUN_00034e5c` | 功能未能确认；可见对 inputPop、xmlFreeInputStream 的调用。 | 待确认 | — |
| [0x34fac](0x34fac.c) | `xmlNewInputStream` | 功能未能确认；可见对 xmlErrMemory 的调用。 | 待确认 | — |
| [0x35010](0x35010.c) | `xmlNewIOInputStream` | 功能未能确认；可见对 \_\_xmlParserDebugEntities、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x3506c](0x3506c.c) | `xmlNewEntityInputStream` | 功能未能确认；可见对 \_\_xmlParserDebugEntities、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x3514c](0x3514c.c) | `xmlNewStringInputStream` | 功能未能确认；可见对 \_\_xmlParserDebugEntities、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x351b8](0x351b8.c) | `xmlNewInputFromFile` | 功能未能确认；可见对 \_\_xmlParserDebugEntities、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x352c4](0x352c4.c) | `xmlInitParserCtxt` | 功能未能确认；可见对 xmlDefaultSAXHandlerInit、xmlDictCreate 的调用。 | 待确认 | — |
| [0x355b0](0x355b0.c) | `xmlFreeParserCtxt` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x355b8](0x355b8.c) | `xmlNewParserCtxt` | 功能未能确认；可见对 xmlErrMemory、xmlInitParserCtxt 的调用。 | 待确认 | — |
| [0x35608](0x35608.c) | `xmlClearParserCtxt` | 功能未能确认；可见对 xmlCtxtReset 的调用。 | 待确认 | — |
| [0x3563c](0x3563c.c) | `xmlInitNodeInfoSeq` | 功能未能确认。 | 待确认 | — |
| [0x35648](0x35648.c) | `xmlClearNodeInfoSeq` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x35674](0x35674.c) | `xmlParserFindNodeInfoIndex` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x356c4](0x356c4.c) | `xmlParserFindNodeInfo` | 功能未能确认；可见对 xmlParserFindNodeInfoIndex 的调用。 | 待确认 | — |
| [0x35700](0x35700.c) | `xmlParserAddNodeInfo` | 功能未能确认；可见对 xmlParserFindNodeInfoIndex、xmlErrMemory 的调用。 | 待确认 | — |
| [0x35838](0x35838.c) | `xmlPedanticParserDefault` | 功能未能确认；可见对 \_\_xmlPedanticParserDefaultValue 的调用。 | 待确认 | — |
| [0x3584c](0x3584c.c) | `xmlLineNumbersDefault` | 功能未能确认；可见对 \_\_xmlLineNumbersDefaultValue 的调用。 | 待确认 | — |
| [0x35860](0x35860.c) | `xmlSubstituteEntitiesDefault` | 功能未能确认；可见对 \_\_xmlSubstituteEntitiesDefaultValue 的调用。 | 待确认 | — |
| [0x35874](0x35874.c) | `xmlKeepBlanksDefault` | 功能未能确认；可见对 \_\_xmlKeepBlanksDefaultValue、\_\_xmlIndentTreeOutput 的调用。 | 待确认 | — |
| [0x358ac](0x358ac.c) | `FUN_000358ac` | 功能未能确认；可见调用方 xmlParseInNodeContext。 | 待确认 | — |
| [0x35904](0x35904.c) | `FUN_00035904` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0xac 处的操作。 | 待确认 | — |
| [0x3593c](0x3593c.c) | `FUN_0003593c` | 功能未能确认；可见对 xmlErrMemory 的调用。 | 待确认 | — |
| [0x35a30](0x35a30.c) | `FUN_00035a30` | 功能未能确认；可见对 xmlErrMemory 的调用。 | 待确认 | — |
| [0x35ac8](0x35ac8.c) | `FUN_00035ac8` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x36234](0x36234.c) | `FUN_00036234` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x362c8](0x362c8.c) | `FUN_000362c8` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x36314](0x36314.c) | `FUN_00036314` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x363a0](0x363a0.c) | `FUN_000363a0` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x36444](0x36444.c) | `FUN_00036444` | 功能未能确认；可见对 \_\_xmlParserDebugEntities、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x36510](0x36510.c) | `FUN_00036510` | 功能未能确认；可见对 xmlDictLookup、xmlErrMemory 的调用。 | 待确认 | — |
| [0x365a4](0x365a4.c) | `FUN_000365a4` | 功能未能确认；可见对 xmlStrdup、xmlDictSetLimit 的调用。 | 待确认 | — |
| [0x36824](0x36824.c) | `FUN_00036824` | 功能未能确认；可见调用方 xmlParseAttributeListDecl。 | 待确认 | — |
| [0x36874](0x36874.c) | `FUN_00036874` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x36a30](0x36a30.c) | `FUN_00036a30` | 功能未能确认；可见对 xmlErrMemory 的调用。 | 待确认 | — |
| [0x36aa4](0x36aa4.c) | `FUN_00036aa4` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x36b28](0x36b28.c) | `FUN_00036b28` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x36bac](0x36bac.c) | `FUN_00036bac` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x36c40](0x36c40.c) | `FUN_00036c40` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x36ce8](0x36ce8.c) | `FUN_00036ce8` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x36d44](0x36d44.c) | `FUN_00036d44` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00036df6） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x36e24](0x36e24.c) | `FUN_00036e24` | 功能未能确认；可见对 xmlCharInRange 的调用。 | 待确认 | — |
| [0x36f54](0x36f54.c) | `FUN_00036f54` | 功能未能确认；可见对 xmlCharInRange 的调用。 | 待确认 | — |
| [0x370e4](0x370e4.c) | `FUN_000370e4` | 功能未能确认；可见对 xmlStringCurrentChar、xmlCopyCharMultiByte 的调用。 | 待确认 | — |
| [0x372b4](0x372b4.c) | `FUN_000372b4` | 功能未能确认；可见对 xmlIsMixedElement、xmlGetLastChild 的调用。 | 待确认 | — |
| [0x37370](0x37370.c) | `FUN_00037370` | 功能未能确认；可见对 xmlHashScanFull、xmlHashSize 的调用。 | 待确认 | — |
| [0x373c4](0x373c4.c) | `FUN_000373c4` | 功能未能确认；可见对 xmlBufContent、xmlBufUse 的调用。 | 待确认 | — |
| [0x37488](0x37488.c) | `FUN_00037488` | 功能未能确认；可见对 \_\_xmlGlobalInitMutexLock、xmlInitThreads 的调用。 | 待确认 | — |
| [0x3750c](0x3750c.c) | `FUN_0003750c` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x37560](0x37560.c) | `FUN_00037560` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x375f0](0x375f0.c) | `xmlHasFeature` | 功能未能确认。 | 待确认 | — |
| [0x37608](0x37608.c) | `xmlCheckLanguageID` | 功能未能确认；可见返回表达式 bVar1 == 0。 | 待确认 | — |
| [0x377a8](0x377a8.c) | `inputPush` | 功能未能确认；可见对 xmlErrMemory、xmlFreeInputStream 的调用。 | 待确认 | — |
| [0x37820](0x37820.c) | `FUN_00037820` | 功能未能确认；可见对 xmlNewParserCtxt、xmlBuildURI 的调用。 | 待确认 | — |
| [0x3790c](0x3790c.c) | `inputPop` | 功能未能确认。 | 待确认 | — |
| [0x37940](0x37940.c) | `nodePush` | 功能未能确认；可见对 xmlErrMemory 的调用。 | 待确认 | — |
| [0x379c4](0x379c4.c) | `nodePop` | 功能未能确认。 | 待确认 | — |
| [0x379f8](0x379f8.c) | `namePush` | 功能未能确认；可见对 xmlErrMemory 的调用。 | 待确认 | — |
| [0x37a58](0x37a58.c) | `namePop` | 功能未能确认。 | 待确认 | — |
| [0x37a94](0x37a94.c) | `xmlPopInput` | 功能未能确认；可见对 \_\_xmlParserDebugEntities、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x37af0](0x37af0.c) | `FUN_00037af0` | 功能未能确认；可见对 xmlParserInputGrow、xmlPopInput 的调用。 | 待确认 | — |
| [0x37b98](0x37b98.c) | `FUN_00037b98` | 功能未能确认；可见对 xmlParserInputShrink、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x37bc0](0x37bc0.c) | `xmlPushInput` | 功能未能确认；可见对 \_\_xmlParserDebugEntities、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x37c4c](0x37c4c.c) | `xmlSplitQName` | 功能未能确认；可见对 xmlStrdup、xmlStrndup 的调用。 | 待确认 | — |
| [0x37f4c](0x37f4c.c) | `xmlParsePubidLiteral` | 功能未能确认；可见对 xmlNextChar、xmlErrMemory 的调用。 | 待确认 | — |
| [0x38174](0x38174.c) | `xmlParseVersionNum` | 功能未能确认；可见对 xmlErrMemory、xmlNextChar 的调用。 | 待确认 | — |
| [0x38278](0x38278.c) | `xmlParseEncName` | 功能未能确认；可见对 xmlErrMemory、xmlNextChar 的调用。 | 待确认 | — |
| [0x383ac](0x383ac.c) | `xmlParseEncodingDecl` | 功能未能确认；可见对 xmlSkipBlankChars、xmlParserHandlePEReference 的调用。 | 待确认 | — |
| [0x385bc](0x385bc.c) | `xmlParseTextDecl` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x38794](0x38794.c) | `xmlParserHandlePEReference` | 功能未能确认；可见对 xmlNextChar、xmlParseName 的调用。 | 待确认 | — |
| [0x38a10](0x38a10.c) | `xmlSkipBlankChars` | 功能未能确认；可见对 xmlParserInputGrow、xmlNextChar 的调用。 | 待确认 | — |
| [0x38b24](0x38b24.c) | `xmlParseCharRef` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x38df0](0x38df0.c) | `xmlStringLenDecodeEntities` | 功能未能确认；可见对 xmlErrMemory、xmlStringCurrentChar 的调用。 | 待确认 | — |
| [0x39a40](0x39a40.c) | `xmlStringDecodeEntities` | 功能未能确认；可见对 xmlStrlen、xmlStringLenDecodeEntities 的调用。 | 待确认 | — |
| [0x39a80](0x39a80.c) | `FUN_00039a80` | 功能未能确认；可见对 xmlStringDecodeEntities、xmlStrchr 的调用。 | 待确认 | — |
| [0x39bf4](0x39bf4.c) | `xmlParseName` | 功能未能确认；可见对 xmlDictLookup、xmlErrMemory 的调用。 | 待确认 | — |
| [0x3a274](0x3a274.c) | `xmlParsePITarget` | 功能未能确认；可见对 xmlParseName、xmlStrEqual 的调用。 | 待确认 | — |
| [0x3a348](0x3a348.c) | `xmlParseNotationType` | 功能未能确认；可见对 xmlNextChar、xmlSkipBlankChars 的调用。 | 待确认 | — |
| [0x3a47c](0x3a47c.c) | `FUN_0003a47c` | 功能未能确认；可见对 xmlSkipBlankChars、xmlParseName 的调用。 | 待确认 | — |
| [0x3a978](0x3a978.c) | `FUN_0003a978` | 功能未能确认；检查条件 param\_3 == 0x801。 | 待确认 | — |
| [0x3a9b8](0x3a9b8.c) | `xmlParseElementChildrenContentDecl` | 将调用转交给 FUN\_0003a47c。 | 已注释 | — |
| [0x3a9bc](0x3a9bc.c) | `xmlParseEntityRef` | 功能未能确认；可见对 xmlNextChar、xmlParseName 的调用。 | 待确认 | — |
| [0x3abc4](0x3abc4.c) | `FUN_0003abc4` | 功能未能确认；可见对 xmlParseName 的调用。 | 待确认 | — |
| [0x3ac48](0x3ac48.c) | `xmlParseNmtoken` | 功能未能确认；可见对 xmlCurrentChar、xmlStrndup 的调用。 | 待确认 | — |
| [0x3aedc](0x3aedc.c) | `xmlParseEnumerationType` | 功能未能确认；可见对 xmlNextChar、xmlSkipBlankChars 的调用。 | 待确认 | — |
| [0x3b01c](0x3b01c.c) | `xmlParseEntityValue` | 功能未能确认；可见对 xmlErrMemory、xmlNextChar 的调用。 | 待确认 | — |
| [0x3b3b0](0x3b3b0.c) | `FUN_0003b3b0` | 功能未能确认；可见对 xmlStrndup、xmlNextChar 的调用。 | 待确认 | — |
| [0x3bf74](0x3bf74.c) | `xmlParseAttValue` | 功能未能确认；函数体调用了 FUN\_0003b3b0。 | 待确认 | — |
| [0x3bf88](0x3bf88.c) | `xmlParseAttribute` | 功能未能确认；可见对 xmlParseName、xmlSkipBlankChars 的调用。 | 待确认 | — |
| [0x3c0a8](0x3c0a8.c) | `xmlParseStartTag` | 功能未能确认；可见对 xmlParserInputGrow、xmlParseName 的调用。 | 待确认 | — |
| [0x3c3f4](0x3c3f4.c) | `xmlParseSystemLiteral` | 功能未能确认；可见对 xmlNextChar、xmlErrMemory 的调用。 | 待确认 | — |
| [0x3ca08](0x3ca08.c) | `xmlParseCharData` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003cd0c） .text Thumb，入口 ldr.w ip, \[r0, #0x24\]。核对非连续块和共享尾段 |
| [0x3cd1c](0x3cd1c.c) | `xmlParseExternalID` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3cf4c](0x3cf4c.c) | `xmlParseComment` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3d854](0x3d854.c) | `xmlParsePI` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3de58](0x3de58.c) | `xmlParseNotationDecl` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3e02c](0x3e02c.c) | `xmlParseEntityDecl` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3e64c](0x3e64c.c) | `xmlParseDefaultDecl` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3e814](0x3e814.c) | `xmlParseEnumeratedType` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3e8e4](0x3e8e4.c) | `xmlParseAttributeType` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3ec30](0x3ec30.c) | `xmlParseAttributeListDecl` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3f1c8](0x3f1c8.c) | `xmlParseElementMixedContentDecl` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3f47c](0x3f47c.c) | `xmlParseElementContentDecl` | 功能未能确认；可见对 xmlNextChar、xmlSkipBlankChars 的调用。 | 待确认 | — |
| [0x3f52c](0x3f52c.c) | `xmlParseElementDecl` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3f838](0x3f838.c) | `xmlParseDocTypeDecl` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3f928](0x3f928.c) | `FUN_0003f928` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3fab0](0x3fab0.c) | `xmlParseEndTag` | 将调用转交给 FUN\_0003f928。 | 已注释 | — |
| [0x3fab4](0x3fab4.c) | `xmlParseCDSect` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x3fee8](0x3fee8.c) | `FUN_0003fee8` | 功能未能确认；可见对 xmlDictLookup、xmlErrMemory 的调用。 | 待确认 | — |
| [0x40160](0x40160.c) | `FUN_00040160` | 功能未能确认；可见对 xmlParseName、xmlNextChar 的调用。 | 待确认 | — |
| [0x402dc](0x402dc.c) | `FUN_000402dc` | 功能未能确认；可见对 xmlParserInputGrow、xmlSkipBlankChars 的调用。 | 待确认 | — |
| [0x41114](0x41114.c) | `FUN_00041114` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x413e4](0x413e4.c) | `xmlParseVersionInfo` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x414f0](0x414f0.c) | `FUN_000414f0` | 功能未能确认；可见对 xmlNextChar、xmlParseName 的调用。 | 待确认 | — |
| [0x41664](0x41664.c) | `xmlParsePEReference` | 功能未能确认；函数体调用了 FUN\_000414f0。 | 待确认 | — |
| [0x41674](0x41674.c) | `FUN_00041674` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x41b98](0x41b98.c) | `xmlParseMarkupDecl` | 功能未能确认；可见对 xmlParseElementDecl、xmlParseEntityDecl 的调用。 | 待确认 | — |
| [0x41c70](0x41c70.c) | `FUN_00041c70` | 功能未能确认；可见对 xmlNextChar、xmlSkipBlankChars 的调用。 | 待确认 | — |
| [0x41d34](0x41d34.c) | `xmlParseExternalSubset` | 功能未能确认；可见对 xmlDetectCharEncoding、xmlSwitchEncoding 的调用。 | 待确认 | — |
| [0x41f3c](0x41f3c.c) | `xmlParseSDDecl` | 功能未能确认；可见对 xmlSkipBlankChars、xmlParserHandlePEReference 的调用。 | 待确认 | — |
| [0x421fc](0x421fc.c) | `xmlParseXMLDecl` | 功能未能确认；可见对 xmlParserHandlePEReference、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x424d8](0x424d8.c) | `xmlParseMisc` | 功能未能确认；可见对 xmlParsePI、xmlParseComment 的调用。 | 待确认 | — |
| [0x42538](0x42538.c) | `xmlCreatePushParserCtxt` | 功能未能确认；可见对 xmlDetectCharEncoding、xmlAllocParserInputBuffer 的调用。 | 待确认 | — |
| [0x42704](0x42704.c) | `xmlStopParser` | 功能未能确认；可见将 0x6f 写入 param\_1 偏移 0x54 处的操作。 | 待确认 | — |
| [0x42718](0x42718.c) | `xmlCreateIOParserCtxt` | 功能未能确认；可见对 xmlParserInputBufferCreateIO、xmlNewParserCtxt 的调用。 | 待确认 | — |
| [0x42800](0x42800.c) | `xmlIOParseDTD` | 功能未能确认；可见对 xmlNewParserCtxt、xmlFreeParserInputBuffer 的调用。 | 待确认 | — |
| [0x429c0](0x429c0.c) | `xmlSAXParseDTD` | 功能未能确认；可见对 xmlNewParserCtxt、xmlCanonicPath 的调用。 | 待确认 | — |
| [0x42b84](0x42b84.c) | `xmlParseDTD` | 将调用转交给 xmlSAXParseDTD。 | 已注释 | — |
| [0x42b8c](0x42b8c.c) | `xmlCreateEntityParserCtxt` | 将调用转交给 FUN\_00037820，不传入参数。 | 已注释 | — |
| [0x42b94](0x42b94.c) | `xmlCreateURLParserCtxt` | 功能未能确认；可见对 xmlNewParserCtxt、xmlErrMemory 的调用。 | 待确认 | — |
| [0x42c0c](0x42c0c.c) | `xmlCreateFileParserCtxt` | 将调用转交给 xmlCreateURLParserCtxt。 | 已注释 | — |
| [0x42c10](0x42c10.c) | `xmlSetupParserForBuffer` | 功能未能确认；可见对 xmlNewInputStream、xmlErrMemory 的调用。 | 待确认 | — |
| [0x42c6c](0x42c6c.c) | `xmlCreateMemoryParserCtxt` | 功能未能确认；可见对 xmlNewParserCtxt、xmlParserInputBufferCreateMem 的调用。 | 待确认 | — |
| [0x42cd8](0x42cd8.c) | `FUN_00042cd8` | 功能未能确认；可见对 xmlStrlen、xmlCreateMemoryParserCtxt 的调用。 | 待确认 | — |
| [0x42fb8](0x42fb8.c) | `xmlParseReference` | 功能未能确认；可见对 xmlParseCharRef、xmlCopyCharMultiByte 的调用。 | 待确认 | — |
| [0x43640](0x43640.c) | `xmlParseContent` | 功能未能确认；可见对 xmlParseReference、xmlParseCharData 的调用。 | 待确认 | — |
| [0x437b0](0x437b0.c) | `FUN_000437b0` | 功能未能确认；可见对 xmlNewDoc、xmlFreeParserCtxt 的调用。 | 待确认 | — |
| [0x43abc](0x43abc.c) | `xmlParseExternalEntity` | 将调用转交给 FUN\_000437b0。 | 已注释 | — |
| [0x43ae0](0x43ae0.c) | `xmlParseElement` | 功能未能确认；可见对 xmlParseStartTag、namePush 的调用。 | 待确认 | — |
| [0x43e68](0x43e68.c) | `xmlParseDocument` | 功能未能确认；可见对 \_\_xmlDefaultSAXLocator、xmlDetectCharEncoding 的调用。 | 待确认 | — |
| [0x44224](0x44224.c) | `xmlSAXUserParseFile` | 功能未能确认；可见对 xmlCreateURLParserCtxt、\_\_xmlDefaultSAXHandler 的调用。 | 待确认 | — |
| [0x442a4](0x442a4.c) | `FUN_000442a4` | 功能未能确认；可见对 xmlFindCharEncodingHandler、xmlSwitchToEncoding 的调用。 | 待确认 | — |
| [0x44318](0x44318.c) | `xmlSAXParseFileWithData` | 功能未能确认；可见对 xmlCreateURLParserCtxt、xmlParserGetDirectory 的调用。 | 待确认 | — |
| [0x443c4](0x443c4.c) | `xmlSAXParseFile` | 将调用转交给 xmlSAXParseFileWithData，不传入参数。 | 已注释 | — |
| [0x443c8](0x443c8.c) | `xmlParseFile` | 将调用转交给 xmlSAXParseFileWithData。 | 已注释 | — |
| [0x443d4](0x443d4.c) | `xmlRecoverFile` | 将调用转交给 xmlSAXParseFileWithData。 | 已注释 | — |
| [0x443e0](0x443e0.c) | `xmlParseExtParsedEnt` | 功能未能确认；可见对 xmlDefaultSAXHandlerInit、\_\_xmlDefaultSAXLocator 的调用。 | 待确认 | — |
| [0x44588](0x44588.c) | `xmlSAXParseEntity` | 功能未能确认；可见对 xmlCreateURLParserCtxt、xmlParseExtParsedEnt 的调用。 | 待确认 | — |
| [0x445e8](0x445e8.c) | `xmlParseEntity` | 将调用转交给 xmlSAXParseEntity。 | 已注释 | — |
| [0x445f0](0x445f0.c) | `xmlParseCtxtExternalEntity` | 功能未能确认；可见对 xmlNewDoc、xmlFreeParserCtxt 的调用。 | 待确认 | — |
| [0x44958](0x44958.c) | `FUN_00044958` | 功能未能确认；可见对 xmlPopInput、xmlBufIsEmpty 的调用。 | 待确认 | — |
| [0x45bec](0x45bec.c) | `xmlParseChunk` | 功能未能确认；可见对 xmlBufGetInputBase、xmlBufUse 的调用。 | 待确认 | — |
| [0x46050](0x46050.c) | `xmlParseInNodeContext` | 功能未能确认；可见对 xmlCreateMemoryParserCtxt、htmlCreateMemoryParserCtxt 的调用。 | 待确认 | — |
| [0x46300](0x46300.c) | `xmlParseBalancedChunkMemoryRecover` | 功能未能确认；可见对 xmlStrlen、xmlCreateMemoryParserCtxt 的调用。 | 待确认 | — |
| [0x4659c](0x4659c.c) | `xmlParseBalancedChunkMemory` | 将调用转交给 xmlParseBalancedChunkMemoryRecover，不传入参数。 | 已注释 | — |
| [0x465b4](0x465b4.c) | `xmlSAXParseMemoryWithData` | 功能未能确认；可见对 xmlCreateMemoryParserCtxt、xmlParseDocument 的调用。 | 待确认 | — |
| [0x46644](0x46644.c) | `xmlSAXParseMemory` | 将调用转交给 xmlSAXParseMemoryWithData，不传入参数。 | 已注释 | — |
| [0x46654](0x46654.c) | `xmlParseMemory` | 将调用转交给 xmlSAXParseMemoryWithData。 | 已注释 | — |
| [0x4666c](0x4666c.c) | `xmlRecoverMemory` | 将调用转交给 xmlSAXParseMemoryWithData。 | 已注释 | — |
| [0x46688](0x46688.c) | `xmlSAXUserParseMemory` | 功能未能确认；可见对 xmlCreateMemoryParserCtxt、\_\_xmlDefaultSAXHandler 的调用。 | 待确认 | — |
| [0x4671c](0x4671c.c) | `xmlCreateDocParserCtxt` | 功能未能确认；可见对 xmlStrlen、xmlCreateMemoryParserCtxt 的调用。 | 待确认 | — |
| [0x46734](0x46734.c) | `xmlSAXParseDoc` | 功能未能确认；可见对 xmlCreateDocParserCtxt、xmlParseDocument 的调用。 | 待确认 | — |
| [0x46790](0x46790.c) | `xmlRecoverDoc` | 将调用转交给 xmlSAXParseDoc。 | 已注释 | — |
| [0x46798](0x46798.c) | `xmlParseDoc` | 将调用转交给 xmlSAXParseDoc。 | 已注释 | — |
| [0x467a0](0x467a0.c) | `xmlSetEntityReferenceFunc` | 将 param\_1 写入 DAT\_000f6ecc。 | 已注释 | — |
| [0x467ac](0x467ac.c) | `xmlInitParser` | 功能未能确认；函数体调用了 FUN\_00037488。 | 待确认 | — |
| [0x467c0](0x467c0.c) | `xmlCleanupParser` | 功能未能确认；可见对 xmlCleanupCharEncodingHandlers、xmlCatalogCleanup 的调用。 | 待确认 | — |
| [0x46804](0x46804.c) | `xmlCtxtReset` | 功能未能确认；可见对 inputPop、xmlFreeInputStream 的调用。 | 待确认 | — |
| [0x469ec](0x469ec.c) | `xmlCtxtResetPush` | 功能未能确认；可见对 xmlDetectCharEncoding、xmlAllocParserInputBuffer 的调用。 | 待确认 | — |
| [0x46b90](0x46b90.c) | `xmlCtxtUseOptions` | 将调用转交给 FUN\_000365a4。 | 已注释 | — |
| [0x46b98](0x46b98.c) | `xmlReadDoc` | 功能未能确认；可见对 xmlCreateDocParserCtxt 的调用。 | 待确认 | — |
| [0x46be4](0x46be4.c) | `xmlReadFile` | 功能未能确认；可见对 xmlCreateURLParserCtxt 的调用。 | 待确认 | — |
| [0x46c20](0x46c20.c) | `xmlReadMemory` | 功能未能确认；可见对 xmlCreateMemoryParserCtxt 的调用。 | 待确认 | — |
| [0x46c68](0x46c68.c) | `xmlReadFd` | 功能未能确认；可见对 xmlParserInputBufferCreateFd、xmlNewParserCtxt 的调用。 | 待确认 | — |
| [0x46d08](0x46d08.c) | `xmlReadIO` | 功能未能确认；可见对 xmlParserInputBufferCreateIO、xmlNewParserCtxt 的调用。 | 待确认 | — |
| [0x46d8c](0x46d8c.c) | `xmlCtxtReadDoc` | 功能未能确认；可见对 xmlCtxtReset、xmlNewStringInputStream 的调用。 | 待确认 | — |
| [0x46de8](0x46de8.c) | `xmlCtxtReadFile` | 功能未能确认；可见对 xmlCtxtReset、xmlLoadExternalEntity 的调用。 | 待确认 | — |
| [0x46e44](0x46e44.c) | `xmlCtxtReadMemory` | 功能未能确认；可见对 xmlCtxtReset、xmlParserInputBufferCreateMem 的调用。 | 待确认 | — |
| [0x46eb8](0x46eb8.c) | `xmlCtxtReadFd` | 功能未能确认；可见对 xmlCtxtReset、xmlParserInputBufferCreateFd 的调用。 | 待确认 | — |
| [0x46f30](0x46f30.c) | `xmlCtxtReadIO` | 功能未能确认；可见对 xmlCtxtReset、xmlParserInputBufferCreateIO 的调用。 | 待确认 | — |
| [0x46fb0](0x46fb0.c) | `FUN_00046fb0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x47068](0x47068.c) | `FUN_00047068` | 功能未能确认；可见调用方 xmlDOMWrapFreeCtxt。 | 待确认 | — |
| [0x470ac](0x470ac.c) | `FUN_000470ac` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x47154](0x47154.c) | `FUN_00047154` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x47238](0x47238.c) | `FUN_00047238` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x472a4](0x472a4.c) | `FUN_000472a4` | 功能未能确认；可见对 xmlStrdup、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x47324](0x47324.c) | `FUN_00047324` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x473c0](0x473c0.c) | `FUN_000473c0` | 功能未能确认；可见调用方 xmlSplitQName3。 | 待确认 | — |
| [0x47400](0x47400.c) | `FUN_00047400` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x474ec](0x474ec.c) | `FUN_000474ec` | 功能未能确认；可见对 xmlStrEqual、xmlStrdup 的调用。 | 待确认 | — |
| [0x47698](0x47698.c) | `FUN_00047698` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x477d0](0x477d0.c) | `xmlBuildQName` | 功能未能确认；可见对 strlen、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x47870](0x47870.c) | `xmlSplitQName2` | 功能未能确认；可见对 xmlStrndup、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x47914](0x47914.c) | `xmlSplitQName3` | 功能未能确认；函数体调用了 FUN\_000473c0。 | 待确认 | — |
| [0x47928](0x47928.c) | `xmlValidateNCName` | 功能未能确认；可见对 xmlStringCurrentChar、xmlCharInRange 的调用。 | 待确认 | — |
| [0x47c30](0x47c30.c) | `xmlValidateQName` | 功能未能确认；可见对 xmlStringCurrentChar、xmlCharInRange 的调用。 | 待确认 | — |
| [0x480fc](0x480fc.c) | `xmlValidateName` | 功能未能确认；可见对 xmlStringCurrentChar、xmlCharInRange 的调用。 | 待确认 | — |
| [0x48430](0x48430.c) | `xmlValidateNMToken` | 功能未能确认；可见对 xmlStringCurrentChar、xmlCharInRange 的调用。 | 待确认 | — |
| [0x48800](0x48800.c) | `xmlSetBufferAllocationScheme` | 功能未能确认；可见对 \_\_xmlBufferAllocScheme 的调用。 | 待确认 | — |
| [0x48818](0x48818.c) | `xmlGetBufferAllocationScheme` | 功能未能确认；可见对 \_\_xmlBufferAllocScheme 的调用。 | 待确认 | — |
| [0x48824](0x48824.c) | `xmlSetNs` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x48834](0x48834.c) | `xmlFreeNs` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x48868](0x48868.c) | `xmlNewNs` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x48954](0x48954.c) | `FUN_00048954` | 功能未能确认；可见对 xmlStrEqual、xmlNewNs 的调用。 | 待确认 | — |
| [0x489a4](0x489a4.c) | `FUN_000489a4` | 功能未能确认；可见对 xmlNewNs、xmlStrEqual 的调用。 | 待确认 | — |
| [0x48ad0](0x48ad0.c) | `FUN_00048ad0` | 功能未能确认；可见对 xmlFreeNs 的调用。 | 待确认 | — |
| [0x48ae8](0x48ae8.c) | `FUN_00048ae8` | 功能未能确认；可见对 xmlStrEqual、xmlFreeNs 的调用。 | 待确认 | — |
| [0x48c5c](0x48c5c.c) | `xmlFreeNsList` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x48c64](0x48c64.c) | `xmlNewDtd` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x48d30](0x48d30.c) | `xmlGetIntSubset` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x48d4c](0x48d4c.c) | `xmlCreateIntSubset` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x48f14](0x48f14.c) | `xmlNewDoc` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x48fdc](0x48fdc.c) | `xmlNodeListGetString` | 功能未能确认；可见对 xmlEncodeAttributeEntities、xmlEncodeEntitiesReentrant 的调用。 | 待确认 | — |
| [0x4910c](0x4910c.c) | `xmlNodeListGetRawString` | 功能未能确认；可见对 xmlEncodeSpecialChars、xmlStrcat 的调用。 | 待确认 | — |
| [0x491cc](0x491cc.c) | `xmlNewDocPI` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x49288](0x49288.c) | `xmlNewPI` | 将调用转交给 xmlNewDocPI。 | 已注释 | — |
| [0x49290](0x49290.c) | `xmlNewNode` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x49324](0x49324.c) | `xmlNewNodeEatName` | 功能未能确认；可见对 \_\_xmlSimpleError、\_\_xmlRegisterNodeDefaultValue 的调用。 | 待确认 | — |
| [0x493b0](0x493b0.c) | `xmlNewDocFragment` | 功能未能确认；可见对 \_\_xmlSimpleError、\_\_xmlRegisterNodeDefaultValue 的调用。 | 待确认 | — |
| [0x49434](0x49434.c) | `xmlNewText` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x494c8](0x494c8.c) | `FUN_000494c8` | 功能未能确认；可见对 xmlStrdup、xmlCheckUTF8 的调用。 | 待确认 | — |
| [0x496ec](0x496ec.c) | `xmlNewProp` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x49708](0x49708.c) | `xmlNewNsProp` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x49720](0x49720.c) | `xmlNewNsPropEatName` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x49738](0x49738.c) | `xmlNewCharRef` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrlen 的调用。 | 待确认 | — |
| [0x497fc](0x497fc.c) | `xmlNewReference` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrlen 的调用。 | 待确认 | — |
| [0x498d4](0x498d4.c) | `xmlNewDocText` | 功能未能确认；可见对 xmlNewText 的调用。 | 待确认 | — |
| [0x498e4](0x498e4.c) | `xmlNewTextLen` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrndup 的调用。 | 待确认 | — |
| [0x4997c](0x4997c.c) | `xmlNewDocTextLen` | 功能未能确认；可见对 xmlNewTextLen 的调用。 | 待确认 | — |
| [0x49994](0x49994.c) | `xmlNewComment` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x49a28](0x49a28.c) | `xmlNewCDataBlock` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrndup 的调用。 | 待确认 | — |
| [0x49ac0](0x49ac0.c) | `xmlNewDocComment` | 功能未能确认；可见对 xmlNewComment 的调用。 | 待确认 | — |
| [0x49ad0](0x49ad0.c) | `xmlSetTreeDoc` | 功能未能确认；可见对 xmlRemoveID 的调用。 | 待确认 | — |
| [0x49b30](0x49b30.c) | `FUN_00049b30` | 功能未能确认；可见对 xmlSetTreeDoc 的调用。 | 待确认 | — |
| [0x49b50](0x49b50.c) | `xmlSetListDoc` | 功能未能确认；函数体调用了 FUN\_00049b30。 | 待确认 | — |
| [0x49b5c](0x49b5c.c) | `xmlGetLastChild` | 功能未能确认。 | 待确认 | — |
| [0x49b6c](0x49b6c.c) | `xmlChildElementCount` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 4) 分派处理分支。 | 待确认 | — |
| [0x49ba8](0x49ba8.c) | `xmlFirstElementChild` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 4) 分派处理分支。 | 待确认 | — |
| [0x49bdc](0x49bdc.c) | `xmlLastElementChild` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 4) 分派处理分支。 | 待确认 | — |
| [0x49c10](0x49c10.c) | `xmlPreviousElementSibling` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x49c44](0x49c44.c) | `xmlNextElementSibling` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 4) 分派处理分支。 | 待确认 | — |
| [0x49c80](0x49c80.c) | `xmlUnlinkNode` | 功能未能确认；可见对 xmlHashLookup、xmlHashRemoveEntry 的调用。 | 待确认 | — |
| [0x49d84](0x49d84.c) | `xmlFreeDoc` | 功能未能确认；可见对 \_\_xmlDeregisterNodeDefaultValue、xmlFreeIDTable 的调用。 | 待确认 | — |
| [0x49ee4](0x49ee4.c) | `xmlFreeNodeList` | 功能未能确认；可见对 xmlFreeDoc、\_\_xmlDeregisterNodeDefaultValue 的调用。 | 待确认 | — |
| [0x4a038](0x4a038.c) | `xmlFreeProp` | 功能未能确认；可见对 \_\_xmlDeregisterNodeDefaultValue、xmlRemoveID 的调用。 | 待确认 | — |
| [0x4a0d8](0x4a0d8.c) | `xmlRemoveProp` | 功能未能确认；可见对 xmlFreeProp 的调用。 | 待确认 | — |
| [0x4a124](0x4a124.c) | `xmlFreePropList` | 功能未能确认；可见对 xmlFreeProp 的调用。 | 待确认 | — |
| [0x4a13c](0x4a13c.c) | `xmlFreeNode` | 功能未能确认；可见对 xmlFreeDtd、xmlFreeNs 的调用。 | 待确认 | — |
| [0x4a304](0x4a304.c) | `xmlFreeDtd` | 功能未能确认；可见对 \_\_xmlDeregisterNodeDefaultValue、xmlUnlinkNode 的调用。 | 待确认 | — |
| [0x4a420](0x4a420.c) | `xmlReplaceNode` | 功能未能确认；可见对 xmlUnlinkNode、xmlSetTreeDoc 的调用。 | 待确认 | — |
| [0x4a4d0](0x4a4d0.c) | `xmlCopyNamespace` | 功能未能确认；可见对 xmlNewNs 的调用。 | 待确认 | — |
| [0x4a4e8](0x4a4e8.c) | `xmlCopyNamespaceList` | 功能未能确认；可见对 xmlNewNs 的调用。 | 待确认 | — |
| [0x4a520](0x4a520.c) | `xmlGetLineNo` | 将调用转交给 FUN\_00046fb0。 | 已注释 | — |
| [0x4a528](0x4a528.c) | `xmlGetNodePath` | 功能未能确认；可见对 \_\_xmlSimpleError、snprintf 的调用。 | 待确认 | — |
| [0x4aad0](0x4aad0.c) | `xmlDocGetRootElement` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x4aae4](0x4aae4.c) | `xmlNodeSetName` | 功能未能确认；可见对 xmlStrdup、xmlDictLookup 的调用。 | 待确认 | — |
| [0x4ab8c](0x4ab8c.c) | `xmlBufGetNodeContent` | 功能未能确认；可见对 xmlBufCat、xmlBufGetNodeContent 的调用。 | 待确认 | — |
| [0x4acac](0x4acac.c) | `xmlNodeBufGetContent` | 功能未能确认；可见对 xmlBufFromBuffer、xmlBufGetNodeContent 的调用。 | 待确认 | — |
| [0x4ace0](0x4ace0.c) | `xmlNodeGetContent` | 功能未能确认；可见对 xmlBufCreateSize、xmlStrdup 的调用。 | 待确认 | — |
| [0x4ad68](0x4ad68.c) | `xmlGetNsList` | 功能未能确认；函数体调用了 FUN\_00047400。 | 待确认 | — |
| [0x4ad7c](0x4ad7c.c) | `xmlSearchNs` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x4aebc](0x4aebc.c) | `FUN_0004aebc` | 功能未能确认；可见对 builtin\_strncpy、snprintf 的调用。 | 待确认 | — |
| [0x4af98](0x4af98.c) | `xmlSearchNsByHref` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x4afbc](0x4afbc.c) | `xmlReconciliateNs` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x4b2a8](0x4b2a8.c) | `xmlHasProp` | 功能未能确认；可见对 xmlStrEqual、xmlGetDtdAttrDesc 的调用。 | 待确认 | — |
| [0x4b318](0x4b318.c) | `xmlHasNsProp` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4b3d8](0x4b3d8.c) | `xmlAddChild` | 功能未能确认；可见对 xmlNodeAddContent、xmlFreeNode 的调用。 | 待确认 | — |
| [0x4b5bc](0x4b5bc.c) | `xmlNodeAddContentLen` | 功能未能确认；可见对 xmlNewTextLen、xmlAddChild 的调用。 | 待确认 | — |
| [0x4b5c8](0x4b5c8.c) | `FUN_0004b5c8` | 功能未能确认；可见对 xmlStrlen、xmlNewTextLen 的调用。 | 待确认 | — |
| [0x4b5e4](0x4b5e4.c) | `xmlNodeAddContent` | 功能未能确认；函数体调用了 FUN\_0004b5c8。 | 待确认 | — |
| [0x4b5f0](0x4b5f0.c) | `xmlAddNextSibling` | 功能未能确认；可见对 xmlUnlinkNode、xmlFreeNode 的调用。 | 待确认 | — |
| [0x4b6c4](0x4b6c4.c) | `xmlStringGetNodeList` | 功能未能确认；可见对 xmlBufCreateSize、xmlBufSetAllocationScheme 的调用。 | 待确认 | — |
| [0x4b9e8](0x4b9e8.c) | `xmlNewDocProp` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x4bab4](0x4bab4.c) | `xmlNewDocNode` | 功能未能确认；可见对 xmlNewNode、xmlDictLookup 的调用。 | 待确认 | — |
| [0x4bb18](0x4bb18.c) | `xmlNewDocRawNode` | 功能未能确认；可见对 xmlNewDocNode、xmlNewText 的调用。 | 待确认 | — |
| [0x4bb60](0x4bb60.c) | `xmlNewTextChild` | 功能未能确认；可见对 xmlNewDocRawNode 的调用。 | 待确认 | — |
| [0x4bbd4](0x4bbd4.c) | `xmlNewChild` | 功能未能确认；可见对 xmlNewDocNode 的调用。 | 待确认 | — |
| [0x4bc48](0x4bc48.c) | `xmlNewDocNodeEatName` | 功能未能确认；可见对 xmlNewNodeEatName、xmlDictOwns 的调用。 | 待确认 | — |
| [0x4bcc4](0x4bcc4.c) | `xmlNodeSetContent` | 功能未能确认；可见对 xmlDictOwns、xmlFreeNodeList 的调用。 | 待确认 | — |
| [0x4bd70](0x4bd70.c) | `xmlStringLenGetNodeList` | 功能未能确认；可见对 xmlBufCreateSize、xmlBufSetAllocationScheme 的调用。 | 待确认 | — |
| [0x4c108](0x4c108.c) | `xmlNodeSetContentLen` | 功能未能确认；可见对 xmlFreeNodeList、xmlStringLenGetNodeList 的调用。 | 待确认 | — |
| [0x4c1bc](0x4c1bc.c) | `xmlAddPrevSibling` | 功能未能确认；可见对 xmlUnlinkNode、xmlStrdup 的调用。 | 待确认 | — |
| [0x4c290](0x4c290.c) | `xmlAddSibling` | 功能未能确认；可见对 xmlUnlinkNode、xmlFreeNode 的调用。 | 待确认 | — |
| [0x4c33c](0x4c33c.c) | `xmlDocSetRootElement` | 功能未能确认；可见对 xmlUnlinkNode、xmlSetTreeDoc 的调用。 | 待确认 | — |
| [0x4c3a0](0x4c3a0.c) | `xmlAddChildList` | 功能未能确认；可见对 xmlFreeNode、xmlSetTreeDoc 的调用。 | 待确认 | — |
| [0x4c43c](0x4c43c.c) | `xmlTextMerge` | 功能未能确认；可见对 xmlUnlinkNode、xmlFreeNode 的调用。 | 待确认 | — |
| [0x4c478](0x4c478.c) | `FUN_0004c478` | 功能未能确认；可见对 xmlCopyDoc、xmlCopyNamespaceList 的调用。 | 待确认 | — |
| [0x4c71c](0x4c71c.c) | `xmlCopyNode` | 将调用转交给 FUN\_0004c478。 | 已注释 | — |
| [0x4c724](0x4c724.c) | `xmlCopyDtd` | 功能未能确认；可见对 xmlNewDtd、xmlCopyEntitiesTable 的调用。 | 待确认 | — |
| [0x4c80c](0x4c80c.c) | `FUN_0004c80c` | 功能未能确认；可见对 xmlCopyDtd、xmlAddChild 的调用。 | 待确认 | — |
| [0x4c898](0x4c898.c) | `FUN_0004c898` | 功能未能确认；可见对 xmlNewDocProp、xmlSearchNs 的调用。 | 待确认 | — |
| [0x4ca08](0x4ca08.c) | `xmlCopyProp` | 将调用转交给 FUN\_0004c898。 | 已注释 | — |
| [0x4ca10](0x4ca10.c) | `xmlCopyPropList` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x4ca4c](0x4ca4c.c) | `xmlDocCopyNodeList` | 将调用转交给 FUN\_0004c80c。 | 已注释 | — |
| [0x4ca58](0x4ca58.c) | `xmlCopyNodeList` | 将调用转交给 FUN\_0004c80c。 | 已注释 | — |
| [0x4ca60](0x4ca60.c) | `xmlCopyDoc` | 功能未能确认；可见对 xmlNewDoc、xmlStrdup 的调用。 | 待确认 | — |
| [0x4cb0c](0x4cb0c.c) | `xmlDocCopyNode` | 将调用转交给 FUN\_0004c478。 | 已注释 | — |
| [0x4cb14](0x4cb14.c) | `xmlGetProp` | 功能未能确认；可见对 xmlHasProp、xmlStrdup 的调用。 | 待确认 | — |
| [0x4cb28](0x4cb28.c) | `xmlGetNoNsProp` | 功能未能确认；可见对 xmlStrdup、xmlNodeListGetString 的调用。 | 待确认 | — |
| [0x4cb58](0x4cb58.c) | `xmlGetNsProp` | 功能未能确认；可见对 xmlStrdup、xmlNodeListGetString 的调用。 | 待确认 | — |
| [0x4cb88](0x4cb88.c) | `xmlNodeGetLang` | 功能未能确认；可见对 xmlGetNsProp 的调用。 | 待确认 | — |
| [0x4cbc0](0x4cbc0.c) | `xmlNodeGetSpacePreserve` | 功能未能确认；可见对 xmlGetNsProp、xmlStrEqual 的调用。 | 待确认 | — |
| [0x4cc60](0x4cc60.c) | `xmlNodeGetBase` | 功能未能确认；可见对 xmlStrcasecmp、xmlGetProp 的调用。 | 待确认 | — |
| [0x4cdfc](0x4cdfc.c) | `xmlUnsetProp` | 功能未能确认；可见对 xmlUnlinkNode、xmlFreeProp 的调用。 | 待确认 | — |
| [0x4ce3c](0x4ce3c.c) | `xmlUnsetNsProp` | 功能未能确认；可见对 xmlUnlinkNode、xmlFreeProp 的调用。 | 待确认 | — |
| [0x4ce7c](0x4ce7c.c) | `xmlSetNsProp` | 功能未能确认；可见对 xmlRemoveID、xmlFreeNodeList 的调用。 | 待确认 | — |
| [0x4cf70](0x4cf70.c) | `xmlNodeSetLang` | 功能未能确认；可见对 xmlSetNsProp 的调用。 | 待确认 | — |
| [0x4cfac](0x4cfac.c) | `xmlNodeSetSpacePreserve` | 功能未能确认；可见对 xmlSetNsProp 的调用。 | 待确认 | — |
| [0x4d00c](0x4d00c.c) | `xmlNodeSetBase` | 功能未能确认；可见对 xmlPathToURI、xmlSetNsProp 的调用。 | 待确认 | — |
| [0x4d0b8](0x4d0b8.c) | `xmlSetProp` | 功能未能确认；可见对 xmlStrndup、xmlSearchNs 的调用。 | 待确认 | — |
| [0x4d15c](0x4d15c.c) | `xmlNodeIsText` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x4d16c](0x4d16c.c) | `xmlIsBlankNode` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4d1a4](0x4d1a4.c) | `xmlTextConcat` | 功能未能确认；可见对 xmlStrncatNew、xmlDictOwns 的调用。 | 待确认 | — |
| [0x4d208](0x4d208.c) | `xmlBufferCreate` | 功能未能确认；可见对 \_\_xmlSimpleError、\_\_xmlDefaultBufferSize 的调用。 | 待确认 | — |
| [0x4d298](0x4d298.c) | `xmlBufferCreateSize` | 功能未能确认；可见对 \_\_xmlSimpleError、\_\_xmlBufferAllocScheme 的调用。 | 待确认 | — |
| [0x4d334](0x4d334.c) | `xmlBufferDetach` | 功能未能确认。 | 待确认 | — |
| [0x4d350](0x4d350.c) | `xmlBufferCreateStatic` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x4d3a8](0x4d3a8.c) | `xmlBufferSetAllocationScheme` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x4d3c0](0x4d3c0.c) | `xmlBufferFree` | 功能未能确认。 | 待确认 | — |
| [0x4d418](0x4d418.c) | `xmlBufferEmpty` | 功能未能确认；检查条件 param\_1\[3\] == 2。 | 待确认 | — |
| [0x4d45c](0x4d45c.c) | `xmlBufferShrink` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4d4dc](0x4d4dc.c) | `xmlBufferGrow` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x4d56c](0x4d56c.c) | `xmlBufferDump` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x4d59c](0x4d59c.c) | `xmlBufferContent` | 功能未能确认。 | 待确认 | — |
| [0x4d5a4](0x4d5a4.c) | `xmlBufferLength` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x4d5ac](0x4d5ac.c) | `xmlBufferResize` | 功能未能确认；可见对 memmove、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x4d6e0](0x4d6e0.c) | `xmlBufferAdd` | 功能未能确认；可见对 xmlStrlen、xmlBufferResize 的调用。 | 待确认 | — |
| [0x4d77c](0x4d77c.c) | `xmlBufferAddHead` | 功能未能确认；可见对 xmlStrlen、memmove 的调用。 | 待确认 | — |
| [0x4d850](0x4d850.c) | `xmlBufferCat` | 功能未能确认；可见对 xmlBufferAdd 的调用。 | 待确认 | — |
| [0x4d868](0x4d868.c) | `xmlBufferCCat` | 功能未能确认；可见对 xmlBufferResize、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x4d8e4](0x4d8e4.c) | `xmlBufferWriteCHAR` | 功能未能确认；可见对 xmlBufferCat 的调用。 | 待确认 | — |
| [0x4d8f0](0x4d8f0.c) | `xmlBufferWriteChar` | 功能未能确认；可见对 xmlBufferCCat 的调用。 | 待确认 | — |
| [0x4d8fc](0x4d8fc.c) | `xmlBufferWriteQuotedString` | 功能未能确认；可见对 xmlStrchr、xmlBufferCCat 的调用。 | 待确认 | — |
| [0x4d9c4](0x4d9c4.c) | `xmlGetDocCompressMode` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4d9d0](0x4d9d0.c) | `xmlSetDocCompressMode` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x4d9ec](0x4d9ec.c) | `xmlGetCompressMode` | 返回全局数据 DAT\_000f6ed0。 | 已注释 | — |
| [0x4d9f8](0x4d9f8.c) | `xmlSetCompressMode` | 功能未能确认；可见将 0 写入 DAT\_000f6ed0 的操作。 | 待确认 | — |
| [0x4da28](0x4da28.c) | `xmlDOMWrapNewCtxt` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x4da70](0x4da70.c) | `xmlDOMWrapFreeCtxt` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4da9c](0x4da9c.c) | `xmlDOMWrapRemoveNode` | 功能未能确认；可见对 xmlUnlinkNode 的调用。 | 待确认 | — |
| [0x4dc00](0x4dc00.c) | `xmlDOMWrapReconcileNamespaces` | 功能未能确认；可见对 xmlStrEqual、xmlFreeNs 的调用。 | 待确认 | — |
| [0x4df80](0x4df80.c) | `xmlDOMWrapCloneNode` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x4e644](0x4e644.c) | `xmlDOMWrapAdoptNode` | 功能未能确认；可见对 xmlUnlinkNode、xmlStrEqual 的调用。 | 待确认 | — |
| [0x4eff8](0x4eff8.c) | `FUN_0004eff8` | 功能未能确认；可见调用方 xmlHashAddEntry3。 | 待确认 | — |
| [0x4f074](0x4f074.c) | `FUN_0004f074` | 功能未能确认；可见调用方 xmlHashScan。 | 待确认 | — |
| [0x4f19c](0x4f19c.c) | `xmlHashCreate` | 功能未能确认；可见对 \_\_xmlRandom 的调用。 | 待确认 | — |
| [0x4f204](0x4f204.c) | `xmlHashCreateDict` | 功能未能确认；可见对 xmlHashCreate、xmlDictReference 的调用。 | 待确认 | — |
| [0x4f21c](0x4f21c.c) | `xmlHashFree` | 功能未能确认；可见对 SBORROW4、xmlDictFree 的调用。 | 待确认 | — |
| [0x4f30c](0x4f30c.c) | `xmlHashAddEntry3` | 功能未能确认；可见对 xmlStrEqual、xmlDictOwns 的调用。 | 待确认 | — |
| [0x4f680](0x4f680.c) | `xmlHashAddEntry` | 将调用转交给 xmlHashAddEntry3。 | 已注释 | — |
| [0x4f694](0x4f694.c) | `xmlHashAddEntry2` | 将调用转交给 xmlHashAddEntry3，不传入参数。 | 已注释 | — |
| [0x4f6a8](0x4f6a8.c) | `xmlHashUpdateEntry3` | 功能未能确认；可见对 xmlStrEqual、xmlDictOwns 的调用。 | 待确认 | — |
| [0x4f8cc](0x4f8cc.c) | `xmlHashUpdateEntry` | 将调用转交给 xmlHashUpdateEntry3。 | 已注释 | — |
| [0x4f8e4](0x4f8e4.c) | `xmlHashUpdateEntry2` | 将调用转交给 xmlHashUpdateEntry3，不传入参数。 | 已注释 | — |
| [0x4f8f8](0x4f8f8.c) | `xmlHashLookup3` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x4f984](0x4f984.c) | `xmlHashLookup` | 将调用转交给 xmlHashLookup3。 | 已注释 | — |
| [0x4f98c](0x4f98c.c) | `xmlHashLookup2` | 将调用转交给 xmlHashLookup3，不传入参数。 | 已注释 | — |
| [0x4f990](0x4f990.c) | `xmlHashQLookup3` | 功能未能确认；可见对 xmlStrQEqual 的调用。 | 待确认 | — |
| [0x4faf0](0x4faf0.c) | `xmlHashQLookup` | 将调用转交给 xmlHashQLookup3，不传入参数。 | 已注释 | — |
| [0x4fb08](0x4fb08.c) | `xmlHashQLookup2` | 将调用转交给 xmlHashQLookup3，不传入参数。 | 已注释 | — |
| [0x4fb20](0x4fb20.c) | `xmlHashScan` | 功能未能确认；函数体调用了 FUN\_0004f074。 | 待确认 | — |
| [0x4fb44](0x4fb44.c) | `xmlHashScanFull` | 功能未能确认；函数体调用了 FUN\_0004f074。 | 待确认 | — |
| [0x4fb58](0x4fb58.c) | `xmlHashScan3` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x4fb74](0x4fb74.c) | `xmlHashScanFull3` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x4fb90](0x4fb90.c) | `xmlHashCopy` | 功能未能确认；可见对 xmlHashCreate、xmlHashAddEntry3 的调用。 | 待确认 | — |
| [0x4fc24](0x4fc24.c) | `xmlHashSize` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4fc30](0x4fc30.c) | `xmlHashRemoveEntry3` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x4fd50](0x4fd50.c) | `xmlHashRemoveEntry` | 将调用转交给 xmlHashRemoveEntry3。 | 已注释 | — |
| [0x4fd64](0x4fd64.c) | `xmlHashRemoveEntry2` | 将调用转交给 xmlHashRemoveEntry3，不传入参数。 | 已注释 | — |
| [0x4fd8c](0x4fd8c.c) | `FUN_0004fd8c` | 功能未能确认；可见调用方 xmlListSearch。 | 待确认 | — |
| [0x4fdcc](0x4fdcc.c) | `FUN_0004fdcc` | 功能未能确认；可见调用方 xmlListReverseSearch。 | 待确认 | — |
| [0x4fe28](0x4fe28.c) | `FUN_0004fe28` | 功能未能确认；可见调用方 xmlListRemoveFirst。 | 待确认 | — |
| [0x4fe78](0x4fe78.c) | `xmlListCreate` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x4ff20](0x4ff20.c) | `xmlListSearch` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4ff38](0x4ff38.c) | `xmlListReverseSearch` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4ff50](0x4ff50.c) | `xmlListInsert` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x4ffb0](0x4ffb0.c) | `xmlListAppend` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x5000c](0x5000c.c) | `xmlListRemoveFirst` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x50014](0x50014.c) | `xmlListRemoveLast` | 功能未能确认；函数体调用了 FUN\_0004fdcc。 | 待确认 | — |
| [0x50050](0x50050.c) | `xmlListRemoveAll` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x50070](0x50070.c) | `xmlListClear` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x500b0](0x500b0.c) | `FUN_000500b0` | 功能未能确认；可见对 xmlListClear 的调用。 | 待确认 | — |
| [0x500dc](0x500dc.c) | `xmlListDelete` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x500e4](0x500e4.c) | `FUN_000500e4` | 功能未能确认；可见对 xmlListInsert 的调用。 | 待确认 | — |
| [0x50118](0x50118.c) | `xmlListEmpty` | 功能未能确认。 | 待确认 | — |
| [0x50130](0x50130.c) | `xmlListFront` | 功能未能确认。 | 待确认 | — |
| [0x50138](0x50138.c) | `xmlListEnd` | 功能未能确认。 | 待确认 | — |
| [0x50140](0x50140.c) | `xmlListSize` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x50160](0x50160.c) | `xmlListPopFront` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x50198](0x50198.c) | `xmlListPopBack` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x501dc](0x501dc.c) | `xmlListPushFront` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x50220](0x50220.c) | `xmlListPushBack` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x50268](0x50268.c) | `xmlLinkGetData` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x50270](0x50270.c) | `xmlListReverse` | 功能未能确认。 | 待确认 | — |
| [0x5029c](0x5029c.c) | `xmlListWalk` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x502cc](0x502cc.c) | `xmlListReverseWalk` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x502fc](0x502fc.c) | `xmlListMerge` | 功能未能确认；可见对 xmlListClear 的调用。 | 待确认 | — |
| [0x50314](0x50314.c) | `xmlListDup` | 功能未能确认；可见对 xmlListCreate 的调用。 | 待确认 | — |
| [0x50338](0x50338.c) | `xmlListSort` | 功能未能确认；可见对 xmlListDup、xmlListClear 的调用。 | 待确认 | — |
| [0x5036c](0x5036c.c) | `xmlListCopy` | 功能未能确认；函数体调用了 FUN\_000500e4。 | 待确认 | — |
| [0x5037c](0x5037c.c) | `xmlNop` | 直接返回常量 0。 | 已注释 | — |
| [0x50380](0x50380.c) | `xmlFileMatch` | 直接返回常量 1。 | 已注释 | — |
| [0x50388](0x50388.c) | `FUN_00050388` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x50498](0x50498.c) | `xmlIOHTTPMatch` | 功能未能确认；可见对 xmlStrncasecmp 的调用。 | 待确认 | — |
| [0x504b0](0x504b0.c) | `xmlIOFTPMatch` | 功能未能确认；可见对 xmlStrncasecmp 的调用。 | 待确认 | — |
| [0x504c8](0x504c8.c) | `xmlIOHTTPOpen` | 将调用转交给 xmlNanoHTTPOpen。 | 已注释 | — |
| [0x504d0](0x504d0.c) | `xmlIOHTTPRead` | 功能未能确认；可见对 xmlNanoHTTPRead 的调用。 | 待确认 | — |
| [0x504e4](0x504e4.c) | `xmlIOHTTPClose` | 功能未能确认；可见对 xmlNanoHTTPClose 的调用。 | 待确认 | — |
| [0x504f0](0x504f0.c) | `xmlIOFTPOpen` | 功能未能确认；可见对 xmlNanoFTPInit、strncmp 的调用。 | 待确认 | — |
| [0x504f4](0x504f4.c) | `xmlIOFTPRead` | 功能未能确认；可见对 xmlNanoFTPRead 的调用。 | 待确认 | — |
| [0x50508](0x50508.c) | `xmlIOFTPClose` | 功能未能确认；可见对 close、xmlNanoFTPQuit 的调用。 | 待确认 | — |
| [0x5050c](0x5050c.c) | `FUN_0005050c` | 功能未能确认；可见对 xmlBufferAdd 的调用。 | 待确认 | — |
| [0x50520](0x50520.c) | `FUN_00050520` | 功能未能确认；可见对 \_\_xstat64 的调用。 | 待确认 | — |
| [0x5054c](0x5054c.c) | `FUN_0005054c` | 功能未能确认；可见对 xmlStrncasecmp 的调用。 | 待确认 | — |
| [0x50588](0x50588.c) | `FUN_00050588` | 功能未能确认；可见对 xmlCatalogGetDefaults、xmlCatalogLocalResolve 的调用。 | 待确认 | — |
| [0x50678](0x50678.c) | `FUN_00050678` | 功能未能确认；可见将 1 写入 DAT\_000f6fcc 的操作。 | 待确认 | — |
| [0x50734](0x50734.c) | `FUN_00050734` | 功能未能确认；可见将 1 写入 DAT\_000f70c4 的操作。 | 待确认 | — |
| [0x507c4](0x507c4.c) | `__xmlIOErr` | 功能未能确认；可见对 \_\_errno\_location、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x50c00](0x50c00.c) | `xmlFileRead` | 功能未能确认；可见对 fread、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x50c3c](0x50c3c.c) | `xmlFileClose` | 功能未能确认；可见对 fflush、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x50e1c](0x50e1c.c) | `FUN_00050e1c` | 功能未能确认；可见对 xmlStrncasecmp、fopen64 的调用。 | 待确认 | — |
| [0x50eb4](0x50eb4.c) | `xmlFileOpen` | 功能未能确认；可见对 xmlURIUnescapeString 的调用。 | 待确认 | — |
| [0x50ef4](0x50ef4.c) | `FUN_00050ef4` | 功能未能确认；可见对 xmlBufAdd、xmlBufUse 的调用。 | 待确认 | — |
| [0x510a8](0x510a8.c) | `__xmlLoaderErr` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x51124](0x51124.c) | `xmlNormalizeWindowsPath` | 功能未能确认；可见对 xmlParseURI、xmlFreeURI 的调用。 | 待确认 | — |
| [0x51128](0x51128.c) | `xmlCleanupInputCallbacks` | 功能未能确认；可见将 0 写入 DAT\_000f6ed8 的操作。 | 待确认 | — |
| [0x51164](0x51164.c) | `xmlPopInputCallbacks` | 功能未能确认。 | 待确认 | — |
| [0x51194](0x51194.c) | `xmlCleanupOutputCallbacks` | 功能未能确认；可见将 0 写入 DAT\_000f6fd0 的操作。 | 待确认 | — |
| [0x511d4](0x511d4.c) | `xmlCheckFilename` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x511dc](0x511dc.c) | `xmlRegisterInputCallbacks` | 功能未能确认；可见将 1 写入 DAT\_000f6fcc 的操作。 | 待确认 | — |
| [0x51210](0x51210.c) | `xmlRegisterOutputCallbacks` | 功能未能确认；可见将 1 写入 DAT\_000f70c4 的操作。 | 待确认 | — |
| [0x51248](0x51248.c) | `xmlRegisterDefaultInputCallbacks` | 功能未能确认；函数体调用了 FUN\_00050678。 | 待确认 | — |
| [0x5125c](0x5125c.c) | `xmlRegisterDefaultOutputCallbacks` | 功能未能确认；函数体调用了 FUN\_00050734。 | 待确认 | — |
| [0x51270](0x51270.c) | `xmlRegisterHTTPPostCallbacks` | 功能未能确认；可见将 1 写入 DAT\_000f70c4 的操作。 | 待确认 | — |
| [0x512d4](0x512d4.c) | `xmlAllocParserInputBuffer` | 功能未能确认；可见对 \_\_xmlSimpleError、\_\_xmlDefaultBufferSize 的调用。 | 待确认 | — |
| [0x51384](0x51384.c) | `__xmlParserInputBufferCreateFilename` | 功能未能确认；可见对 xmlAllocParserInputBuffer 的调用。 | 待确认 | — |
| [0x5142c](0x5142c.c) | `xmlAllocOutputBuffer` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlBufCreate 的调用。 | 待确认 | — |
| [0x514d4](0x514d4.c) | `xmlAllocOutputBufferInternal` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlBufCreate 的调用。 | 待确认 | — |
| [0x51570](0x51570.c) | `__xmlOutputBufferCreateFilename` | 功能未能确认；可见对 xmlParseURI、xmlStrEqual 的调用。 | 待确认 | — |
| [0x51690](0x51690.c) | `xmlFreeParserInputBuffer` | 功能未能确认；可见对 xmlBufFree、xmlCharEncCloseFunc 的调用。 | 待确认 | — |
| [0x516dc](0x516dc.c) | `xmlParserInputBufferCreateFilename` | 功能未能确认；可见对 \_\_xmlParserInputBufferCreateFilenameValue、xmlAllocParserInputBuffer 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000516f8） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x51708](0x51708.c) | `xmlOutputBufferCreateFilename` | 功能未能确认；可见对 \_\_xmlOutputBufferCreateFilenameValue、xmlParseURI 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00051728） .text Thumb，入口 push {r4, r5, r6, lr}。核对非连续块和共享尾段 |
| [0x51738](0x51738.c) | `xmlParserInputBufferCreateFile` | 功能未能确认；可见对 xmlAllocParserInputBuffer 的调用。 | 待确认 | — |
| [0x51778](0x51778.c) | `xmlOutputBufferCreateFile` | 功能未能确认；可见对 xmlAllocOutputBufferInternal 的调用。 | 待确认 | — |
| [0x517b8](0x517b8.c) | `xmlOutputBufferCreateBuffer` | 功能未能确认；可见对 xmlAllocOutputBufferInternal 的调用。 | 待确认 | — |
| [0x517d8](0x517d8.c) | `xmlOutputBufferGetContent` | 功能未能确认；可见对 xmlBufContent 的调用。 | 待确认 | — |
| [0x517e8](0x517e8.c) | `xmlOutputBufferGetSize` | 功能未能确认；可见对 xmlBufUse 的调用。 | 待确认 | — |
| [0x517f8](0x517f8.c) | `xmlParserInputBufferCreateFd` | 功能未能确认；可见对 xmlAllocParserInputBuffer 的调用。 | 待确认 | — |
| [0x51824](0x51824.c) | `xmlParserInputBufferCreateMem` | 功能未能确认；可见对 xmlAllocParserInputBuffer、xmlBufAdd 的调用。 | 待确认 | — |
| [0x51888](0x51888.c) | `xmlParserInputBufferCreateStatic` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlBufCreateStatic 的调用。 | 待确认 | — |
| [0x51948](0x51948.c) | `xmlOutputBufferCreateFd` | 功能未能确认；可见对 xmlAllocOutputBufferInternal 的调用。 | 待确认 | — |
| [0x5196c](0x5196c.c) | `xmlParserInputBufferCreateIO` | 功能未能确认；可见对 xmlAllocParserInputBuffer 的调用。 | 待确认 | — |
| [0x51988](0x51988.c) | `xmlOutputBufferCreateIO` | 功能未能确认；可见对 xmlAllocOutputBufferInternal 的调用。 | 待确认 | — |
| [0x519a4](0x519a4.c) | `xmlParserInputBufferCreateFilenameDefault` | 功能未能确认；可见对 \_\_xmlParserInputBufferCreateFilenameValue 的调用。 | 待确认 | — |
| [0x519d4](0x519d4.c) | `xmlOutputBufferCreateFilenameDefault` | 功能未能确认；可见对 \_\_xmlOutputBufferCreateFilenameValue 的调用。 | 待确认 | — |
| [0x51a04](0x51a04.c) | `xmlParserInputBufferPush` | 功能未能确认；可见对 xmlBufAdd、xmlBufCreate 的调用。 | 待确认 | — |
| [0x51a88](0x51a88.c) | `xmlParserInputBufferGrow` | 功能未能确认；可见对 xmlBufAvail、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x51bb0](0x51bb0.c) | `xmlParserInputBufferRead` | 功能未能确认；可见对 xmlParserInputBufferGrow、xmlBufGetAllocationScheme 的调用。 | 待确认 | — |
| [0x51be0](0x51be0.c) | `xmlOutputBufferWrite` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 待确认 | — |
| [0x51c04](0x51c04.c) | `xmlOutputBufferWriteEscape` | 功能未能确认；可见对 xmlBufGetAllocationScheme、strlen 的调用。 | 待确认 | — |
| [0x51df4](0x51df4.c) | `xmlOutputBufferWriteString` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x51e30](0x51e30.c) | `xmlOutputBufferFlush` | 功能未能确认；可见对 xmlCharEncOutput、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x51ef0](0x51ef0.c) | `xmlOutputBufferClose` | 功能未能确认；可见对 xmlOutputBufferFlush、xmlBufFree 的调用。 | 待确认 | — |
| [0x51f68](0x51f68.c) | `FUN_00051f68` | 功能未能确认；可见对 xmlOutputBufferClose 的调用。 | 待确认 | — |
| [0x51f98](0x51f98.c) | `xmlIOHTTPOpenW` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrdup 的调用。 | 待确认 | — |
| [0x52164](0x52164.c) | `xmlParserGetDirectory` | 功能未能确认；可见对 strncpy、strlen 的调用。 | 待确认 | — |
| [0x52214](0x52214.c) | `xmlCheckHTTPInput` | 功能未能确认；可见对 xmlNanoHTTPReturnCode、xmlNanoHTTPMimeType 的调用。 | 待确认 | — |
| [0x52328](0x52328.c) | `xmlSetExternalEntityLoader` | 将 param\_1 写入 DAT\_000f6598。 | 已注释 | — |
| [0x52334](0x52334.c) | `xmlGetExternalEntityLoader` | 返回全局数据 DAT\_000f6598。 | 已注释 | — |
| [0x52340](0x52340.c) | `xmlLoadExternalEntity` | 功能未能确认；可见对 xmlCanonicPath、\_\_xmlSimpleError 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00052368） .text Thumb，入口 push {r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0x523bc](0x523bc.c) | `xmlNoNetExternalEntityLoader` | 功能未能确认；可见对 xmlStrncasecmp、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x524a0](0x524a0.c) | `FUN_000524a0` | 功能未能确认；可见对 xmlNoNetExternalEntityLoader、xmlNewInputFromFile 的调用。 | 待确认 | — |
| [0x5253c](0x5253c.c) | `FUN_0005253c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00052558） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x52560](0x52560.c) | `xmlMallocBreakpoint` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0005257e） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x52588](0x52588.c) | `xmlMemFree` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x52670](0x52670.c) | `xmlMemUsed` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x5268c](0x5268c.c) | `xmlMemBlocks` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x526a8](0x526a8.c) | `xmlMemDisplayLast` | 功能未能确认；可见对 fwrite、fopen64 的调用。 | 待确认 | — |
| [0x526fc](0x526fc.c) | `xmlMemDisplay` | 功能未能确认；可见对 fwrite、fopen64 的调用。 | 待确认 | — |
| [0x52748](0x52748.c) | `xmlMemShow` | 功能未能确认；可见对 fprintf 的调用。 | 待确认 | — |
| [0x52764](0x52764.c) | `xmlMemoryDump` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x52768](0x52768.c) | `xmlInitMemory` | 功能未能确认；可见对 xmlNewMutex、getenv 的调用。 | 待确认 | — |
| [0x527cc](0x527cc.c) | `xmlMallocLoc` | 功能未能确认；可见对 xmlInitMemory、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x528a4](0x528a4.c) | `xmlMemMalloc` | 将调用转交给 xmlMallocLoc。 | 已注释 | — |
| [0x528b0](0x528b0.c) | `xmlMallocAtomicLoc` | 功能未能确认；可见对 xmlInitMemory、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x529b0](0x529b0.c) | `xmlReallocLoc` | 功能未能确认；可见对 xmlMallocLoc、xmlInitMemory 的调用。 | 待确认 | — |
| [0x52af8](0x52af8.c) | `xmlMemRealloc` | 将调用转交给 xmlReallocLoc。 | 已注释 | — |
| [0x52b04](0x52b04.c) | `xmlMemStrdupLoc` | 功能未能确认；可见对 strlen、xmlInitMemory 的调用。 | 待确认 | — |
| [0x52bd8](0x52bd8.c) | `xmlMemoryStrdup` | 将调用转交给 xmlMemStrdupLoc。 | 已注释 | — |
| [0x52be4](0x52be4.c) | `xmlCleanupMemory` | 功能未能确认；可见对 xmlFreeMutex 的调用。 | 待确认 | — |
| [0x52c04](0x52c04.c) | `xmlMemSetup` | 功能未能确认。 | 待确认 | — |
| [0x52c6c](0x52c6c.c) | `xmlMemGet` | 功能未能确认。 | 待确认 | — |
| [0x52cb4](0x52cb4.c) | `xmlGcMemSetup` | 功能未能确认。 | 待确认 | — |
| [0x52d28](0x52d28.c) | `xmlGcMemGet` | 功能未能确认。 | 待确认 | — |
| [0x52d80](0x52d80.c) | `FUN_00052d80` | 功能未能确认。 | 待确认 | — |
| [0x52dec](0x52dec.c) | `FUN_00052dec` | 功能未能确认；可见返回表达式 1 - param\_3。 | 待确认 | — |
| [0x52f1c](0x52f1c.c) | `FUN_00052f1c` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x52fc4](0x52fc4.c) | `FUN_00052fc4` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x53000](0x53000.c) | `FUN_00053000` | 功能未能确认；检查条件 \*param\_2 &lt; 0x100001。 | 待确认 | — |
| [0x5304c](0x5304c.c) | `FUN_0005304c` | 功能未能确认；可见调用方 xmlNormalizeURIPath。 | 待确认 | — |
| [0x531f0](0x531f0.c) | `xmlCreateURI` | 功能未能确认；函数体调用了 FUN\_00052fc4。 | 待确认 | — |
| [0x53234](0x53234.c) | `xmlSaveUri` | 功能未能确认；可见对 snprintf、xmlStrEqual 的调用。 | 待确认 | — |
| [0x539c8](0x539c8.c) | `xmlPrintURI` | 功能未能确认；可见对 xmlSaveUri、fputs 的调用。 | 待确认 | — |
| [0x539f8](0x539f8.c) | `xmlFreeURI` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x53a64](0x53a64.c) | `xmlNormalizeURIPath` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x53a70](0x53a70.c) | `xmlURIUnescapeString` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x53bac](0x53bac.c) | `FUN_00053bac` | 功能未能确认；可见对 xmlURIUnescapeString、xmlStrndup 的调用。 | 待确认 | — |
| [0x53e6c](0x53e6c.c) | `FUN_00053e6c` | 功能未能确认；可见对 xmlURIUnescapeString、xmlStrndup 的调用。 | 待确认 | — |
| [0x53ee8](0x53ee8.c) | `FUN_00053ee8` | 功能未能确认；可见对 xmlURIUnescapeString、xmlStrndup 的调用。 | 待确认 | — |
| [0x53f88](0x53f88.c) | `FUN_00053f88` | 功能未能确认；可见对 xmlURIUnescapeString、xmlStrndup 的调用。 | 待确认 | — |
| [0x540b4](0x540b4.c) | `FUN_000540b4` | 功能未能确认；可见对 xmlURIUnescapeString、xmlStrndup 的调用。 | 待确认 | — |
| [0x541d8](0x541d8.c) | `FUN_000541d8` | 功能未能确认；可见对 xmlStrndup、xmlURIUnescapeString 的调用。 | 待确认 | — |
| [0x545d0](0x545d0.c) | `xmlParseURI` | 功能未能确认；可见对 xmlCreateURI、xmlFreeURI 的调用。 | 待确认 | — |
| [0x545f8](0x545f8.c) | `xmlParseURIReference` | 功能未能确认；可见对 xmlStrndup、xmlURIUnescapeString 的调用。 | 待确认 | — |
| [0x545fc](0x545fc.c) | `xmlParseURIRaw` | 功能未能确认；可见对 xmlCreateURI、xmlFreeURI 的调用。 | 待确认 | — |
| [0x54638](0x54638.c) | `xmlURIEscapeStr` | 功能未能确认；可见对 xmlStrdup、xmlStrlen 的调用。 | 待确认 | — |
| [0x547b8](0x547b8.c) | `xmlURIEscape` | 功能未能确认；可见对 xmlCreateURI、xmlURIEscapeStr 的调用。 | 待确认 | — |
| [0x54ad4](0x54ad4.c) | `xmlBuildURI` | 功能未能确认；可见对 xmlCreateURI、xmlFreeURI 的调用。 | 待确认 | — |
| [0x54e80](0x54e80.c) | `xmlBuildRelativeURI` | 功能未能确认；可见对 xmlCreateURI、xmlFreeURI 的调用。 | 待确认 | — |
| [0x551cc](0x551cc.c) | `xmlCanonicPath` | 功能未能确认；可见对 xmlParseURI、xmlFreeURI 的调用。 | 待确认 | — |
| [0x5525c](0x5525c.c) | `xmlPathToURI` | 功能未能确认；可见对 xmlParseURI、xmlCanonicPath 的调用。 | 待确认 | — |
| [0x552c8](0x552c8.c) | `FUN_000552c8` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x55320](0x55320.c) | `FUN_00055320` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x553c0](0x553c0.c) | `FUN_000553c0` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x5544c](0x5544c.c) | `FUN_0005544c` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x554e8](0x554e8.c) | `FUN_000554e8` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x5555c](0x5555c.c) | `FUN_0005555c` | 功能未能确认；可见对 xmlBuildQName、xmlAutomataNewTransition 的调用。 | 待确认 | — |
| [0x557c8](0x557c8.c) | `FUN_000557c8` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x5583c](0x5583c.c) | `FUN_0005583c` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x558b4](0x558b4.c) | `FUN_000558b4` | 功能未能确认；可见对 xmlDictOwns 的调用。 | 待确认 | — |
| [0x55930](0x55930.c) | `FUN_00055930` | 功能未能确认；可见对 xmlBufferWriteChar、xmlBufferWriteCHAR 的调用。 | 待确认 | — |
| [0x55a78](0x55a78.c) | `FUN_00055a78` | 功能未能确认；可见对 xmlBufferWriteCHAR、xmlBufferWriteChar 的调用。 | 待确认 | — |
| [0x55ac0](0x55ac0.c) | `FUN_00055ac0` | 功能未能确认；可见对 xmlCharInRange 的调用。 | 待确认 | — |
| [0x55be0](0x55be0.c) | `FUN_00055be0` | 功能未能确认；可见对 xmlCharInRange 的调用。 | 待确认 | — |
| [0x55dc0](0x55dc0.c) | `FUN_00055dc0` | 功能未能确认；可见对 xmlStrdup、xmlGetDocEntity 的调用。 | 待确认 | — |
| [0x56280](0x56280.c) | `FUN_00056280` | 功能未能确认；可见对 xmlStringCurrentChar 的调用。 | 待确认 | — |
| [0x56660](0x56660.c) | `FUN_00056660` | 功能未能确认；可见对 xmlDocGetRootElement、xmlStrEqual 的调用。 | 待确认 | — |
| [0x5675c](0x5675c.c) | `FUN_0005675c` | 功能未能确认；可见调用方 xmlAddAttributeDecl。 | 待确认 | — |
| [0x567cc](0x567cc.c) | `xmlNewValidCtxt` | 功能未能确认；函数体调用了 FUN\_00055320。 | 待确认 | — |
| [0x56810](0x56810.c) | `xmlFreeValidCtxt` | 功能未能确认。 | 待确认 | — |
| [0x56840](0x56840.c) | `xmlNewDocElementContent` | 功能未能确认；可见对 xmlSplitQName3、xmlStrdup 的调用。 | 待确认 | — |
| [0x56984](0x56984.c) | `xmlNewElementContent` | 将调用转交给 xmlNewDocElementContent。 | 已注释 | — |
| [0x5698c](0x5698c.c) | `xmlCopyDocElementContent` | 功能未能确认；可见对 xmlStrdup、xmlDictLookup 的调用。 | 待确认 | — |
| [0x56b84](0x56b84.c) | `xmlCopyElementContent` | 将调用转交给 xmlCopyDocElementContent。 | 已注释 | — |
| [0x56b8c](0x56b8c.c) | `xmlFreeDocElementContent` | 功能未能确认；可见对 xmlFreeDocElementContent、xmlDictOwns 的调用。 | 待确认 | — |
| [0x56c38](0x56c38.c) | `FUN_00056c38` | 功能未能确认；可见对 xmlUnlinkNode、xmlFreeDocElementContent 的调用。 | 待确认 | — |
| [0x56c80](0x56c80.c) | `xmlFreeElementContent` | 将调用转交给 xmlFreeDocElementContent。 | 已注释 | — |
| [0x56c88](0x56c88.c) | `xmlSprintfElementContent` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x56c8c](0x56c8c.c) | `xmlSnprintfElementContent` | 功能未能确认；可见对 strlen、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x56fa0](0x56fa0.c) | `xmlValidBuildContentModel` | 功能未能确认；可见对 xmlNewAutomata、xmlAutomataGetInitState 的调用。 | 待确认 | — |
| [0x56fe0](0x56fe0.c) | `FUN_00056fe0` | 功能未能确认；可见对 xmlValidBuildContentModel、xmlRegexpIsDeterminist 的调用。 | 待确认 | — |
| [0x5742c](0x5742c.c) | `xmlAddElementDecl` | 功能未能确认；可见对 xmlSplitQName2、xmlHashCreateDict 的调用。 | 待确认 | — |
| [0x57718](0x57718.c) | `xmlFreeElementTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x57724](0x57724.c) | `xmlCopyElementTable` | 将调用转交给 xmlHashCopy。 | 已注释 | — |
| [0x57730](0x57730.c) | `xmlDumpElementDecl` | 功能未能确认；可见对 xmlBufferWriteChar、xmlBufferWriteCHAR 的调用。 | 待确认 | — |
| [0x57740](0x57740.c) | `xmlDumpElementTable` | 功能未能确认；可见对 xmlHashScan 的调用。 | 待确认 | — |
| [0x5775c](0x5775c.c) | `xmlCreateEnumeration` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x577a0](0x577a0.c) | `xmlFreeEnumeration` | 功能未能确认；可见对 xmlFreeEnumeration 的调用。 | 待确认 | — |
| [0x577d4](0x577d4.c) | `FUN_000577d4` | 功能未能确认；可见对 xmlUnlinkNode、xmlFreeEnumeration 的调用。 | 待确认 | — |
| [0x578ac](0x578ac.c) | `xmlCopyEnumeration` | 功能未能确认；可见对 xmlCreateEnumeration、xmlCopyEnumeration 的调用。 | 待确认 | — |
| [0x578d8](0x578d8.c) | `FUN_000578d8` | 功能未能确认；可见对 xmlCopyEnumeration、xmlStrdup 的调用。 | 待确认 | — |
| [0x5795c](0x5795c.c) | `xmlAddAttributeDecl` | 功能未能确认；可见对 xmlFreeEnumeration、xmlHashLookup3 的调用。 | 待确认 | — |
| [0x57d34](0x57d34.c) | `xmlFreeAttributeTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x57d40](0x57d40.c) | `xmlCopyAttributeTable` | 将调用转交给 xmlHashCopy。 | 已注释 | — |
| [0x57d4c](0x57d4c.c) | `xmlDumpAttributeDecl` | 功能未能确认；可见对 xmlBufferWriteChar、xmlBufferWriteCHAR 的调用。 | 待确认 | — |
| [0x57d5c](0x57d5c.c) | `xmlDumpAttributeTable` | 功能未能确认；可见对 xmlHashScan 的调用。 | 待确认 | — |
| [0x57d78](0x57d78.c) | `xmlAddNotationDecl` | 功能未能确认；可见对 xmlHashCreateDict、xmlStrdup 的调用。 | 待确认 | — |
| [0x57e58](0x57e58.c) | `xmlFreeNotationTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x57e64](0x57e64.c) | `xmlCopyNotationTable` | 将调用转交给 xmlHashCopy。 | 已注释 | — |
| [0x57e70](0x57e70.c) | `xmlDumpNotationDecl` | 功能未能确认；可见对 xmlBufferWriteChar、xmlBufferWriteCHAR 的调用。 | 待确认 | — |
| [0x57e80](0x57e80.c) | `xmlDumpNotationTable` | 功能未能确认；可见对 xmlHashScan 的调用。 | 待确认 | — |
| [0x57e9c](0x57e9c.c) | `xmlAddID` | 功能未能确认；可见对 xmlHashCreateDict、xmlStrdup 的调用。 | 待确认 | — |
| [0x57fc4](0x57fc4.c) | `xmlFreeIDTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x57fd0](0x57fd0.c) | `xmlRemoveID` | 功能未能确认；可见对 xmlNodeListGetString、xmlHashLookup 的调用。 | 待确认 | — |
| [0x58050](0x58050.c) | `xmlGetID` | 功能未能确认；可见对 xmlHashLookup 的调用。 | 待确认 | — |
| [0x58078](0x58078.c) | `FUN_00058078` | 功能未能确认；可见对 xmlStrdup、xmlGetID 的调用。 | 待确认 | — |
| [0x582e8](0x582e8.c) | `xmlAddRef` | 功能未能确认；可见对 xmlHashCreateDict、xmlStrdup 的调用。 | 待确认 | — |
| [0x58448](0x58448.c) | `xmlFreeRefTable` | 将调用转交给 xmlHashFree。 | 已注释 | — |
| [0x58454](0x58454.c) | `xmlRemoveRef` | 功能未能确认；可见对 xmlNodeListGetString、xmlHashLookup 的调用。 | 待确认 | — |
| [0x584f0](0x584f0.c) | `xmlGetRefs` | 功能未能确认；可见对 xmlHashLookup 的调用。 | 待确认 | — |
| [0x58504](0x58504.c) | `xmlGetDtdElementDesc` | 功能未能确认；可见对 xmlSplitQName2、xmlHashLookup2 的调用。 | 待确认 | — |
| [0x58580](0x58580.c) | `FUN_00058580` | 功能未能确认；可见对 xmlHashLookup2、xmlGetDtdElementDesc 的调用。 | 待确认 | — |
| [0x58758](0x58758.c) | `xmlGetDtdQElementDesc` | 功能未能确认；可见对 xmlHashLookup2 的调用。 | 待确认 | — |
| [0x58768](0x58768.c) | `xmlGetDtdAttrDesc` | 功能未能确认；可见对 xmlSplitQName2、xmlHashLookup3 的调用。 | 待确认 | — |
| [0x587e0](0x587e0.c) | `xmlIsID` | 功能未能确认；可见对 strcmp、xmlStrEqual 的调用。 | 待确认 | — |
| [0x5895c](0x5895c.c) | `xmlIsRef` | 功能未能确认；可见对 xmlGetDtdAttrDesc 的调用。 | 待确认 | — |
| [0x589bc](0x589bc.c) | `xmlGetDtdQAttrDesc` | 功能未能确认；可见对 xmlHashLookup3 的调用。 | 待确认 | — |
| [0x589d8](0x589d8.c) | `xmlGetDtdNotationDesc` | 功能未能确认；可见对 xmlHashLookup 的调用。 | 待确认 | — |
| [0x589e8](0x589e8.c) | `xmlValidateNotationUse` | 功能未能确认；可见对 xmlHashLookup 的调用。 | 待确认 | — |
| [0x58a8c](0x58a8c.c) | `xmlIsMixedElement` | 功能未能确认；可见对 xmlGetDtdElementDesc 的调用。 | 待确认 | — |
| [0x58ad4](0x58ad4.c) | `xmlValidateNameValue` | 功能未能确认；可见对 xmlStringCurrentChar 的调用。 | 待确认 | — |
| [0x58ae0](0x58ae0.c) | `xmlValidateNamesValue` | 功能未能确认；可见对 xmlStringCurrentChar 的调用。 | 待确认 | — |
| [0x58aec](0x58aec.c) | `xmlValidateNmtokenValue` | 功能未能确认；可见对 xmlStringCurrentChar 的调用。 | 待确认 | — |
| [0x58af8](0x58af8.c) | `xmlValidateNmtokensValue` | 功能未能确认；可见对 xmlStringCurrentChar 的调用。 | 待确认 | — |
| [0x58b04](0x58b04.c) | `xmlValidateNotationDecl` | 直接返回常量 1。 | 已注释 | — |
| [0x58b08](0x58b08.c) | `xmlValidateAttributeValue` | 将调用转交给 FUN\_00056280。 | 已注释 | — |
| [0x58b14](0x58b14.c) | `xmlValidCtxtNormalizeAttributeValue` | 功能未能确认；可见对 xmlBuildQName、xmlGetDtdAttrDesc 的调用。 | 待确认 | — |
| [0x58c98](0x58c98.c) | `xmlValidNormalizeAttributeValue` | 功能未能确认；可见对 xmlBuildQName、xmlGetDtdAttrDesc 的调用。 | 待确认 | — |
| [0x58d88](0x58d88.c) | `xmlValidateAttributeDecl` | 功能未能确认；可见对 xmlGetDtdElementDesc、xmlHashScan3 的调用。 | 待确认 | — |
| [0x58f24](0x58f24.c) | `xmlValidateElementDecl` | 功能未能确认；可见对 xmlStrEqual、xmlGetDtdElementDesc 的调用。 | 待确认 | — |
| [0x59118](0x59118.c) | `xmlValidateOneAttribute` | 功能未能确认；可见对 xmlBuildQName、xmlGetDtdAttrDesc 的调用。 | 待确认 | — |
| [0x59528](0x59528.c) | `xmlValidateOneNamespace` | 功能未能确认；可见对 xmlGetDtdAttrDesc、xmlHashLookup3 的调用。 | 待确认 | — |
| [0x59a90](0x59a90.c) | `xmlValidatePushElement` | 功能未能确认；可见对 xmlSplitQName3、xmlStrEqual 的调用。 | 待确认 | — |
| [0x59d98](0x59d98.c) | `xmlValidatePushCData` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x59e38](0x59e38.c) | `xmlValidatePopElement` | 功能未能确认；可见对 xmlRegExecPushString、xmlRegFreeExecCtxt 的调用。 | 待确认 | — |
| [0x59eec](0x59eec.c) | `xmlValidateOneElement` | 功能未能确认；可见对 xmlBuildQName、xmlStrEqual 的调用。 | 待确认 | — |
| [0x5a5d8](0x5a5d8.c) | `xmlValidateRoot` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x5a5e4](0x5a5e4.c) | `xmlValidateElement` | 功能未能确认；可见对 xmlValidateOneElement、xmlNodeListGetString 的调用。 | 待确认 | — |
| [0x5a6dc](0x5a6dc.c) | `xmlValidateDocumentFinal` | 功能未能确认；可见对 xmlHashScan 的调用。 | 待确认 | — |
| [0x5a720](0x5a720.c) | `xmlValidateDtd` | 功能未能确认；可见对 xmlHashFree、xmlDocGetRootElement 的调用。 | 待确认 | — |
| [0x5a7a4](0x5a7a4.c) | `xmlValidateDtdFinal` | 功能未能确认；可见对 xmlHashScan 的调用。 | 待确认 | — |
| [0x5a820](0x5a820.c) | `xmlValidateDocument` | 功能未能确认；可见对 xmlParseDTD、xmlBuildURI 的调用。 | 待确认 | — |
| [0x5a954](0x5a954.c) | `xmlValidGetPotentialChildren` | 功能未能确认；函数体调用了 FUN\_0005a980。 | 待确认 | — |
| [0x5a980](0x5a980.c) | `FUN_0005a980` | 功能未能确认；可见对 xmlStrEqual、xmlValidGetPotentialChildren 的调用。 | 待确认 | — |
| [0x5aa2c](0x5aa2c.c) | `xmlValidGetValidElements` | 功能未能确认；可见对 xmlGetDtdElementDesc、xmlNewDocNode 的调用。 | 待确认 | — |
| [0x5ac54](0x5ac54.c) | `xlinkGetDefaultHandler` | 返回全局数据 DAT\_000f70e8。 | 已注释 | — |
| [0x5ac60](0x5ac60.c) | `xlinkSetDefaultHandler` | 将 param\_1 写入 DAT\_000f70e8。 | 已注释 | — |
| [0x5ac6c](0x5ac6c.c) | `xlinkGetDefaultDetect` | 返回全局数据 DAT\_000f70ec。 | 已注释 | — |
| [0x5ac78](0x5ac78.c) | `xlinkSetDefaultDetect` | 将 param\_1 写入 DAT\_000f70ec。 | 已注释 | — |
| [0x5ac84](0x5ac84.c) | `xlinkIsLink` | 功能未能确认；可见对 xmlStrEqual、xmlGetNsProp 的调用。 | 待确认 | — |
| [0x5adac](0x5adac.c) | `FUN_0005adac` | 功能未能确认；可见调用方 htmlParseElement。 | 待确认 | — |
| [0x5ae04](0x5ae04.c) | `FUN_0005ae04` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x5ae40](0x5ae40.c) | `FUN_0005ae40` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x5aecc](0x5aecc.c) | `FUN_0005aecc` | 功能未能确认；可见对 xmlNextChar、xmlDictLookup 的调用。 | 待确认 | — |
| [0x5af78](0x5af78.c) | `FUN_0005af78` | 功能未能确认；可见对 xmlNextChar、xmlStrndup 的调用。 | 待确认 | — |
| [0x5b0b0](0x5b0b0.c) | `FUN_0005b0b0` | 功能未能确认；可见对 xmlParserAddNodeInfo 的调用。 | 待确认 | — |
| [0x5b130](0x5b130.c) | `FUN_0005b130` | 功能未能确认；可见对 xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x5b1a8](0x5b1a8.c) | `FUN_0005b1a8` | 功能未能确认；可见对 xmlNextChar、xmlStrEqual 的调用。 | 待确认 | — |
| [0x5b4b8](0x5b4b8.c) | `FUN_0005b4b8` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x5b54c](0x5b54c.c) | `FUN_0005b54c` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x5b5e4](0x5b5e4.c) | `FUN_0005b5e4` | 功能未能确认；可见调用方 htmlParseChunk。 | 待确认 | — |
| [0x5b660](0x5b660.c) | `FUN_0005b660` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0005b77e） .text Thumb，入口 ldr.w r3, \[r0, #0x168\]。核对间接跳转目标及返回寄存器 |
| [0x5b814](0x5b814.c) | `FUN_0005b814` | 功能未能确认；可见对 xmlDictLookup 的调用。 | 待确认 | — |
| [0x5b8a4](0x5b8a4.c) | `FUN_0005b8a4` | 功能未能确认；可见对 xmlStrEqual、xmlGetIntSubset 的调用。 | 待确认 | — |
| [0x5b9dc](0x5b9dc.c) | `FUN_0005b9dc` | 功能未能确认；可见对 xmlStrdup、xmlParseCharEncoding 的调用。 | 待确认 | — |
| [0x5bae0](0x5bae0.c) | `FUN_0005bae0` | 功能未能确认；可见对 xmlStrcasestr 的调用。 | 待确认 | — |
| [0x5bb3c](0x5bb3c.c) | `FUN_0005bb3c` | 功能未能确认；可见对 xmlBufContent、xmlBufUse 的调用。 | 待确认 | — |
| [0x5bc2c](0x5bc2c.c) | `FUN_0005bc2c` | 功能未能确认；可见对 xmlBufContent、xmlBufUse 的调用。 | 待确认 | — |
| [0x5bdb8](0x5bdb8.c) | `FUN_0005bdb8` | 功能未能确认；可见将 1 写入 DAT\_000f7280 的操作。 | 待确认 | — |
| [0x5be28](0x5be28.c) | `FUN_0005be28` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x5bec4](0x5bec4.c) | `FUN_0005bec4` | 功能未能确认；可见调用方 htmlParseElement。 | 待确认 | — |
| [0x5bf2c](0x5bf2c.c) | `FUN_0005bf2c` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x5bfe0](0x5bfe0.c) | `FUN_0005bfe0` | 功能未能确认；可见对 xmlInitParser、inputPop 的调用。 | 待确认 | — |
| [0x5c1d4](0x5c1d4.c) | `FUN_0005c1d4` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x5c250](0x5c250.c) | `FUN_0005c250` | 功能未能确认；可见对 xmlStrcasestr、xmlStrndup 的调用。 | 待确认 | — |
| [0x5c550](0x5c550.c) | `FUN_0005c550` | 功能未能确认；可见对 xmlParserInputGrow、xmlCharInRange 的调用。 | 待确认 | — |
| [0x5c7cc](0x5c7cc.c) | `FUN_0005c7cc` | 功能未能确认；可见对 xmlParserInputGrow、xmlDictLookup 的调用。 | 待确认 | — |
| [0x5c87c](0x5c87c.c) | `FUN_0005c87c` | 功能未能确认；可见对 \_\_ctype\_toupper\_loc、xmlNextChar 的调用。 | 待确认 | — |
| [0x5cbcc](0x5cbcc.c) | `FUN_0005cbcc` | 功能未能确认；可见对 xmlParserInputShrink、xmlNextChar 的调用。 | 待确认 | — |
| [0x5cfb4](0x5cfb4.c) | `FUN_0005cfb4` | 功能未能确认；可见对 xmlParserInputShrink、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x5d304](0x5d304.c) | `FUN_0005d304` | 功能未能确认；可见对 xmlParserInputShrink、xmlStrlen 的调用。 | 待确认 | — |
| [0x5d540](0x5d540.c) | `FUN_0005d540` | 功能未能确认；可见对 xmlParserInputShrink、xmlCopyChar 的调用。 | 待确认 | — |
| [0x5d844](0x5d844.c) | `htmlInitAutoClose` | 功能未能确认；函数体调用了 FUN\_0005bdb8。 | 待确认 | — |
| [0x5d868](0x5d868.c) | `htmlTagLookup` | 功能未能确认；可见对 xmlStrcasecmp 的调用。 | 待确认 | — |
| [0x5d8b0](0x5d8b0.c) | `htmlAutoCloseTag` | 功能未能确认；可见对 xmlStrEqual、htmlAutoCloseTag 的调用。 | 待确认 | — |
| [0x5d900](0x5d900.c) | `htmlIsAutoClosed` | 功能未能确认；可见对 htmlAutoCloseTag 的调用。 | 待确认 | — |
| [0x5d92c](0x5d92c.c) | `htmlIsScriptAttribute` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x5d974](0x5d974.c) | `htmlEntityLookup` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x5d9bc](0x5d9bc.c) | `htmlEntityValueLookup` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x5d9fc](0x5d9fc.c) | `UTF8ToHtml` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 待确认 | — |
| [0x5db9c](0x5db9c.c) | `htmlEncodeEntities` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。 | 待确认 | — |
| [0x5dd54](0x5dd54.c) | `htmlNewDocNoDtD` | 功能未能确认；可见对 xmlCreateIntSubset 的调用。 | 待确认 | — |
| [0x5ddc8](0x5ddc8.c) | `htmlNewDoc` | 功能未能确认；可见对 htmlNewDocNoDtD 的调用。 | 待确认 | — |
| [0x5dde4](0x5dde4.c) | `htmlParseEntityRef` | 功能未能确认；可见对 xmlNextChar、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x5dec8](0x5dec8.c) | `htmlParseCharRef` | 功能未能确认；可见对 xmlNextChar 的调用。 | 待确认 | — |
| [0x5e074](0x5e074.c) | `FUN_0005e074` | 功能未能确认；可见对 xmlNextChar、htmlParseCharRef 的调用。 | 待确认 | — |
| [0x5e448](0x5e448.c) | `FUN_0005e448` | 功能未能确认；可见对 xmlNextChar、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x5eb34](0x5eb34.c) | `FUN_0005eb34` | 功能未能确认；可见对 htmlParseCharRef、htmlParseEntityRef 的调用。 | 待确认 | — |
| [0x5ece8](0x5ece8.c) | `FUN_0005ece8` | 功能未能确认；可见对 xmlStrdup、xmlParserInputGrow 的调用。 | 待确认 | — |
| [0x5f244](0x5f244.c) | `htmlParseElement` | 功能未能确认；可见对 xmlNextChar、xmlStrcasecmp 的调用。 | 待确认 | — |
| [0x5f80c](0x5f80c.c) | `__htmlParseContent` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x5f814](0x5f814.c) | `htmlParseDocument` | 功能未能确认；可见对 xmlInitParser、htmlDefaultSAXHandlerInit 的调用。 | 待确认 | — |
| [0x5fa40](0x5fa40.c) | `htmlFreeParserCtxt` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x5fa44](0x5fa44.c) | `htmlNewParserCtxt` | 功能未能确认；可见对 xmlDictCreate、\_\_htmlDefaultSAXHandler 的调用。 | 待确认 | — |
| [0x5fbd4](0x5fbd4.c) | `htmlCreateMemoryParserCtxt` | 功能未能确认；可见对 htmlNewParserCtxt、xmlParserInputBufferCreateMem 的调用。 | 待确认 | — |
| [0x5fc34](0x5fc34.c) | `htmlParseChunk` | 功能未能确认；可见对 xmlBufGetInputBase、xmlParserInputBufferPush 的调用。 | 待确认 | — |
| [0x60a10](0x60a10.c) | `htmlCreatePushParserCtxt` | 功能未能确认；可见对 xmlInitParser、xmlAllocParserInputBuffer 的调用。 | 待确认 | — |
| [0x60bb8](0x60bb8.c) | `htmlSAXParseDoc` | 功能未能确认；可见对 xmlInitParser、xmlStrlen 的调用。 | 待确认 | — |
| [0x60cb0](0x60cb0.c) | `htmlParseDoc` | 将调用转交给 htmlSAXParseDoc。 | 已注释 | — |
| [0x60cb8](0x60cb8.c) | `htmlCreateFileParserCtxt` | 功能未能确认；可见对 htmlNewParserCtxt、xmlCanonicPath 的调用。 | 待确认 | — |
| [0x60d9c](0x60d9c.c) | `htmlSAXParseFile` | 功能未能确认；可见对 xmlInitParser、htmlCreateFileParserCtxt 的调用。 | 待确认 | — |
| [0x60de0](0x60de0.c) | `htmlParseFile` | 将调用转交给 htmlSAXParseFile。 | 已注释 | — |
| [0x60de8](0x60de8.c) | `htmlHandleOmittedElem` | 功能未能确认；可见将 param\_1 写入 DAT\_000f659c 的操作。 | 待确认 | — |
| [0x60df8](0x60df8.c) | `htmlElementAllowedHere` | 功能未能确认；可见对 xmlStrcmp 的调用。 | 待确认 | — |
| [0x60e2c](0x60e2c.c) | `htmlElementStatusHere` | 功能未能确认；可见对 htmlElementAllowedHere 的调用。 | 待确认 | — |
| [0x60e54](0x60e54.c) | `htmlAttrAllowed` | 功能未能确认；可见对 xmlStrcmp 的调用。 | 待确认 | — |
| [0x60ec8](0x60ec8.c) | `htmlNodeStatus` | 功能未能确认；可见对 xmlStrcasecmp、htmlAttrAllowed 的调用。 | 待确认 | — |
| [0x61028](0x61028.c) | `htmlCtxtReset` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x61030](0x61030.c) | `htmlCtxtUseOptions` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x58 处的操作。 | 待确认 | — |
| [0x61144](0x61144.c) | `FUN_00061144` | 功能未能确认；可见对 htmlCtxtUseOptions、xmlFindCharEncodingHandler 的调用。 | 待确认 | — |
| [0x611e0](0x611e0.c) | `htmlReadDoc` | 功能未能确认；可见对 xmlInitParser、xmlStrlen 的调用。 | 待确认 | — |
| [0x61220](0x61220.c) | `htmlReadFile` | 功能未能确认；可见对 xmlInitParser、htmlCreateFileParserCtxt 的调用。 | 待确认 | — |
| [0x61250](0x61250.c) | `htmlReadMemory` | 功能未能确认；可见对 xmlInitParser、xmlCreateMemoryParserCtxt 的调用。 | 待确认 | — |
| [0x6129c](0x6129c.c) | `htmlReadFd` | 功能未能确认；可见对 xmlInitParser、xmlParserInputBufferCreateFd 的调用。 | 待确认 | — |
| [0x6131c](0x6131c.c) | `htmlReadIO` | 功能未能确认；可见对 xmlInitParser、xmlParserInputBufferCreateIO 的调用。 | 待确认 | — |
| [0x61390](0x61390.c) | `htmlCtxtReadDoc` | 功能未能确认；可见对 xmlInitParser、xmlNewStringInputStream 的调用。 | 待确认 | — |
| [0x613dc](0x613dc.c) | `htmlCtxtReadFile` | 功能未能确认；可见对 xmlInitParser、xmlLoadExternalEntity 的调用。 | 待确认 | — |
| [0x61438](0x61438.c) | `htmlCtxtReadMemory` | 功能未能确认；可见对 xmlInitParser、xmlParserInputBufferCreateMem 的调用。 | 待确认 | — |
| [0x614a0](0x614a0.c) | `htmlCtxtReadFd` | 功能未能确认；可见对 xmlInitParser、xmlParserInputBufferCreateFd 的调用。 | 待确认 | — |
| [0x61504](0x61504.c) | `htmlCtxtReadIO` | 功能未能确认；可见对 xmlInitParser、xmlParserInputBufferCreateIO 的调用。 | 待确认 | — |
| [0x61584](0x61584.c) | `FUN_00061584` | 功能未能确认；可见对 xmlOutputBufferWriteString、xmlStrcasecmp 的调用。 | 待确认 | — |
| [0x617a8](0x617a8.c) | `htmlGetMetaEncoding` | 功能未能确认；可见对 xmlStrEqual、xmlStrcasecmp 的调用。 | 待确认 | — |
| [0x6199c](0x6199c.c) | `htmlSetMetaEncoding` | 功能未能确认；可见对 xmlStrcasecmp、snprintf 的调用。 | 待确认 | — |
| [0x61c04](0x61c04.c) | `htmlIsBooleanAttr` | 功能未能确认；可见对 xmlStrcasecmp 的调用。 | 待确认 | — |
| [0x61c30](0x61c30.c) | `htmlDocContentDumpFormatOutput` | 功能未能确认；可见对 xmlInitParser、xmlOutputBufferWriteString 的调用。 | 待确认 | — |
| [0x61d00](0x61d00.c) | `htmlNodeDumpFormatOutput` | 功能未能确认；可见对 xmlInitParser、htmlDocContentDumpFormatOutput 的调用。 | 待确认 | — |
| [0x621d8](0x621d8.c) | `htmlNodeDumpFileFormat` | 功能未能确认；可见对 xmlInitParser、xmlParseCharEncoding 的调用。 | 待确认 | — |
| [0x62268](0x62268.c) | `htmlNodeDumpFile` | 将调用转交给 htmlNodeDumpFileFormat，不传入参数。 | 已注释 | — |
| [0x6227c](0x6227c.c) | `htmlNodeDumpOutput` | 将调用转交给 htmlNodeDumpFormatOutput，不传入参数。 | 已注释 | — |
| [0x6228c](0x6228c.c) | `htmlNodeDump` | 功能未能确认；可见对 xmlInitParser、xmlBufFromBuffer 的调用。 | 待确认 | — |
| [0x6235c](0x6235c.c) | `htmlDocDumpMemoryFormat` | 功能未能确认；可见对 xmlInitParser、htmlGetMetaEncoding 的调用。 | 待确认 | — |
| [0x62440](0x62440.c) | `htmlDocDumpMemory` | 将调用转交给 htmlDocDumpMemoryFormat，不传入参数。 | 已注释 | — |
| [0x62444](0x62444.c) | `htmlDocContentDumpOutput` | 将调用转交给 htmlDocContentDumpFormatOutput，不传入参数。 | 已注释 | — |
| [0x6244c](0x6244c.c) | `htmlDocDump` | 功能未能确认；可见对 xmlInitParser、htmlGetMetaEncoding 的调用。 | 待确认 | — |
| [0x624f0](0x624f0.c) | `htmlSaveFile` | 功能未能确认；可见对 xmlInitParser、htmlGetMetaEncoding 的调用。 | 待确认 | — |
| [0x6259c](0x6259c.c) | `htmlSaveFileFormat` | 功能未能确认；可见对 xmlInitParser、htmlSetMetaEncoding 的调用。 | 待确认 | — |
| [0x62660](0x62660.c) | `htmlSaveFileEnc` | 将调用转交给 htmlSaveFileFormat，不传入参数。 | 已注释 | — |
| [0x62664](0x62664.c) | `FUN_00062664` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x626a8](0x626a8.c) | `switchD_00062912::default` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x626ec](0x626ec.c) | `FUN_000626ec` | 功能未能确认；可见对 fputc、fwrite 的调用。 | 待确认 | — |
| [0x6277c](0x6277c.c) | `FUN_0006277c` | 功能未能确认；可见对 fputs 的调用。 | 待确认 | — |
| [0x627a0](0x627a0.c) | `FUN_000627a0` | 功能未能确认；可见对 fwrite、switchD\_00062912::default 的调用。 | 待确认 | — |
| [0x628bc](0x628bc.c) | `FUN_000628bc` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x62900](0x62900.c) | `FUN_00062900` | 功能未能确认；可见对 switchD\_00062912::default、fwrite 的调用。 | 待确认 | — |
| [0x62a44](0x62a44.c) | `FUN_00062a44` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 待确认 | — |
| [0x62b0c](0x62b0c.c) | `FUN_00062b0c` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 待确认 | — |
| [0x62be8](0x62be8.c) | `FUN_00062be8` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x62cb8](0x62cb8.c) | `FUN_00062cb8` | 功能未能确认；可见对 xmlValidateName、xmlDictOwns 的调用。 | 待确认 | — |
| [0x62d40](0x62d40.c) | `FUN_00062d40` | 功能未能确认；可见对 xmlStrEqual、xmlCheckUTF8 的调用。 | 待确认 | — |
| [0x6319c](0x6319c.c) | `FUN_0006319c` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 待确认 | — |
| [0x63254](0x63254.c) | `FUN_00063254` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x63268](0x63268.c) | `FUN_00063268` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x63354](0x63354.c) | `FUN_00063354` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x633b0](0x633b0.c) | `FUN_000633b0` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 待确认 | — |
| [0x63460](0x63460.c) | `FUN_00063460` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 待确认 | — |
| [0x63db4](0x63db4.c) | `FUN_00063db4` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x63e08](0x63e08.c) | `xmlDebugDumpString` | 功能未能确认；可见对 fputc、fwrite 的调用。 | 待确认 | — |
| [0x63eb0](0x63eb0.c) | `xmlDebugDumpAttr` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x63ef0](0x63ef0.c) | `xmlDebugDumpEntities` | 功能未能确认；可见对 fwrite、xmlHashScan 的调用。 | 待确认 | — |
| [0x63fcc](0x63fcc.c) | `xmlDebugDumpAttrList` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x64018](0x64018.c) | `xmlDebugDumpOneNode` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x64058](0x64058.c) | `xmlDebugDumpNode` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x640ac](0x640ac.c) | `xmlDebugDumpNodeList` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6410c](0x6410c.c) | `xmlDebugDumpDocumentHead` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x64160](0x64160.c) | `xmlDebugDumpDocument` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x641b4](0x641b4.c) | `xmlDebugDumpDTD` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x64254](0x64254.c) | `xmlDebugCheckDocument` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x642ac](0x642ac.c) | `xmlLsCountNode` | 功能未能确认；可见对 xmlStrlen 的调用。 | 待确认 | — |
| [0x642f4](0x642f4.c) | `xmlLsOneNode` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 待确认 | — |
| [0x64494](0x64494.c) | `xmlBoolToText` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x644ac](0x644ac.c) | `xmlShellPrintXPathError` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000644fc、0x00064516） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x645e0](0x645e0.c) | `xmlShellPrintNode` | 功能未能确认；可见对 xmlDocDump、xmlDebugDumpAttrList 的调用。 | 待确认 | — |
| [0x64644](0x64644.c) | `xmlShellPrintXPathResult` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x64648](0x64648.c) | `xmlShellList` | 功能未能确认；可见对 xmlLsOneNode 的调用。 | 待确认 | — |
| [0x64690](0x64690.c) | `xmlShellBase` | 功能未能确认；可见对 xmlNodeGetBase、fwrite 的调用。 | 待确认 | — |
| [0x646ec](0x646ec.c) | `xmlShellDir` | 功能未能确认；可见对 xmlDebugDumpDocumentHead、xmlDebugDumpAttr 的调用。 | 待确认 | — |
| [0x6472c](0x6472c.c) | `xmlShellCat` | 功能未能确认；可见对 fwrite、htmlDocDump 的调用。 | 待确认 | — |
| [0x6478c](0x6478c.c) | `xmlShellLoad` | 功能未能确认；可见对 xmlReadFile、htmlParseFile 的调用。 | 待确认 | — |
| [0x64814](0x64814.c) | `xmlShellWrite` | 功能未能确认；可见对 xmlSaveFile、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x648e4](0x648e4.c) | `xmlShellSave` | 功能未能确认；可见对 xmlSaveFile、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x6497c](0x6497c.c) | `xmlShellValidate` | 功能未能确认；可见对 xmlValidateDocument、xmlParseDTD 的调用。 | 待确认 | — |
| [0x649e8](0x649e8.c) | `xmlShellDu` | 功能未能确认；函数体调用了 FUN\_00063268。 | 待确认 | — |
| [0x649fc](0x649fc.c) | `xmlShellPwd` | 功能未能确认；可见对 xmlGetNodePath、snprintf 的调用。 | 待确认 | — |
| [0x64a54](0x64a54.c) | `xmlShell` | 功能未能确认；可见对 xmlStrdup、xmlXPathNewContext 的调用。 | 待确认 | — |
| [0x65ed0](0x65ed0.c) | `FUN_00065ed0` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 4) 分派处理分支。 | 待确认 | — |
| [0x66338](0x66338.c) | `FUN_00066338` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0x664ec](0x664ec.c) | `FUN_000664ec` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0x666d0](0x666d0.c) | `xmlXPathNextSelf` | 功能未能确认。 | 待确认 | — |
| [0x666e8](0x666e8.c) | `xmlXPathNextDescendant` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6675c](0x6675c.c) | `xmlXPathNextDescendantOrSelf` | 功能未能确认；可见对 xmlXPathNextDescendant 的调用。 | 待确认 | — |
| [0x6677c](0x6677c.c) | `xmlXPathNextFollowingSibling` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x667a4](0x667a4.c) | `xmlXPathNextFollowing` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x66880](0x66880.c) | `xmlXPathNextAttribute` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x668a8](0x668a8.c) | `FUN_000668a8` | 功能未能确认；可见调用方 xmlXPathCtxtCompile。 | 待确认 | — |
| [0x66954](0x66954.c) | `FUN_00066954` | 功能未能确认；可见对 ABS、NAN 的调用。 | 待确认 | — |
| [0x669b8](0x669b8.c) | `FUN_000669b8` | 功能未能确认；可见对 fputs、fwrite 的调用。 | 待确认 | — |
| [0x66a6c](0x66a6c.c) | `xmlXPathNextParent` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x66b38](0x66b38.c) | `xmlXPathNextAncestor` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x66c60](0x66c60.c) | `xmlXPathNextAncestorOrSelf` | 功能未能确认；可见对 xmlXPathNextAncestor 的调用。 | 待确认 | — |
| [0x66c74](0x66c74.c) | `FUN_00066c74` | 功能未能确认；可见对 xmlDocGetRootElement 的调用。 | 待确认 | — |
| [0x66e20](0x66e20.c) | `xmlXPathNextNamespace` | 功能未能确认；可见对 xmlGetNsList 的调用。 | 待确认 | — |
| [0x66ec8](0x66ec8.c) | `FUN_00066ec8` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x66f28](0x66f28.c) | `FUN_00066f28` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x66f74](0x66f74.c) | `xmlXPathNextChild` | 功能未能确认；根据 \*(undefined4 \*)(iVar1 + 4) 分派处理分支。 | 待确认 | — |
| [0x67000](0x67000.c) | `xmlXPathNextPrecedingSibling` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x67034](0x67034.c) | `FUN_00067034` | 功能未能确认；可见对 SBORROW4、realloc 的调用。 | 待确认 | — |
| [0x67294](0x67294.c) | `FUN_00067294` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x672d0](0x672d0.c) | `FUN_000672d0` | 功能未能确认；可见对 xmlStrPrintf、xmlStrdup 的调用。 | 待确认 | — |
| [0x67320](0x67320.c) | `FUN_00067320` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x673d8](0x673d8.c) | `FUN_000673d8` | 功能未能确认；可见调用方 xmlXPathNewParserContext。 | 待确认 | — |
| [0x67464](0x67464.c) | `FUN_00067464` | 功能未能确认；检查条件 param\_1 &lt; 10。 | 待确认 | — |
| [0x674e8](0x674e8.c) | `FUN_000674e8` | 功能未能确认；可见对 xmlDictLookup 的调用。 | 待确认 | — |
| [0x67610](0x67610.c) | `FUN_00067610` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x67684](0x67684.c) | `FUN_00067684` | 功能未能确认；可见对 xmlNodeGetContent、xmlStrEqual 的调用。 | 待确认 | — |
| [0x67974](0x67974.c) | `FUN_00067974` | 功能未能确认；可见对 xmlNodeGetContent、xmlStrEqual 的调用。 | 待确认 | — |
| [0x67a3c](0x67a3c.c) | `FUN_00067a3c` | 功能未能确认；可见对 xmlStrchr、xmlPatterncompile 的调用。 | 待确认 | — |
| [0x67b88](0x67b88.c) | `FUN_00067b88` | 功能未能确认；可见将 1 写入 DAT\_000f72a8 的操作。 | 待确认 | — |
| [0x67c64](0x67c64.c) | `FUN_00067c64` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 待确认 | — |
| [0x67d50](0x67d50.c) | `FUN_00067d50` | 将调用转交给 xmlStrdup。 | 已注释 | — |
| [0x67d5c](0x67d5c.c) | `FUN_00067d5c` | 功能未能确认；可见对 VectorSignedToFloat、pow 的调用。 | 待确认 | — |
| [0x67f64](0x67f64.c) | `FUN_00067f64` | 功能未能确认；可见对 xmlNodeGetContent 的调用。 | 待确认 | — |
| [0x67fb4](0x67fb4.c) | `FUN_00067fb4` | 功能未能确认；可见对 VectorSignedToFloat、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x6803c](0x6803c.c) | `FUN_0006803c` | 功能未能确认；函数体调用了 FUN\_00067294、FUN\_00067320。 | 待确认 | — |
| [0x68084](0x68084.c) | `compute_minrun` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x68538](0x68538.c) | `libxml_domnode_binary_insertion_sort` | 将调用转交给 FUN\_00066338。 | 已注释 | — |
| [0x68540](0x68540.c) | `libxml_domnode_tim_sort` | 功能未能确认；可见对 compute\_minrun、VectorShiftRight 的调用。 | 待确认 | — |
| [0x6854c](0x6854c.c) | `FUN_0006854c` | 功能未能确认；可见调用方 xmlXPathNodeSetSort。 | 待确认 | — |
| [0x68554](0x68554.c) | `xmlXPathInit` | 功能未能确认；函数体调用了 FUN\_00067b88。 | 待确认 | — |
| [0x68568](0x68568.c) | `xmlXPathIsNaN` | 功能未能确认；可见对 NAN 的调用。 | 待确认 | — |
| [0x68578](0x68578.c) | `xmlXPathIsInf` | 功能未能确认；可见对 ABS 的调用。 | 待确认 | — |
| [0x685a8](0x685a8.c) | `xmlXPathErr` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006861a） .text Thumb，入口 cmp r1, #0x19。核对间接跳转目标及返回寄存器 |
| [0x686e4](0x686e4.c) | `FUN_000686e4` | 功能未能确认；可见对 xmlXPathErr 的调用。 | 待确认 | — |
| [0x68b98](0x68b98.c) | `xmlXPatherror` | 将调用转交给 xmlXPathErr。 | 已注释 | — |
| [0x68b9c](0x68b9c.c) | `xmlXPathDebugDumpObject` | 功能未能确认；可见对 fputs、fwrite 的调用。 | 待确认 | — |
| [0x691a0](0x691a0.c) | `FUN_000691a0` | 功能未能确认；可见对 fputs、fwrite 的调用。 | 待确认 | — |
| [0x69798](0x69798.c) | `xmlXPathDebugDumpCompExpr` | 功能未能确认；可见对 fputs 的调用。 | 待确认 | — |
| [0x69828](0x69828.c) | `xmlXPathContextSetCache` | 功能未能确认；可见将 0 写入 param\_1 偏移 200 处的操作。 | 待确认 | — |
| [0x698cc](0x698cc.c) | `valuePop` | 功能未能确认；可见对 xmlXPathErr 的调用。 | 待确认 | — |
| [0x69914](0x69914.c) | `valuePush` | 功能未能确认；可见将 0xf 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x699a4](0x699a4.c) | `xmlXPathOrderDocElems` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x69a1c](0x69a1c.c) | `xmlXPathCmpNodes` | 功能未能确认。 | 待确认 | — |
| [0x69bbc](0x69bbc.c) | `xmlXPathNodeSetSort` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x69bc4](0x69bc4.c) | `xmlXPathNodeSetFreeNs` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x69c08](0x69c08.c) | `FUN_00069c08` | 功能未能确认；可见对 xmlXPathNodeSetFreeNs、xmlFreeNodeList 的调用。 | 待确认 | — |
| [0x69c7c](0x69c7c.c) | `FUN_00069c7c` | 功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。 | 待确认 | — |
| [0x69cb4](0x69cb4.c) | `xmlXPathNodeSetCreate` | 功能未能确认；函数体调用了 FUN\_00067294、FUN\_00067610。 | 待确认 | — |
| [0x69d68](0x69d68.c) | `FUN_00069d68` | 功能未能确认；可见对 memcpy、xmlXPathNodeSetCreate 的调用。 | 待确认 | — |
| [0x69e7c](0x69e7c.c) | `FUN_00069e7c` | 功能未能确认；可见对 memcpy、xmlXPathNodeSetCreate 的调用。 | 待确认 | — |
| [0x6a02c](0x6a02c.c) | `FUN_0006a02c` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlStrndup 的调用。 | 待确认 | — |
| [0x6a158](0x6a158.c) | `xmlXPathNodeSetContains` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x6a1d0](0x6a1d0.c) | `xmlXPathNodeSetAddNs` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x6a2f0](0x6a2f0.c) | `xmlXPathNodeSetAdd` | 功能未能确认；函数体调用了 FUN\_00067c64。 | 待确认 | — |
| [0x6a304](0x6a304.c) | `xmlXPathNodeSetAddUnique` | 功能未能确认；函数体调用了 FUN\_00067294、FUN\_00067610。 | 待确认 | — |
| [0x6a540](0x6a540.c) | `xmlXPathNodeSetMerge` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlStrEqual 的调用。 | 待确认 | — |
| [0x6a69c](0x6a69c.c) | `xmlXPathNodeSetDel` | 功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。 | 待确认 | — |
| [0x6a700](0x6a700.c) | `xmlXPathNodeSetRemove` | 功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。 | 待确认 | — |
| [0x6a754](0x6a754.c) | `xmlXPathFreeNodeSet` | 功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。 | 待确认 | — |
| [0x6a7b8](0x6a7b8.c) | `xmlXPathFreeObject` | 功能未能确认；可见对 xmlXPathFreeNodeSet、xmlXPtrFreeLocationSet 的调用。 | 待确认 | — |
| [0x6a844](0x6a844.c) | `xmlXPathFreeCompExpr` | 功能未能确认；可见对 xmlXPathFreeObject、xmlDictFree 的调用。 | 待确认 | — |
| [0x6ab20](0x6ab20.c) | `FUN_0006ab20` | 功能未能确认；可见对 xmlXPathFreeObject、xmlXPathFreeNodeSet 的调用。 | 待确认 | — |
| [0x6acb0](0x6acb0.c) | `xmlXPathPopNodeSet` | 功能未能确认；可见对 xmlXPathErr、valuePop 的调用。 | 待确认 | — |
| [0x6acfc](0x6acfc.c) | `xmlXPathPopExternal` | 功能未能确认；可见对 xmlXPathErr、valuePop 的调用。 | 待确认 | — |
| [0x6ad48](0x6ad48.c) | `xmlXPathNewNodeSet` | 功能未能确认；可见对 xmlXPathNodeSetCreate 的调用。 | 待确认 | — |
| [0x6ada4](0x6ada4.c) | `FUN_0006ada4` | 功能未能确认；可见对 xmlXPathNewNodeSet、xmlXPathNodeSetCreate 的调用。 | 待确认 | — |
| [0x6ae34](0x6ae34.c) | `FUN_0006ae34` | 功能未能确认；可见对 xmlPatternMaxDepth、xmlPatternMinDepth 的调用。 | 待确认 | — |
| [0x6b074](0x6b074.c) | `xmlXPathNewValueTree` | 功能未能确认；可见对 xmlXPathNodeSetCreate 的调用。 | 待确认 | — |
| [0x6b0d0](0x6b0d0.c) | `xmlXPathNewNodeSetList` | 功能未能确认；可见对 xmlXPathNewNodeSet、xmlXPathNodeSetAddUnique 的调用。 | 待确认 | — |
| [0x6b124](0x6b124.c) | `xmlXPathWrapNodeSet` | 功能未能确认；函数体调用了 FUN\_00067294。 | 待确认 | — |
| [0x6b178](0x6b178.c) | `FUN_0006b178` | 功能未能确认；可见对 xmlXPathWrapNodeSet 的调用。 | 待确认 | — |
| [0x6b1a8](0x6b1a8.c) | `xmlXPathFreeNodeSetList` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6b1c0](0x6b1c0.c) | `xmlXPathDifference` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b22c](0x6b22c.c) | `xmlXPathIntersection` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b2a4](0x6b2a4.c) | `xmlXPathDistinctSorted` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlHashCreate 的调用。 | 待确认 | — |
| [0x6b2b8](0x6b2b8.c) | `xmlXPathDistinct` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlHashCreate 的调用。 | 待确认 | — |
| [0x6b2e0](0x6b2e0.c) | `xmlXPathHasSameNodes` | 功能未能确认；可见对 xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b338](0x6b338.c) | `xmlXPathNodeLeadingSorted` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b340](0x6b340.c) | `xmlXPathNodeLeading` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b360](0x6b360.c) | `xmlXPathLeadingSorted` | 功能未能确认；可见对 SBORROW4、xmlXPathNodeSetCreate 的调用。 | 待确认 | — |
| [0x6b380](0x6b380.c) | `xmlXPathLeading` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b3c8](0x6b3c8.c) | `xmlXPathNodeTrailingSorted` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b3d0](0x6b3d0.c) | `xmlXPathNodeTrailing` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b3f0](0x6b3f0.c) | `xmlXPathTrailingSorted` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b410](0x6b410.c) | `xmlXPathTrailing` | 功能未能确认；可见对 xmlXPathNodeSetCreate、xmlXPathNodeSetContains 的调用。 | 待确认 | — |
| [0x6b458](0x6b458.c) | `xmlXPathRegisterFuncNS` | 功能未能确认；可见对 xmlHashCreate、xmlHashRemoveEntry2 的调用。 | 待确认 | — |
| [0x6b4a4](0x6b4a4.c) | `xmlXPathRegisterFunc` | 将调用转交给 xmlXPathRegisterFuncNS。 | 已注释 | — |
| [0x6b4ac](0x6b4ac.c) | `xmlXPathRegisterFuncLookup` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 待确认 | — |
| [0x6b4b4](0x6b4b4.c) | `xmlXPathFunctionLookupNS` | 功能未能确认；可见对 xmlHashLookup2 的调用。 | 待确认 | — |
| [0x6b4e8](0x6b4e8.c) | `xmlXPathFunctionLookup` | 功能未能确认；可见对 xmlXPathFunctionLookupNS 的调用。 | 待确认 | — |
| [0x6b50c](0x6b50c.c) | `xmlXPathRegisteredFuncsCleanup` | 功能未能确认；可见对 xmlHashFree 的调用。 | 待确认 | — |
| [0x6b524](0x6b524.c) | `xmlXPathRegisterVariableNS` | 功能未能确认；可见对 xmlHashCreate、xmlHashRemoveEntry2 的调用。 | 待确认 | — |
| [0x6b580](0x6b580.c) | `xmlXPathRegisterVariable` | 将调用转交给 xmlXPathRegisterVariableNS。 | 已注释 | — |
| [0x6b588](0x6b588.c) | `xmlXPathRegisterVariableLookup` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x6b590](0x6b590.c) | `xmlXPathRegisteredVariablesCleanup` | 功能未能确认；可见对 xmlHashFree 的调用。 | 待确认 | — |
| [0x6b5ac](0x6b5ac.c) | `xmlXPathRegisterNs` | 功能未能确认；可见对 xmlHashCreate、xmlHashRemoveEntry 的调用。 | 待确认 | — |
| [0x6b61c](0x6b61c.c) | `xmlXPathNsLookup` | 功能未能确认；可见对 xmlStrEqual、xmlHashLookup 的调用。 | 待确认 | — |
| [0x6b688](0x6b688.c) | `xmlXPathRegisteredNsCleanup` | 功能未能确认；可见对 xmlHashFree 的调用。 | 待确认 | — |
| [0x6b6b0](0x6b6b0.c) | `xmlXPathNewFloat` | 功能未能确认；函数体调用了 FUN\_00067294。 | 待确认 | — |
| [0x6b70c](0x6b70c.c) | `FUN_0006b70c` | 功能未能确认；可见对 xmlXPathNewFloat 的调用。 | 待确认 | — |
| [0x6b750](0x6b750.c) | `xmlXPathLastFunction` | 功能未能确认；可见对 xmlXPathErr、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x6b7a0](0x6b7a0.c) | `xmlXPathPositionFunction` | 功能未能确认；可见对 xmlXPathErr、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x6b7f0](0x6b7f0.c) | `xmlXPathCountFunction` | 功能未能确认；可见对 xmlXPathErr、valuePop 的调用。 | 待确认 | — |
| [0x6b8a8](0x6b8a8.c) | `xmlXPathSumFunction` | 功能未能确认；可见对 xmlXPathErr、valuePop 的调用。 | 待确认 | — |
| [0x6b970](0x6b970.c) | `xmlXPathNewBoolean` | 功能未能确认；函数体调用了 FUN\_00067294。 | 待确认 | — |
| [0x6b9c8](0x6b9c8.c) | `FUN_0006b9c8` | 功能未能确认；可见对 xmlXPathNewBoolean 的调用。 | 待确认 | — |
| [0x6ba2c](0x6ba2c.c) | `xmlXPathTrueFunction` | 功能未能确认；可见对 xmlXPathErr、valuePush 的调用。 | 待确认 | — |
| [0x6ba64](0x6ba64.c) | `xmlXPathFalseFunction` | 功能未能确认；可见对 xmlXPathErr、valuePush 的调用。 | 待确认 | — |
| [0x6ba98](0x6ba98.c) | `xmlXPathNewString` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x6bb04](0x6bb04.c) | `FUN_0006bb04` | 功能未能确认；可见对 xmlXPathNewString、xmlStrdup 的调用。 | 待确认 | — |
| [0x6bb70](0x6bb70.c) | `xmlXPathWrapString` | 功能未能确认；函数体调用了 FUN\_00067294。 | 待确认 | — |
| [0x6bbc0](0x6bbc0.c) | `FUN_0006bbc0` | 功能未能确认；可见对 xmlXPathWrapString 的调用。 | 待确认 | — |
| [0x6bc18](0x6bc18.c) | `xmlXPathNewCString` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x6bc70](0x6bc70.c) | `FUN_0006bc70` | 功能未能确认；可见对 xmlXPathNewCString、xmlStrdup 的调用。 | 待确认 | — |
| [0x6bcd8](0x6bcd8.c) | `xmlXPathNamespaceURIFunction` | 功能未能确认；可见对 valuePush、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6bd7c](0x6bd7c.c) | `xmlXPathLocalNameFunction` | 功能未能确认；可见对 valuePush、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6be38](0x6be38.c) | `FUN_0006be38` | 功能未能确认；可见对 valuePush、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6bf3c](0x6bf3c.c) | `xmlXPathWrapCString` | 功能未能确认；函数体调用了 FUN\_00067294。 | 待确认 | — |
| [0x6bf40](0x6bf40.c) | `xmlXPathWrapExternal` | 功能未能确认；函数体调用了 FUN\_00067294。 | 待确认 | — |
| [0x6bf90](0x6bf90.c) | `xmlXPathObjectCopy` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x6c058](0x6c058.c) | `FUN_0006c058` | 功能未能确认；可见对 xmlXPathNodeSetMerge、xmlXPathObjectCopy 的调用。 | 待确认 | — |
| [0x6c0b4](0x6c0b4.c) | `xmlXPathVariableLookupNS` | 功能未能确认；可见对 xmlHashLookup2 的调用。 | 待确认 | — |
| [0x6c0f0](0x6c0f0.c) | `xmlXPathVariableLookup` | 功能未能确认；可见对 xmlXPathVariableLookupNS 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0006c102） .text Thumb，入口 cbz r0, #0x6c10c。核对间接跳转目标及返回寄存器 |
| [0x6c110](0x6c110.c) | `xmlXPathCastBooleanToString` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x6c12c](0x6c12c.c) | `xmlXPathCastNumberToString` | 功能未能确认；可见对 ABS、xmlStrdup 的调用。 | 待确认 | — |
| [0x6c364](0x6c364.c) | `xmlXPathCastNodeToString` | 功能未能确认；可见对 xmlNodeGetContent 的调用。 | 待确认 | — |
| [0x6c378](0x6c378.c) | `xmlXPathCastNodeSetToString` | 功能未能确认；可见对 xmlStrdup、xmlNodeGetContent 的调用。 | 待确认 | — |
| [0x6c3b4](0x6c3b4.c) | `FUN_0006c3b4` | 功能未能确认；可见对 xmlXPathCastNodeSetToString、xmlStrdup 的调用。 | 待确认 | — |
| [0x6c458](0x6c458.c) | `xmlXPathIdFunction` | 功能未能确认；可见对 xmlXPathErr、valuePop 的调用。 | 待确认 | — |
| [0x6c584](0x6c584.c) | `xmlXPathStringFunction` | 功能未能确认；可见对 xmlNodeGetContent、valuePush 的调用。 | 待确认 | — |
| [0x6c5fc](0x6c5fc.c) | `xmlXPathStringLengthFunction` | 功能未能确认；可见对 valuePush、xmlNodeGetContent 的调用。 | 待确认 | — |
| [0x6c6f0](0x6c6f0.c) | `xmlXPathConcatFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathStringFunction 的调用。 | 待确认 | — |
| [0x6c7a0](0x6c7a0.c) | `xmlXPathContainsFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathStringFunction 的调用。 | 待确认 | — |
| [0x6c860](0x6c860.c) | `xmlXPathStartsWithFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathStringFunction 的调用。 | 待确认 | — |
| [0x6c924](0x6c924.c) | `xmlXPathSubstringBeforeFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathStringFunction 的调用。 | 待确认 | — |
| [0x6c9d8](0x6c9d8.c) | `xmlXPathSubstringAfterFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathStringFunction 的调用。 | 待确认 | — |
| [0x6caa8](0x6caa8.c) | `xmlXPathNormalizeFunction` | 功能未能确认；可见对 xmlNodeGetContent、valuePush 的调用。 | 待确认 | — |
| [0x6cbfc](0x6cbfc.c) | `xmlXPathTranslateFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathStringFunction 的调用。 | 待确认 | — |
| [0x6cd78](0x6cd78.c) | `xmlXPathLangFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathStringFunction 的调用。 | 待确认 | — |
| [0x6cebc](0x6cebc.c) | `xmlXPathCastToString` | 功能未能确认；可见对 xmlStrdup、xmlXPathCastNodeSetToString 的调用。 | 待确认 | — |
| [0x6cf54](0x6cf54.c) | `xmlXPathPopString` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6cf94](0x6cf94.c) | `xmlXPathConvertString` | 功能未能确认；可见对 xmlXPathNewCString、xmlXPathCastNodeSetToString 的调用。 | 待确认 | — |
| [0x6d044](0x6d044.c) | `xmlXPathCastBooleanToNumber` | 直接返回常量 0。 | 已注释 | — |
| [0x6d058](0x6d058.c) | `xmlXPathCastStringToNumber` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6d064](0x6d064.c) | `xmlXPathCastNodeToNumber` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6d080](0x6d080.c) | `xmlXPathCastNodeSetToNumber` | 功能未能确认；可见对 xmlXPathCastNodeSetToString 的调用。 | 待确认 | — |
| [0x6d09c](0x6d09c.c) | `xmlXPathCastToNumber` | 功能未能确认；可见对 xmlXPathCastNodeSetToString、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x6d124](0x6d124.c) | `xmlXPathPopNumber` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6d170](0x6d170.c) | `xmlXPathNumberFunction` | 功能未能确认；可见对 valuePush、xmlNodeGetContent 的调用。 | 待确认 | — |
| [0x6d234](0x6d234.c) | `FUN_0006d234` | 功能未能确认；可见对 xmlNodeGetContent、valuePush 的调用。 | 待确认 | — |
| [0x6d32c](0x6d32c.c) | `FUN_0006d32c` | 功能未能确认；可见对 NAN、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x6d588](0x6d588.c) | `FUN_0006d588` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6d6a4](0x6d6a4.c) | `FUN_0006d6a4` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6d7c8](0x6d7c8.c) | `FUN_0006d7c8` | 功能未能确认；可见对 xmlXPathErr、xmlXPathNumberFunction 的调用。 | 待确认 | — |
| [0x6d8ac](0x6d8ac.c) | `xmlXPathSubstringFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathNumberFunction 的调用。 | 待确认 | — |
| [0x6dab0](0x6dab0.c) | `xmlXPathFloorFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathNumberFunction 的调用。 | 待确认 | — |
| [0x6db48](0x6db48.c) | `xmlXPathCeilingFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathNumberFunction 的调用。 | 待确认 | — |
| [0x6dc0c](0x6dc0c.c) | `xmlXPathRoundFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathNumberFunction 的调用。 | 待确认 | — |
| [0x6dd14](0x6dd14.c) | `xmlXPathConvertNumber` | 功能未能确认；可见对 xmlXPathNewFloat、xmlXPathCastToNumber 的调用。 | 待确认 | — |
| [0x6dd40](0x6dd40.c) | `xmlXPathCastNumberToBoolean` | 功能未能确认；可见返回表达式 in\_d0 != 0.0。 | 待确认 | — |
| [0x6dd64](0x6dd64.c) | `xmlXPathCastStringToBoolean` | 功能未能确认；可见对 xmlStrlen 的调用。 | 待确认 | — |
| [0x6dd74](0x6dd74.c) | `xmlXPathCastNodeSetToBoolean` | 功能未能确认。 | 待确认 | — |
| [0x6dd80](0x6dd80.c) | `xmlXPathCastToBoolean` | 功能未能确认；可见对 NAN、xmlStrlen 的调用。 | 待确认 | — |
| [0x6de14](0x6de14.c) | `xmlXPathPopBoolean` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6dfc0](0x6dfc0.c) | `xmlXPathBooleanFunction` | 功能未能确认；可见对 xmlXPathErr、valuePop 的调用。 | 待确认 | — |
| [0x6e024](0x6e024.c) | `xmlXPathNotFunction` | 功能未能确认；可见对 xmlXPathErr、xmlXPathBooleanFunction 的调用。 | 待确认 | — |
| [0x6e078](0x6e078.c) | `FUN_0006e078` | 功能未能确认；可见对 xmlXPathFreeObject、NAN 的调用。 | 待确认 | — |
| [0x6e26c](0x6e26c.c) | `FUN_0006e26c` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6e520](0x6e520.c) | `xmlXPathConvertBoolean` | 功能未能确认；可见对 xmlXPathNewBoolean、xmlXPathCastToBoolean 的调用。 | 待确认 | — |
| [0x6e548](0x6e548.c) | `xmlXPathFreeContext` | 功能未能确认；可见对 xmlHashFree、xmlResetError 的调用。 | 待确认 | — |
| [0x6e5a4](0x6e5a4.c) | `xmlXPathNewParserContext` | 功能未能确认；可见对 xmlDictReference 的调用。 | 待确认 | — |
| [0x6e62c](0x6e62c.c) | `xmlXPathFreeParserContext` | 功能未能确认；可见对 xmlFreePatternList、xmlXPathFreeCompExpr 的调用。 | 待确认 | — |
| [0x6e66c](0x6e66c.c) | `xmlXPathEqualValues` | 功能未能确认；函数体调用了 FUN\_0006d588。 | 待确认 | — |
| [0x6e67c](0x6e67c.c) | `xmlXPathNotEqualValues` | 功能未能确认；函数体调用了 FUN\_0006d6a4。 | 待确认 | — |
| [0x6e68c](0x6e68c.c) | `xmlXPathCompareValues` | 功能未能确认；函数体调用了 FUN\_0006e26c。 | 待确认 | — |
| [0x6e698](0x6e698.c) | `xmlXPathValueFlipSign` | 功能未能确认；函数体调用了 FUN\_0006d7c8。 | 待确认 | — |
| [0x6e6a4](0x6e6a4.c) | `xmlXPathAddValues` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6e714](0x6e714.c) | `xmlXPathSubValues` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6e784](0x6e784.c) | `xmlXPathMultValues` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6e7f4](0x6e7f4.c) | `xmlXPathDivValues` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6e914](0x6e914.c) | `xmlXPathModValues` | 功能未能确认；可见对 valuePop、xmlXPathErr 的调用。 | 待确认 | — |
| [0x6e9b0](0x6e9b0.c) | `xmlXPathNextPreceding` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x6ea88](0x6ea88.c) | `xmlXPathRoot` | 功能未能确认；可见对 valuePush 的调用。 | 待确认 | — |
| [0x6eaac](0x6eaac.c) | `FUN_0006eaac` | 功能未能确认；可见对 valuePop、xmlXPathNodeSetMerge 的调用。 | 待确认 | — |
| [0x6f1ac](0x6f1ac.c) | `FUN_0006f1ac` | 功能未能确认；可见对 xmlXPathBooleanFunction、valuePop 的调用。 | 待确认 | — |
| [0x700f4](0x700f4.c) | `FUN_000700f4` | 功能未能确认；函数体调用了 FUN\_0006f1ac。 | 待确认 | — |
| [0x70100](0x70100.c) | `FUN_00070100` | 功能未能确认；可见对 xmlXPathCastToBoolean、valuePop 的调用。 | 待确认 | — |
| [0x701e8](0x701e8.c) | `FUN_000701e8` | 功能未能确认；可见对 xmlXPathNodeSetAddUnique、valuePush 的调用。 | 待确认 | — |
| [0x703a0](0x703a0.c) | `FUN_000703a0` | 功能未能确认；可见对 xmlXPathErr、valuePop 的调用。 | 待确认 | — |
| [0x70fa4](0x70fa4.c) | `FUN_00070fa4` | 功能未能确认；可见对 valuePop、xmlXPathNodeSetMerge 的调用。 | 待确认 | — |
| [0x71228](0x71228.c) | `FUN_00071228` | 功能未能确认；可见对 valuePush、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x71358](0x71358.c) | `FUN_00071358` | 功能未能确认；可见对 \_\_xmlRaiseError、valuePop 的调用。 | 待确认 | — |
| [0x7150c](0x7150c.c) | `xmlXPathParseNCName` | 功能未能确认；可见对 xmlStrndup、xmlCharInRange 的调用。 | 待确认 | — |
| [0x715b0](0x715b0.c) | `FUN_000715b0` | 功能未能确认；可见对 xmlXPathParseNCName 的调用。 | 待确认 | — |
| [0x715e0](0x715e0.c) | `xmlXPathParseName` | 功能未能确认；可见对 xmlStrndup、xmlXPathErr 的调用。 | 待确认 | — |
| [0x71674](0x71674.c) | `xmlXPathStringEvalNumber` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x71680](0x71680.c) | `xmlXPathIsNodeType` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x716d4](0x716d4.c) | `FUN_000716d4` | 功能未能确认；可见对 xmlXPathErr、xmlStrEqual 的调用。 | 待确认 | — |
| [0x722a4](0x722a4.c) | `FUN_000722a4` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 待确认 | — |
| [0x7245c](0x7245c.c) | `FUN_0007245c` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x72564](0x72564.c) | `FUN_00072564` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x7264c](0x7264c.c) | `FUN_0007264c` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x72768](0x72768.c) | `FUN_00072768` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x72878](0x72878.c) | `FUN_00072878` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x72964](0x72964.c) | `FUN_00072964` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x72adc](0x72adc.c) | `FUN_00072adc` | 功能未能确认；可见对 xmlXPathErr 的调用。 | 待确认 | — |
| [0x72bfc](0x72bfc.c) | `FUN_00072bfc` | 功能未能确认；可见对 xmlXPathParseNCName、xmlStrEqual 的调用。 | 待确认 | — |
| [0x73468](0x73468.c) | `FUN_00073468` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 待确认 | — |
| [0x7362c](0x7362c.c) | `FUN_0007362c` | 功能未能确认；可见对 xmlXPathFreeCompExpr 的调用。 | 待确认 | — |
| [0x73698](0x73698.c) | `xmlXPathEvalPredicate` | 功能未能确认；可见对 VectorSignedToFloat、xmlStrlen 的调用。 | 待确认 | — |
| [0x73724](0x73724.c) | `xmlXPathEvaluatePredicateResult` | 功能未能确认；函数体调用了 FUN\_00067fb4。 | 待确认 | — |
| [0x73734](0x73734.c) | `xmlXPathCtxtCompile` | 功能未能确认；可见对 xmlXPathNewParserContext、xmlXPathFreeParserContext 的调用。 | 待确认 | — |
| [0x737c0](0x737c0.c) | `xmlXPathCompile` | 将调用转交给 xmlXPathCtxtCompile。 | 已注释 | — |
| [0x737c8](0x737c8.c) | `xmlXPathCompiledEval` | 功能未能确认；函数体调用了 FUN\_00071358。 | 待确认 | — |
| [0x737e0](0x737e0.c) | `xmlXPathCompiledEvalToBoolean` | 将调用转交给 FUN\_00071358。 | 已注释 | — |
| [0x737e8](0x737e8.c) | `xmlXPathEvalExpr` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x737f0](0x737f0.c) | `xmlXPathEval` | 功能未能确认；可见对 \_\_xmlRaiseError、xmlXPathNewParserContext 的调用。 | 待确认 | — |
| [0x73910](0x73910.c) | `xmlXPathSetContextNode` | 功能未能确认。 | 待确认 | — |
| [0x73940](0x73940.c) | `xmlXPathNodeEval` | 功能未能确认；可见对 xmlXPathEval 的调用。 | 待确认 | — |
| [0x73970](0x73970.c) | `xmlXPathEvalExpression` | 功能未能确认；可见对 \_\_xmlRaiseError、xmlXPathNewParserContext 的调用。 | 待确认 | — |
| [0x73a58](0x73a58.c) | `xmlXPathRegisterAllFunctions` | 功能未能确认；可见对 xmlXPathRegisterFuncNS 的调用。 | 待确认 | — |
| [0x73d04](0x73d04.c) | `xmlXPathNewContext` | 功能未能确认；可见对 xmlHashCreate、xmlXPathRegisterAllFunctions 的调用。 | 待确认 | — |
| [0x73d68](0x73d68.c) | `FUN_00073d68` | 功能未能确认。 | 待确认 | — |
| [0x73d9c](0x73d9c.c) | `FUN_00073d9c` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x73dd8](0x73dd8.c) | `FUN_00073dd8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x73e38](0x73e38.c) | `FUN_00073e38` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00073e98） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x73efc](0x73efc.c) | `FUN_00073efc` | 功能未能确认；可见调用方 xmlXPtrBuildNodeList。 | 待确认 | — |
| [0x73f30](0x73f30.c) | `FUN_00073f30` | 功能未能确认；可见对 xmlXPathCmpNodes 的调用。 | 待确认 | — |
| [0x73f70](0x73f70.c) | `FUN_00073f70` | 功能未能确认；可见对 xmlXPathNewString、valuePush 的调用。 | 待确认 | — |
| [0x7406c](0x7406c.c) | `FUN_0007406c` | 功能未能确认；可见调用方 xmlXPtrNewRange。 | 待确认 | — |
| [0x740d8](0x740d8.c) | `FUN_000740d8` | 功能未能确认；可见对 xmlXPathFreeObject 的调用。 | 待确认 | — |
| [0x741bc](0x741bc.c) | `xmlXPtrNewRange` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x741e0](0x741e0.c) | `xmlXPtrNewRangePoints` | 功能未能确认；函数体调用了 FUN\_00073d9c、FUN\_00073f30。 | 待确认 | — |
| [0x74264](0x74264.c) | `xmlXPtrNewRangePointNode` | 功能未能确认；检查条件 \*param\_1 == 5。 | 待确认 | — |
| [0x742e4](0x742e4.c) | `xmlXPtrNewRangeNodePoint` | 功能未能确认；函数体调用了 FUN\_00073d9c、FUN\_00073f30。 | 待确认 | — |
| [0x74370](0x74370.c) | `xmlXPtrNewRangeNodes` | 功能未能确认；函数体调用了 FUN\_00073d9c、FUN\_00073f30。 | 待确认 | — |
| [0x743dc](0x743dc.c) | `xmlXPtrNewCollapsedRange` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x74440](0x74440.c) | `xmlXPtrNewRangeNodeObject` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7452c](0x7452c.c) | `xmlXPtrLocationSetCreate` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x745c0](0x745c0.c) | `xmlXPtrLocationSetAdd` | 功能未能确认；函数体调用了 FUN\_000740d8。 | 待确认 | — |
| [0x745cc](0x745cc.c) | `xmlXPtrLocationSetMerge` | 功能未能确认；函数体调用了 FUN\_000740d8。 | 待确认 | — |
| [0x745f8](0x745f8.c) | `xmlXPtrLocationSetDel` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7464c](0x7464c.c) | `xmlXPtrLocationSetRemove` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x74684](0x74684.c) | `xmlXPtrFreeLocationSet` | 功能未能确认；可见对 xmlXPathFreeObject 的调用。 | 待确认 | — |
| [0x746d8](0x746d8.c) | `xmlXPtrNewLocationSetNodes` | 功能未能确认；可见对 xmlXPtrNewCollapsedRange、xmlXPtrLocationSetCreate 的调用。 | 待确认 | — |
| [0x747d0](0x747d0.c) | `xmlXPtrNewLocationSetNodeSet` | 功能未能确认；可见对 xmlXPtrLocationSetCreate、xmlXPtrNewCollapsedRange 的调用。 | 待确认 | — |
| [0x74850](0x74850.c) | `xmlXPtrWrapLocationSet` | 功能未能确认；函数体调用了 FUN\_00073d9c。 | 待确认 | — |
| [0x74f08](0x74f08.c) | `xmlXPtrRangeToFunction` | 功能未能确认；可见对 xmlXPathErr、valuePop 的调用。 | 待确认 | — |
| [0x75010](0x75010.c) | `xmlXPtrNewContext` | 功能未能确认；可见对 xmlXPathNewContext、xmlXPathRegisterFunc 的调用。 | 待确认 | — |
| [0x750dc](0x750dc.c) | `xmlXPtrEval` | 功能未能确认；可见对 xmlXPathInit、xmlXPathNewParserContext 的调用。 | 待确认 | — |
| [0x755c4](0x755c4.c) | `xmlXPtrAdvanceNode` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x75648](0x75648.c) | `FUN_00075648` | 功能未能确认；可见对 xmlStrlen、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x75b80](0x75b80.c) | `xmlXPtrBuildNodeList` | 功能未能确认；可见对 xmlCopyNode、xmlAddNextSibling 的调用。 | 待确认 | — |
| [0x75ff8](0x75ff8.c) | `xmlXPtrEvalRangePredicate` | 功能未能确认；可见对 xmlXPathErr、valuePop 的调用。 | 待确认 | — |
| [0x761f8](0x761f8.c) | `FUN_000761f8` | 功能未能确认。 | 待确认 | — |
| [0x76244](0x76244.c) | `FUN_00076244` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x76280](0x76280.c) | `FUN_00076280` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x762c4](0x762c4.c) | `FUN_000762c4` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x76308](0x76308.c) | `FUN_00076308` | 功能未能确认；可见对 xmlFreeDoc、xmlXPathFreeObject 的调用。 | 待确认 | — |
| [0x7634c](0x7634c.c) | `FUN_0007634c` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x76500](0x76500.c) | `FUN_00076500` | 功能未能确认；可见对 xmlGetNsProp、xmlGetProp 的调用。 | 待确认 | — |
| [0x76540](0x76540.c) | `FUN_00076540` | 功能未能确认；可见对 xmlStrdup、xmlStrEqual 的调用。 | 待确认 | — |
| [0x76a60](0x76a60.c) | `FUN_00076a60` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x76ad0](0x76ad0.c) | `FUN_00076ad0` | 功能未能确认；可见对 xmlDocCopyNode 的调用。 | 待确认 | — |
| [0x76b0c](0x76b0c.c) | `FUN_00076b0c` | 功能未能确认；可见对 xmlDocCopyNode、xmlAddChild 的调用。 | 待确认 | — |
| [0x76f28](0x76f28.c) | `FUN_00076f28` | 功能未能确认；可见调用方 xmlXIncludeFreeContext。 | 待确认 | — |
| [0x76fc0](0x76fc0.c) | `xmlXIncludeNewContext` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x7702c](0x7702c.c) | `FUN_0007702c` | 功能未能确认；可见对 xmlStrdup、xmlStrEqual 的调用。 | 待确认 | — |
| [0x7822c](0x7822c.c) | `xmlXIncludeFreeContext` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x78234](0x78234.c) | `xmlXIncludeSetFlags` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x78244](0x78244.c) | `xmlXIncludeProcessTreeFlagsData` | 功能未能确认；可见对 xmlXIncludeNewContext、xmlStrdup 的调用。 | 待确认 | — |
| [0x78298](0x78298.c) | `xmlXIncludeProcessFlagsData` | 功能未能确认；可见对 xmlDocGetRootElement、xmlXIncludeProcessTreeFlagsData 的调用。 | 待确认 | — |
| [0x782bc](0x782bc.c) | `xmlXIncludeProcessFlags` | 将调用转交给 xmlXIncludeProcessFlagsData。 | 已注释 | — |
| [0x782c0](0x782c0.c) | `xmlXIncludeProcess` | 将调用转交给 xmlXIncludeProcessFlagsData。 | 已注释 | — |
| [0x782c8](0x782c8.c) | `xmlXIncludeProcessTreeFlags` | 功能未能确认；可见对 xmlXIncludeNewContext、xmlNodeGetBase 的调用。 | 待确认 | — |
| [0x78318](0x78318.c) | `xmlXIncludeProcessTree` | 将调用转交给 xmlXIncludeProcessTreeFlags。 | 已注释 | — |
| [0x7831c](0x7831c.c) | `xmlXIncludeProcessNode` | 功能未能确认；函数体调用了 FUN\_0007702c。 | 待确认 | — |
| [0x78350](0x78350.c) | `FUN_00078350` | 功能未能确认；可见对 \_\_xmlSimpleError、recv 的调用。 | 待确认 | — |
| [0x784f0](0x784f0.c) | `FUN_000784f0` | 功能未能确认；可见调用方 xmlNanoHTTPMethodRedir。 | 待确认 | — |
| [0x78588](0x78588.c) | `FUN_00078588` | 功能未能确认；可见调用方 xmlNanoHTTPFetch。 | 待确认 | — |
| [0x785e8](0x785e8.c) | `FUN_000785e8` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x7867c](0x7867c.c) | `FUN_0007867c` | 功能未能确认；可见对 socket、close 的调用。 | 待确认 | — |
| [0x7869c](0x7869c.c) | `FUN_0007869c` | 功能未能确认；可见对 socket、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x787e8](0x787e8.c) | `FUN_000787e8` | 功能未能确认；可见对 gethostbyname、\_\_h\_errno\_location 的调用。 | 待确认 | — |
| [0x78a14](0x78a14.c) | `FUN_00078a14` | 功能未能确认；可见对 send、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x78a98](0x78a98.c) | `FUN_00078a98` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlParseURIRaw 的调用。 | 待确认 | — |
| [0x78b7c](0x78b7c.c) | `xmlNanoHTTPCleanup` | 功能未能确认；可见将 0 写入 DAT\_000f72b8 的操作。 | 待确认 | — |
| [0x78bb0](0x78bb0.c) | `xmlNanoHTTPScanProxy` | 功能未能确认；可见对 xmlParseURIRaw、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x78c5c](0x78c5c.c) | `FUN_00078c5c` | 功能未能确认；可见对 getenv、xmlNanoHTTPScanProxy 的调用。 | 待确认 | — |
| [0x78cc0](0x78cc0.c) | `xmlNanoHTTPInit` | 功能未能确认；函数体调用了 FUN\_00078c5c。 | 待确认 | — |
| [0x78cd0](0x78cd0.c) | `xmlNanoHTTPRead` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x78d2c](0x78d2c.c) | `xmlNanoHTTPClose` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x78d34](0x78d34.c) | `xmlNanoHTTPMethodRedir` | 功能未能确认；可见对 \_\_xmlIOErr、strcmp 的调用。 | 待确认 | — |
| [0x795e8](0x795e8.c) | `xmlNanoHTTPOpenRedir` | 功能未能确认；可见对 xmlNanoHTTPMethodRedir 的调用。 | 待确认 | — |
| [0x79610](0x79610.c) | `xmlNanoHTTPOpen` | 功能未能确认；可见对 xmlNanoHTTPMethodRedir 的调用。 | 待确认 | — |
| [0x79630](0x79630.c) | `xmlNanoHTTPMethod` | 将调用转交给 xmlNanoHTTPMethodRedir，不传入参数。 | 已注释 | — |
| [0x79648](0x79648.c) | `xmlNanoHTTPFetch` | 功能未能确认；可见对 xmlNanoHTTPOpen、open64 的调用。 | 待确认 | — |
| [0x796f0](0x796f0.c) | `xmlNanoHTTPSave` | 功能未能确认；可见对 open64、write 的调用。 | 待确认 | — |
| [0x79768](0x79768.c) | `xmlNanoHTTPReturnCode` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x79774](0x79774.c) | `xmlNanoHTTPAuthHeader` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x7977c](0x7977c.c) | `xmlNanoHTTPContentLength` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x79788](0x79788.c) | `xmlNanoHTTPRedir` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x79790](0x79790.c) | `xmlNanoHTTPEncoding` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x79798](0x79798.c) | `xmlNanoHTTPMimeType` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x797a0](0x797a0.c) | `FUN_000797a0` | 功能未能确认；可见对 xmlParseURIRaw、strchr 的调用。 | 待确认 | — |
| [0x7987c](0x7987c.c) | `FUN_0007987c` | 功能未能确认；可见对 memmove、recv 的调用。 | 待确认 | — |
| [0x79a18](0x79a18.c) | `xmlNanoFTPCleanup` | 功能未能确认；可见将 0 写入 DAT\_000f72c4 的操作。 | 待确认 | — |
| [0x79a7c](0x79a7c.c) | `xmlNanoFTPProxy` | 功能未能确认；可见将 0 写入 DAT\_000f72c4 的操作。 | 待确认 | — |
| [0x79b4c](0x79b4c.c) | `xmlNanoFTPUpdateURL` | 功能未能确认；可见对 xmlParseURIRaw、strcmp 的调用。 | 待确认 | — |
| [0x79bf8](0x79bf8.c) | `xmlNanoFTPScanProxy` | 功能未能确认；可见对 xmlParseURIRaw、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x79ca4](0x79ca4.c) | `xmlNanoFTPInit` | 功能未能确认；可见对 getenv、xmlNanoFTPScanProxy 的调用。 | 待确认 | — |
| [0x79d5c](0x79d5c.c) | `xmlNanoFTPNewCtxt` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlURIUnescapeString 的调用。 | 待确认 | — |
| [0x79df8](0x79df8.c) | `xmlNanoFTPFreeCtxt` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x79e58](0x79e58.c) | `xmlNanoFTPGetResponse` | 功能未能确认；函数体调用了 FUN\_0007987c。 | 待确认 | — |
| [0x79e6c](0x79e6c.c) | `xmlNanoFTPCheckResponse` | 功能未能确认；可见对 select、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x79f10](0x79f10.c) | `xmlNanoFTPQuit` | 功能未能确认；可见对 send、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x79f6c](0x79f6c.c) | `xmlNanoFTPConnect` | 功能未能确认；可见对 socket、close 的调用。 | 待确认 | — |
| [0x7a504](0x7a504.c) | `xmlNanoFTPConnectTo` | 功能未能确认；可见对 xmlNanoFTPInit、xmlNanoFTPNewCtxt 的调用。 | 待确认 | — |
| [0x7a578](0x7a578.c) | `xmlNanoFTPCwd` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x7a608](0x7a608.c) | `xmlNanoFTPDele` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x7a69c](0x7a69c.c) | `xmlNanoFTPGetConnection` | 功能未能确认；可见对 socket、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x7a9a8](0x7a9a8.c) | `xmlNanoFTPCloseConnection` | 功能未能确认；可见对 close、select 的调用。 | 待确认 | — |
| [0x7abc0](0x7abc0.c) | `xmlNanoFTPList` | 功能未能确认；可见对 xmlNanoFTPCwd、xmlNanoFTPGetConnection 的调用。 | 待确认 | — |
| [0x7b20c](0x7b20c.c) | `xmlNanoFTPGetSocket` | 功能未能确认；可见对 xmlNanoFTPGetConnection、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x7b30c](0x7b30c.c) | `xmlNanoFTPGet` | 功能未能确认；可见对 xmlNanoFTPGetSocket、select 的调用。 | 待确认 | — |
| [0x7b348](0x7b348.c) | `xmlNanoFTPRead` | 功能未能确认；可见对 recv、\_\_xmlIOErr 的调用。 | 待确认 | — |
| [0x7b390](0x7b390.c) | `xmlNanoFTPOpen` | 功能未能确认；可见对 xmlNanoFTPInit、strncmp 的调用。 | 待确认 | — |
| [0x7b3e0](0x7b3e0.c) | `xmlNanoFTPClose` | 功能未能确认；可见对 close、xmlNanoFTPQuit 的调用。 | 待确认 | — |
| [0x7b4a4](0x7b4a4.c) | `FUN_0007b4a4` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7b4e0](0x7b4e0.c) | `FUN_0007b4e0` | 功能未能确认；可见对 \_\_xstat64、open64 的调用。 | 待确认 | — |
| [0x7b570](0x7b570.c) | `FUN_0007b570` | 功能未能确认；函数体调用了 FUN\_0007b4a4。 | 待确认 | — |
| [0x7b6e4](0x7b6e4.c) | `FUN_0007b6e4` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7b720](0x7b720.c) | `FUN_0007b720` | 功能未能确认；可见对 xmlHashCreate 的调用。 | 待确认 | — |
| [0x7b794](0x7b794.c) | `FUN_0007b794` | 功能未能确认；可见对 xmlStrndup 的调用。 | 待确认 | — |
| [0x7b840](0x7b840.c) | `FUN_0007b840` | 功能未能确认；可见对 xmlStrncmp、xmlStrdup 的调用。 | 待确认 | — |
| [0x7b97c](0x7b97c.c) | `FUN_0007b97c` | 功能未能确认；可见对 xmlHashLookup 的调用。 | 待确认 | — |
| [0x7b998](0x7b998.c) | `FUN_0007b998` | 功能未能确认；可见对 xmlNewDocNode、xmlSetProp 的调用。 | 待确认 | — |
| [0x7bcac](0x7bcac.c) | `FUN_0007bcac` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7bd78](0x7bd78.c) | `FUN_0007bd78` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x7be20](0x7be20.c) | `FUN_0007be20` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x7bee8](0x7bee8.c) | `FUN_0007bee8` | 功能未能确认；可见对 xmlGetProp、xmlNodeGetBase 的调用。 | 待确认 | — |
| [0x7c098](0x7c098.c) | `FUN_0007c098` | 功能未能确认；可见对 xmlStrEqual、xmlGetProp 的调用。 | 待确认 | — |
| [0x7c438](0x7c438.c) | `FUN_0007c438` | 功能未能确认；可见对 xmlHashLookup 的调用。 | 待确认 | — |
| [0x7c4b4](0x7c4b4.c) | `FUN_0007c4b4` | 功能未能确认；检查条件 \*param\_1 != 2。 | 待确认 | — |
| [0x7c554](0x7c554.c) | `FUN_0007c554` | 功能未能确认；可见对 xmlStrdup、xmlStrEqual 的调用。 | 待确认 | — |
| [0x7cc10](0x7cc10.c) | `FUN_0007cc10` | 功能未能确认；可见对 getenv、xmlNewRMutex 的调用。 | 待确认 | — |
| [0x7cc40](0x7cc40.c) | `FUN_0007cc40` | 功能未能确认；可见对 xmlRMutexLock、getenv 的调用。 | 待确认 | — |
| [0x7cd70](0x7cd70.c) | `xmlFreeCatalog` | 功能未能确认；可见对 xmlHashFree 的调用。 | 待确认 | — |
| [0x7cdb8](0x7cdb8.c) | `xmlConvertSGMLCatalog` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7ce08](0x7ce08.c) | `xmlParseCatalogFile` | 功能未能确认；可见对 xmlNewParserCtxt、\_\_xmlDefaultSAXHandler 的调用。 | 待确认 | — |
| [0x7ced0](0x7ced0.c) | `FUN_0007ced0` | 功能未能确认；可见对 xmlRMutexLock、xmlRMutexUnlock 的调用。 | 待确认 | — |
| [0x7d184](0x7d184.c) | `FUN_0007d184` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x7d568](0x7d568.c) | `FUN_0007d568` | 功能未能确认；可见对 xmlStrncmp、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x7d71c](0x7d71c.c) | `FUN_0007d71c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x7d738](0x7d738.c) | `FUN_0007d738` | 功能未能确认；可见对 xmlStrncmp、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x7da64](0x7da64.c) | `xmlLoadSGMLSuperCatalog` | 功能未能确认；可见对 xmlFreeCatalog 的调用。 | 待确认 | — |
| [0x7dacc](0x7dacc.c) | `xmlLoadACatalog` | 功能未能确认；可见对 xmlFreeCatalog 的调用。 | 待确认 | — |
| [0x7db8c](0x7db8c.c) | `xmlACatalogResolveSystem` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7dbf4](0x7dbf4.c) | `xmlACatalogResolvePublic` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7dc5c](0x7dc5c.c) | `xmlACatalogResolve` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7dd28](0x7dd28.c) | `xmlACatalogResolveURI` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7dd94](0x7dd94.c) | `xmlACatalogDump` | 功能未能确认；可见对 xmlHashScan、xmlNewDoc 的调用。 | 待确认 | — |
| [0x7de70](0x7de70.c) | `xmlACatalogAdd` | 功能未能确认；可见对 xmlStrEqual、xmlHashCreate 的调用。 | 待确认 | — |
| [0x7e244](0x7e244.c) | `xmlACatalogRemove` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x7e31c](0x7e31c.c) | `xmlNewCatalog` | 功能未能确认；可见对 xmlHashCreate 的调用。 | 待确认 | — |
| [0x7e358](0x7e358.c) | `xmlCatalogIsEmpty` | 功能未能确认；可见对 xmlHashSize 的调用。 | 待确认 | — |
| [0x7e398](0x7e398.c) | `xmlInitializeCatalog` | 功能未能确认；函数体调用了 FUN\_0007cc40。 | 待确认 | — |
| [0x7e3ac](0x7e3ac.c) | `xmlLoadCatalog` | 功能未能确认；可见对 xmlRMutexLock、xmlLoadACatalog 的调用。 | 待确认 | — |
| [0x7e408](0x7e408.c) | `xmlLoadCatalogs` | 功能未能确认；可见对 xmlStrndup、xmlLoadCatalog 的调用。 | 待确认 | — |
| [0x7e4ac](0x7e4ac.c) | `xmlCatalogCleanup` | 功能未能确认；可见对 xmlRMutexLock、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x7e52c](0x7e52c.c) | `xmlCatalogResolveSystem` | 功能未能确认；可见对 xmlACatalogResolveSystem 的调用。 | 待确认 | — |
| [0x7e558](0x7e558.c) | `xmlCatalogResolvePublic` | 功能未能确认；可见对 xmlACatalogResolvePublic 的调用。 | 待确认 | — |
| [0x7e584](0x7e584.c) | `xmlCatalogResolve` | 功能未能确认；可见对 xmlACatalogResolve 的调用。 | 待确认 | — |
| [0x7e5bc](0x7e5bc.c) | `xmlCatalogResolveURI` | 功能未能确认；可见对 xmlACatalogResolveURI 的调用。 | 待确认 | — |
| [0x7e5e8](0x7e5e8.c) | `xmlCatalogDump` | 功能未能确认；可见对 xmlACatalogDump 的调用。 | 待确认 | — |
| [0x7e618](0x7e618.c) | `xmlCatalogAdd` | 功能未能确认；可见对 xmlRMutexLock、xmlStrEqual 的调用。 | 待确认 | — |
| [0x7e6c0](0x7e6c0.c) | `xmlCatalogRemove` | 功能未能确认；可见对 xmlRMutexLock、xmlACatalogRemove 的调用。 | 待确认 | — |
| [0x7e6f8](0x7e6f8.c) | `xmlCatalogConvert` | 功能未能确认；可见对 xmlRMutexLock、xmlConvertSGMLCatalog 的调用。 | 待确认 | — |
| [0x7e72c](0x7e72c.c) | `xmlCatalogGetDefaults` | 返回全局数据 DAT\_000f65cc。 | 已注释 | — |
| [0x7e738](0x7e738.c) | `xmlCatalogSetDefaults` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7e7c0](0x7e7c0.c) | `xmlCatalogSetDefaultPrefer` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7e820](0x7e820.c) | `xmlCatalogSetDebug` | 功能未能确认。 | 待确认 | — |
| [0x7e834](0x7e834.c) | `xmlCatalogFreeLocal` | 功能未能确认；函数体调用了 FUN\_0007cc40、FUN\_0007bcac。 | 待确认 | — |
| [0x7e860](0x7e860.c) | `xmlCatalogAddLocal` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7e8d8](0x7e8d8.c) | `xmlCatalogLocalResolve` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7e974](0x7e974.c) | `xmlCatalogLocalResolveURI` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7e9cc](0x7e9cc.c) | `xmlCatalogGetSystem` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7ea68](0x7ea68.c) | `xmlCatalogGetPublic` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x7eb04](0x7eb04.c) | `xmlInitGlobals` | 功能未能确认；可见对 xmlNewMutex 的调用。 | 待确认 | — |
| [0x7eb1c](0x7eb1c.c) | `xmlCleanupGlobals` | 功能未能确认；可见对 xmlFreeMutex 的调用。 | 待确认 | — |
| [0x7eb3c](0x7eb3c.c) | `xmlInitializeGlobalState` | 功能未能确认；可见对 xmlNewMutex、xmlMutexLock 的调用。 | 待确认 | — |
| [0x7ecb8](0x7ecb8.c) | `xmlThrDefSetGenericErrorFunc` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7ed00](0x7ed00.c) | `xmlThrDefSetStructuredErrorFunc` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7ed24](0x7ed24.c) | `xmlRegisterNodeDefault` | 功能未能确认。 | 待确认 | — |
| [0x7ed50](0x7ed50.c) | `xmlThrDefRegisterNodeDefault` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7ed84](0x7ed84.c) | `xmlDeregisterNodeDefault` | 功能未能确认。 | 待确认 | — |
| [0x7edb0](0x7edb0.c) | `xmlThrDefDeregisterNodeDefault` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7ede4](0x7ede4.c) | `xmlThrDefParserInputBufferCreateFilenameDefault` | 功能未能确认；检查函数指针 DAT\_000f7afc 是否为空。 | 待确认 | — |
| [0x7ee20](0x7ee20.c) | `xmlThrDefOutputBufferCreateFilenameDefault` | 功能未能确认；检查函数指针 DAT\_000f7b00 是否为空。 | 待确认 | — |
| [0x7ee5c](0x7ee5c.c) | `__docbDefaultSAXHandler` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7ee80](0x7ee80.c) | `__htmlDefaultSAXHandler` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7eea4](0x7eea4.c) | `__xmlLastError` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7eec8](0x7eec8.c) | `__oldXMLWDcompatibility` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7eeec](0x7eeec.c) | `__xmlBufferAllocScheme` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7ef10](0x7ef10.c) | `xmlThrDefBufferAllocScheme` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7ef38](0x7ef38.c) | `__xmlDefaultBufferSize` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7ef5c](0x7ef5c.c) | `xmlThrDefDefaultBufferSize` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7ef84](0x7ef84.c) | `__xmlDefaultSAXHandler` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7efa8](0x7efa8.c) | `__xmlDefaultSAXLocator` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7efcc](0x7efcc.c) | `__xmlDoValidityCheckingDefaultValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7eff0](0x7eff0.c) | `xmlThrDefDoValidityCheckingDefaultValue` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f010](0x7f010.c) | `__xmlGenericError` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f034](0x7f034.c) | `__xmlStructuredError` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f058](0x7f058.c) | `__xmlGenericErrorContext` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f07c](0x7f07c.c) | `__xmlStructuredErrorContext` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f0a0](0x7f0a0.c) | `__xmlGetWarningsDefaultValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f0c4](0x7f0c4.c) | `xmlThrDefGetWarningsDefaultValue` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f0ec](0x7f0ec.c) | `__xmlIndentTreeOutput` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f110](0x7f110.c) | `xmlThrDefIndentTreeOutput` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f138](0x7f138.c) | `__xmlTreeIndentString` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f15c](0x7f15c.c) | `xmlThrDefTreeIndentString` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f184](0x7f184.c) | `__xmlKeepBlanksDefaultValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f1a8](0x7f1a8.c) | `xmlThrDefKeepBlanksDefaultValue` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f1d0](0x7f1d0.c) | `__xmlLineNumbersDefaultValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f1f4](0x7f1f4.c) | `xmlThrDefLineNumbersDefaultValue` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f214](0x7f214.c) | `__xmlLoadExtDtdDefaultValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f238](0x7f238.c) | `xmlThrDefLoadExtDtdDefaultValue` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f258](0x7f258.c) | `__xmlParserDebugEntities` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f27c](0x7f27c.c) | `xmlThrDefParserDebugEntities` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f29c](0x7f29c.c) | `__xmlParserVersion` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f2bc](0x7f2bc.c) | `__xmlPedanticParserDefaultValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f2e0](0x7f2e0.c) | `xmlThrDefPedanticParserDefaultValue` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f300](0x7f300.c) | `__xmlSaveNoEmptyTags` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f324](0x7f324.c) | `xmlThrDefSaveNoEmptyTags` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f344](0x7f344.c) | `__xmlSubstituteEntitiesDefaultValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f368](0x7f368.c) | `xmlThrDefSubstituteEntitiesDefaultValue` | 功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。 | 待确认 | — |
| [0x7f388](0x7f388.c) | `__xmlRegisterNodeDefaultValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f3ac](0x7f3ac.c) | `__xmlDeregisterNodeDefaultValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f3d0](0x7f3d0.c) | `__xmlParserInputBufferCreateFilenameValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f3f4](0x7f3f4.c) | `__xmlOutputBufferCreateFilenameValue` | 功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。 | 待确认 | — |
| [0x7f418](0x7f418.c) | `FUN_0007f418` | 功能未能确认；可见对 pthread\_key\_create、pthread\_self 的调用。 | 待确认 | — |
| [0x7f440](0x7f440.c) | `FUN_0007f440` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7f4e0](0x7f4e0.c) | `xmlNewMutex` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 待确认 | — |
| [0x7f508](0x7f508.c) | `xmlFreeMutex` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 待确认 | — |
| [0x7f534](0x7f534.c) | `xmlMutexLock` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 待确认 | — |
| [0x7f548](0x7f548.c) | `xmlMutexUnlock` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x7f55c](0x7f55c.c) | `xmlNewRMutex` | 功能未能确认；可见对 pthread\_mutex\_init、pthread\_cond\_init 的调用。 | 待确认 | — |
| [0x7f590](0x7f590.c) | `xmlFreeRMutex` | 功能未能确认；可见对 pthread\_mutex\_destroy、pthread\_cond\_destroy 的调用。 | 待确认 | — |
| [0x7f5c4](0x7f5c4.c) | `xmlRMutexLock` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x7f5d8](0x7f5d8.c) | `xmlRMutexUnlock` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x7f5ec](0x7f5ec.c) | `__xmlGlobalInitMutexLock` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | — |
| [0x7f610](0x7f610.c) | `__xmlGlobalInitMutexUnlock` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | — |
| [0x7f634](0x7f634.c) | `__xmlGlobalInitMutexDestroy` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7f638](0x7f638.c) | `xmlGetGlobalState` | 功能未能确认；可见对 pthread\_once、pthread\_getspecific 的调用。 | 待确认 | — |
| [0x7f6a4](0x7f6a4.c) | `xmlGetThreadId` | 功能未能确认；可见对 pthread\_self 的调用。 | 待确认 | — |
| [0x7f6b8](0x7f6b8.c) | `xmlIsMainThread` | 功能未能确认；可见对 pthread\_once、pthread\_self 的调用。 | 待确认 | — |
| [0x7f85c](0x7f85c.c) | `xmlLockLibrary` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7f860](0x7f860.c) | `xmlUnlockLibrary` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7f864](0x7f864.c) | `xmlInitThreads` | 功能未能确认；可见将 1 写入 DAT\_000f6780 的操作。 | 待确认 | — |
| [0x7f9e4](0x7f9e4.c) | `xmlCleanupThreads` | 功能未能确认；可见对 pthread\_key\_delete 的调用。 | 待确认 | — |
| [0x7fa30](0x7fa30.c) | `FUN_0007fa30` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7fa6c](0x7fa6c.c) | `FUN_0007fa6c` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7faa8](0x7faa8.c) | `FUN_0007faa8` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x7fc34](0x7fc34.c) | `FUN_0007fc34` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x7fc78](0x7fc78.c) | `FUN_0007fc78` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7fcb8](0x7fcb8.c) | `FUN_0007fcb8` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x7fcf4](0x7fcf4.c) | `FUN_0007fcf4` | 功能未能确认；检查条件 param\_1\[5\] == 0。 | 待确认 | — |
| [0x7fdd8](0x7fdd8.c) | `FUN_0007fdd8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x7fe5c](0x7fe5c.c) | `FUN_0007fe5c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x7fe94](0x7fe94.c) | `FUN_0007fe94` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x7ff8c](0x7ff8c.c) | `FUN_0007ff8c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00080014） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x800f8](0x800f8.c) | `FUN_000800f8` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x8012c](0x8012c.c) | `FUN_0008012c` | 功能未能确认；可见对 xmlOutputBufferWriteString、xmlBufWriteQuotedString 的调用。 | 待确认 | — |
| [0x802c0](0x802c0.c) | `FUN_000802c0` | 功能未能确认；可见对 xmlHasNsProp 的调用。 | 待确认 | — |
| [0x80308](0x80308.c) | `FUN_00080308` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0x80354](0x80354.c) | `FUN_00080354` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x80394](0x80394.c) | `FUN_00080394` | 功能未能确认；可见对 xmlOutputBufferWriteString、\_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x81218](0x81218.c) | `xmlC14NExecute` | 功能未能确认；可见对 xmlOutputBufferFlush 的调用。 | 待确认 | — |
| [0x813d0](0x813d0.c) | `xmlC14NDocSaveTo` | 将调用转交给 xmlC14NExecute。 | 已注释 | — |
| [0x813f4](0x813f4.c) | `xmlC14NDocDumpMemory` | 功能未能确认；可见对 xmlAllocOutputBuffer、xmlC14NExecute 的调用。 | 待确认 | — |
| [0x814b8](0x814b8.c) | `xmlC14NDocSave` | 功能未能确认；可见对 xmlOutputBufferCreateFilename、xmlC14NExecute 的调用。 | 待确认 | — |
| [0x81544](0x81544.c) | `FUN_00081544` | 功能未能确认；可见调用方 xmlStrstr。 | 待确认 | — |
| [0x8155c](0x8155c.c) | `FUN_0008155c` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x815a8](0x815a8.c) | `xmlStrndup` | 功能未能确认；可见对 xmlErrMemory、memcpy 的调用。 | 待确认 | — |
| [0x81600](0x81600.c) | `xmlStrdup` | 功能未能确认；可见对 xmlStrndup 的调用。 | 待确认 | — |
| [0x81608](0x81608.c) | `xmlCharStrndup` | 功能未能确认；可见对 xmlErrMemory 的调用。 | 待确认 | — |
| [0x81664](0x81664.c) | `xmlCharStrdup` | 功能未能确认；可见对 xmlCharStrndup 的调用。 | 待确认 | — |
| [0x81680](0x81680.c) | `xmlStrcmp` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x816b0](0x816b0.c) | `xmlStrEqual` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x816d8](0x816d8.c) | `xmlStrQEqual` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x81748](0x81748.c) | `xmlStrncmp` | 功能未能确认；可见对 SBORROW4、strncmp 的调用。 | 待确认 | — |
| [0x81770](0x81770.c) | `xmlStrcasecmp` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x817ac](0x817ac.c) | `xmlStrncasecmp` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x817f0](0x817f0.c) | `xmlStrchr` | 功能未能确认。 | 待确认 | — |
| [0x81808](0x81808.c) | `xmlStrstr` | 功能未能确认；可见对 SBORROW4、strncmp 的调用。 | 待确认 | — |
| [0x81854](0x81854.c) | `xmlStrcasestr` | 功能未能确认；可见对 xmlStrncasecmp 的调用。 | 待确认 | — |
| [0x818a8](0x818a8.c) | `xmlStrsub` | 功能未能确认；可见对 xmlStrndup 的调用。 | 待确认 | — |
| [0x818ec](0x818ec.c) | `xmlStrlen` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x818f4](0x818f4.c) | `xmlStrncat` | 功能未能确认；可见对 xmlStrndup、xmlErrMemory 的调用。 | 待确认 | — |
| [0x81978](0x81978.c) | `xmlStrncatNew` | 功能未能确认；可见对 xmlStrndup、xmlErrMemory 的调用。 | 待确认 | — |
| [0x81a20](0x81a20.c) | `xmlStrcat` | 功能未能确认；可见对 xmlStrndup、xmlStrncat 的调用。 | 待确认 | — |
| [0x81a4c](0x81a4c.c) | `xmlStrPrintf` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x81a88](0x81a88.c) | `xmlStrVPrintf` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x81ab0](0x81ab0.c) | `xmlUTF8Size` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x81ad8](0x81ad8.c) | `xmlUTF8Charcmp` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x81b20](0x81b20.c) | `xmlUTF8Strlen` | 功能未能确认；可见返回表达式 iVar2 + 1。 | 待确认 | — |
| [0x81b90](0x81b90.c) | `xmlGetUTF8Char` | 功能未能确认；检查 \*param\_1 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x81c74](0x81c74.c) | `xmlCheckUTF8` | 功能未能确认；检查 bVar3 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x81d1c](0x81d1c.c) | `xmlUTF8Strsize` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x81d2c](0x81d2c.c) | `xmlUTF8Strndup` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x81d94](0x81d94.c) | `xmlUTF8Strpos` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x81df8](0x81df8.c) | `xmlUTF8Strloc` | 功能未能确认；可见对 SBORROW4、strncmp 的调用。 | 待确认 | — |
| [0x81e80](0x81e80.c) | `xmlUTF8Strsub` | 功能未能确认；可见对 xmlUTF8Strndup 的调用。 | 待确认 | — |
| [0x81ed4](0x81ed4.c) | `xmlEscapeFormatString` | 功能未能确认；可见对 xmlErrMemory 的调用。 | 待确认 | — |
| [0x81f7c](0x81f7c.c) | `FUN_00081f7c` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x81fa0](0x81fa0.c) | `FUN_00081fa0` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x81fc8](0x81fc8.c) | `FUN_00081fc8` | 功能未能确认；可见调用方 xmlBufGrow。 | 待确认 | — |
| [0x820b4](0x820b4.c) | `xmlBufCreate` | 功能未能确认；可见对 \_\_xmlSimpleError、\_\_xmlDefaultBufferSize 的调用。 | 待确认 | — |
| [0x8214c](0x8214c.c) | `xmlBufCreateSize` | 功能未能确认；可见对 \_\_xmlSimpleError、\_\_xmlBufferAllocScheme 的调用。 | 待确认 | — |
| [0x821ec](0x821ec.c) | `xmlBufDetach` | 功能未能确认。 | 待确认 | — |
| [0x82210](0x82210.c) | `xmlBufCreateStatic` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x82280](0x82280.c) | `xmlBufGetAllocationScheme` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x8228c](0x8228c.c) | `xmlBufSetAllocationScheme` | 功能未能确认；检查条件 param\_1\[7\] == 0。 | 待确认 | — |
| [0x822c8](0x822c8.c) | `xmlBufFree` | 功能未能确认。 | 待确认 | — |
| [0x82320](0x82320.c) | `xmlBufEmpty` | 功能未能确认；检查条件 param\_1\[3\] == 2。 | 待确认 | — |
| [0x823b0](0x823b0.c) | `xmlBufShrink` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x8246c](0x8246c.c) | `xmlBufGrow` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x8249c](0x8249c.c) | `xmlBufInflate` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x824c0](0x824c0.c) | `xmlBufDump` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x82520](0x82520.c) | `xmlBufContent` | 功能未能确认。 | 待确认 | — |
| [0x82530](0x82530.c) | `xmlBufEnd` | 功能未能确认。 | 待确认 | — |
| [0x82568](0x82568.c) | `xmlBufAddLen` | 功能未能确认；检查条件 param\_2 &lt; 0x7fffffff。 | 待确认 | — |
| [0x825d8](0x825d8.c) | `xmlBufErase` | 功能未能确认。 | 待确认 | — |
| [0x82640](0x82640.c) | `xmlBufLength` | 功能未能确认。 | 待确认 | — |
| [0x82678](0x82678.c) | `xmlBufUse` | 功能未能确认。 | 待确认 | — |
| [0x826b0](0x826b0.c) | `xmlBufAvail` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x826f0](0x826f0.c) | `xmlBufIsEmpty` | 功能未能确认。 | 待确认 | — |
| [0x8272c](0x8272c.c) | `xmlBufResize` | 功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x828d0](0x828d0.c) | `xmlBufAdd` | 功能未能确认；可见对 xmlStrlen、xmlBufResize 的调用。 | 待确认 | — |
| [0x829b8](0x829b8.c) | `xmlBufAddHead` | 功能未能确认；可见对 xmlStrlen、memmove 的调用。 | 待确认 | — |
| [0x82b08](0x82b08.c) | `xmlBufCat` | 功能未能确认；可见对 xmlBufAdd 的调用。 | 待确认 | — |
| [0x82b5c](0x82b5c.c) | `xmlBufCCat` | 功能未能确认；可见对 xmlBufResize 的调用。 | 待确认 | — |
| [0x82c08](0x82c08.c) | `xmlBufWriteCHAR` | 功能未能确认；可见对 xmlBufCat 的调用。 | 待确认 | — |
| [0x82c54](0x82c54.c) | `xmlBufWriteChar` | 功能未能确认；可见对 xmlBufCCat 的调用。 | 待确认 | — |
| [0x82ca0](0x82ca0.c) | `xmlBufWriteQuotedString` | 功能未能确认；可见对 xmlStrchr、xmlBufCCat 的调用。 | 待确认 | — |
| [0x82da0](0x82da0.c) | `xmlBufFromBuffer` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x82e04](0x82e04.c) | `xmlBufBackToBuffer` | 功能未能确认；可见对 xmlBufFree 的调用。 | 待确认 | — |
| [0x82ea0](0x82ea0.c) | `xmlBufMergeBuffer` | 功能未能确认；可见对 xmlBufferFree、xmlBufAdd 的调用。 | 待确认 | — |
| [0x82ef8](0x82ef8.c) | `xmlBufResetInput` | 功能未能确认。 | 待确认 | — |
| [0x82f44](0x82f44.c) | `xmlBufGetInputBase` | 功能未能确认；检查条件 param\_1\[8\] == 0。 | 待确认 | — |
| [0x82fa4](0x82fa4.c) | `xmlBufSetInputBaseCur` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0xc 处的操作。 | 待确认 | — |
| [0x82ffc](0x82ffc.c) | `FUN_00082ffc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x83030](0x83030.c) | `FUN_00083030` | 功能未能确认；根据 \*param\_2 分派处理分支。 | 待确认 | — |
| [0x830d4](0x830d4.c) | `FUN_000830d4` | 功能未能确认；根据 \*param\_2 分派处理分支。 | 待确认 | — |
| [0x83190](0x83190.c) | `FUN_00083190` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x831d8](0x831d8.c) | `FUN_000831d8` | 功能未能确认；可见调用方 xmlNewAutomata。 | 待确认 | — |
| [0x83234](0x83234.c) | `FUN_00083234` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x832d4](0x832d4.c) | `FUN_000832d4` | 功能未能确认；可见调用方 xmlAutomataNewTransition。 | 待确认 | — |
| [0x8332c](0x8332c.c) | `FUN_0008332c` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x833c8](0x833c8.c) | `FUN_000833c8` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x8341c](0x8341c.c) | `FUN_0008341c` | 功能未能确认；可见将 8 写入 param\_2 偏移 0x14 处的操作。 | 待确认 | — |
| [0x835dc](0x835dc.c) | `FUN_000835dc` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x83614](0x83614.c) | `FUN_00083614` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x83650](0x83650.c) | `FUN_00083650` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x8368c](0x8368c.c) | `FUN_0008368c` | 功能未能确认；函数体调用了 FUN\_0008368c、FUN\_0008341c。 | 待确认 | — |
| [0x83760](0x83760.c) | `FUN_00083760` | 功能未能确认；可见将 0x5aa 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x83810](0x83810.c) | `FUN_00083810` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x83c80](0x83c80.c) | `FUN_00083c80` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x83d30](0x83d30.c) | `FUN_00083d30` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x83d78](0x83d78.c) | `FUN_00083d78` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x83e88](0x83e88.c) | `FUN_00083e88` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x841dc](0x841dc.c) | `FUN_000841dc` | 功能未能确认；可见对 xmlBufferWriteChar、xmlBufferWriteCHAR 的调用。 | 待确认 | — |
| [0x8435c](0x8435c.c) | `FUN_0008435c` | 功能未能确认；可见调用方 xmlRegFreeRegexp。 | 待确认 | — |
| [0x843f0](0x843f0.c) | `FUN_000843f0` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x8446c](0x8446c.c) | `FUN_0008446c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x844cc](0x844cc.c) | `FUN_000844cc` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x84608](0x84608.c) | `FUN_00084608` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x84684](0x84684.c) | `FUN_00084684` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x84984](0x84984.c) | `FUN_00084984` | 功能未能确认；可见将 0x5aa 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x84a9c](0x84a9c.c) | `FUN_00084a9c` | 功能未能确认；可见对 xmlStrndup 的调用。 | 待确认 | — |
| [0x84d84](0x84d84.c) | `FUN_00084d84` | 功能未能确认；可见将 0x5aa 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x84f90](0x84f90.c) | `FUN_00084f90` | 功能未能确认；可见对 xmlStringCurrentChar 的调用。 | 待确认 | — |
| [0x8517c](0x8517c.c) | `FUN_0008517c` | 功能未能确认；可见将 2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x85200](0x85200.c) | `FUN_00085200` | 功能未能确认；可见向文件流写入数据、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x8526c](0x8526c.c) | `FUN_0008526c` | 功能未能确认；可见对 xmlStrEqual、fwrite 的调用。 | 待确认 | — |
| [0x858a4](0x858a4.c) | `FUN_000858a4` | 功能未能确认；可见对 xmlCharInRange、xmlUCSIsCatNd 的调用。 | 待确认 | — |
| [0x85d38](0x85d38.c) | `FUN_00085d38` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x85e78](0x85e78.c) | `FUN_00085e78` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x86290](0x86290.c) | `FUN_00086290` | 功能未能确认；可见将 2 写入 param\_2 偏移 8 处的操作。 | 待确认 | — |
| [0x8630c](0x8630c.c) | `FUN_0008630c` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x8651c](0x8651c.c) | `FUN_0008651c` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x86a38](0x86a38.c) | `FUN_00086a38` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x86ab0](0x86ab0.c) | `FUN_00086ab0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x86b24](0x86b24.c) | `FUN_00086b24` | 功能未能确认；可见对 xmlStringCurrentChar 的调用。 | 待确认 | — |
| [0x86db0](0x86db0.c) | `xmlRegNewExecCtxt` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x86e90](0x86e90.c) | `xmlRegFreeExecCtxt` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x86f28](0x86f28.c) | `xmlRegExecPushString` | 将调用转交给 FUN\_0008526c，不传入参数。 | 已注释 | — |
| [0x86f30](0x86f30.c) | `xmlRegExecPushString2` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x87020](0x87020.c) | `xmlRegExecNextValues` | 将调用转交给 FUN\_00083e88。 | 已注释 | — |
| [0x8703c](0x8703c.c) | `xmlRegExecErrInfo` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x87070](0x87070.c) | `xmlRegexpPrint` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 待确认 | — |
| [0x87580](0x87580.c) | `xmlRegexpExec` | 功能未能确认；可见对 fwrite、xmlStringCurrentChar 的调用。 | 待确认 | — |
| [0x87a24](0x87a24.c) | `xmlRegFreeRegexp` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x87ad4](0x87ad4.c) | `xmlNewAutomata` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x87b20](0x87b20.c) | `FUN_00087b20` | 功能未能确认；可见对 xmlNewAutomata 的调用。 | 待确认 | — |
| [0x87b90](0x87b90.c) | `xmlRegexpIsDeterminist` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x87ba4](0x87ba4.c) | `FUN_00087ba4` | 功能未能确认；可见对 xmlStrEqual、xmlStrdup 的调用。 | 待确认 | — |
| [0x880a8](0x880a8.c) | `xmlRegexpCompile` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x8812c](0x8812c.c) | `xmlFreeAutomata` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x88134](0x88134.c) | `xmlAutomataSetFlags` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x88140](0x88140.c) | `xmlAutomataGetInitState` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x88148](0x88148.c) | `xmlAutomataSetFinalState` | 功能未能确认。 | 待确认 | — |
| [0x88164](0x88164.c) | `xmlAutomataNewTransition` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x881c8](0x881c8.c) | `xmlAutomataNewTransition2` | 功能未能确认；可见对 xmlStrdup、strlen 的调用。 | 待确认 | — |
| [0x882b8](0x882b8.c) | `xmlAutomataNewNegTrans` | 功能未能确认；可见对 xmlStrdup、strlen 的调用。 | 待确认 | — |
| [0x883cc](0x883cc.c) | `xmlAutomataNewCountTrans2` | 功能未能确认；可见对 xmlStrdup、strlen 的调用。 | 待确认 | — |
| [0x88544](0x88544.c) | `xmlAutomataNewCountTrans` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x88644](0x88644.c) | `xmlAutomataNewOnceTrans2` | 功能未能确认；可见对 xmlStrdup、strlen 的调用。 | 待确认 | — |
| [0x8878c](0x8878c.c) | `xmlAutomataNewOnceTrans` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x88848](0x88848.c) | `xmlAutomataNewState` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x88864](0x88864.c) | `xmlAutomataNewEpsilon` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x88888](0x88888.c) | `xmlAutomataNewAllTrans` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x88908](0x88908.c) | `xmlAutomataNewCounter` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x88934](0x88934.c) | `xmlAutomataNewCountedTrans` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x8895c](0x8895c.c) | `xmlAutomataNewCounterTrans` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x88984](0x88984.c) | `xmlAutomataCompile` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x889a8](0x889a8.c) | `xmlAutomataIsDeterminist` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x889c0](0x889c0.c) | `xmlExpNewCtxt` | 功能未能确认；可见对 xmlDictCreate、xmlDictReference 的调用。 | 待确认 | — |
| [0x88a74](0x88a74.c) | `xmlExpFreeCtxt` | 功能未能确认；可见对 xmlDictFree 的调用。 | 待确认 | — |
| [0x88aa4](0x88aa4.c) | `xmlExpFree` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x88b40](0x88b40.c) | `FUN_00088b40` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x88f2c](0x88f2c.c) | `FUN_00088f2c` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x89078](0x89078.c) | `FUN_00089078` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x89104](0x89104.c) | `FUN_00089104` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x89190](0x89190.c) | `FUN_00089190` | 功能未能确认；可见对 xmlDictLookup、xmlExpFree 的调用。 | 待确认 | — |
| [0x89544](0x89544.c) | `FUN_00089544` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x89c28](0x89c28.c) | `xmlExpRef` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x89c34](0x89c34.c) | `xmlExpNewAtom` | 功能未能确认；可见对 xmlDictLookup 的调用。 | 待确认 | — |
| [0x89c70](0x89c70.c) | `xmlExpNewOr` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x89cb0](0x89cb0.c) | `xmlExpNewSeq` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x89cf0](0x89cf0.c) | `xmlExpNewRange` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x89d3c](0x89d3c.c) | `xmlExpGetLanguage` | 功能未能确认；函数体调用了 FUN\_00083030。 | 待确认 | — |
| [0x89d70](0x89d70.c) | `xmlExpGetStart` | 功能未能确认；函数体调用了 FUN\_000830d4。 | 待确认 | — |
| [0x89da4](0x89da4.c) | `xmlExpIsNillable` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x89db4](0x89db4.c) | `xmlExpStringDerive` | 功能未能确认；可见对 xmlDictExists 的调用。 | 待确认 | — |
| [0x89e0c](0x89e0c.c) | `xmlExpExpDerive` | 功能未能确认；函数体调用了 FUN\_00089544。 | 待确认 | — |
| [0x89e6c](0x89e6c.c) | `xmlExpSubsume` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x89f08](0x89f08.c) | `xmlExpParse` | 功能未能确认；可见对 xmlExpFree 的调用。 | 待确认 | — |
| [0x89f5c](0x89f5c.c) | `xmlExpDump` | 功能未能确认；函数体调用了 FUN\_000841dc。 | 待确认 | — |
| [0x89f70](0x89f70.c) | `xmlExpMaxToken` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x89f7c](0x89f7c.c) | `xmlExpCtxtNbNodes` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x89f88](0x89f88.c) | `xmlExpCtxtNbCons` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x89f94](0x89f94.c) | `FUN_00089f94` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x8a0a0](0x8a0a0.c) | `FUN_0008a0a0` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x8a0f4](0x8a0f4.c) | `FUN_0008a0f4` | 功能未能确认；检查条件 param\_2 == 0x10。 | 待确认 | — |
| [0x8a1b8](0x8a1b8.c) | `FUN_0008a1b8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x8a1fc](0x8a1fc.c) | `FUN_0008a1fc` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x8a270](0x8a270.c) | `FUN_0008a270` | 功能未能确认；函数体调用了 FUN\_0008a270。 | 待确认 | — |
| [0x8a2a4](0x8a2a4.c) | `FUN_0008a2a4` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x8a340](0x8a340.c) | `FUN_0008a340` | 功能未能确认。 | 待确认 | — |
| [0x8a538](0x8a538.c) | `FUN_0008a538` | 功能未能确认；可见对 xmlSchemaFreeValue 的调用。 | 待确认 | — |
| [0x8a560](0x8a560.c) | `FUN_0008a560` | 功能未能确认；可见对 xmlHashFree、xmlDictFree 的调用。 | 待确认 | — |
| [0x8a5d4](0x8a5d4.c) | `FUN_0008a5d4` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8a670](0x8a670.c) | `FUN_0008a670` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8a730](0x8a730.c) | `FUN_0008a730` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0x8a7a0](0x8a7a0.c) | `FUN_0008a7a0` | 功能未能确认；可见对 fputs、fwrite 的调用。 | 待确认 | — |
| [0x8a954](0x8a954.c) | `FUN_0008a954` | 功能未能确认；根据 uVar3 分派处理分支。 | 待确认 | — |
| [0x8aa18](0x8aa18.c) | `FUN_0008aa18` | 功能未能确认；可见对 xmlStrcat 的调用。 | 待确认 | — |
| [0x8aaa4](0x8aaa4.c) | `FUN_0008aaa4` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x8aad0](0x8aad0.c) | `FUN_0008aad0` | 功能未能确认；可见对 xmlStrEqual、xmlHashLookup 的调用。 | 待确认 | — |
| [0x8ab34](0x8ab34.c) | `FUN_0008ab34` | 功能未能确认；可见对 xmlStrEqual、xmlHashLookup 的调用。 | 待确认 | — |
| [0x8ab98](0x8ab98.c) | `FUN_0008ab98` | 功能未能确认；可见对 xmlStrEqual、xmlHashLookup 的调用。 | 待确认 | — |
| [0x8abfc](0x8abfc.c) | `FUN_0008abfc` | 功能未能确认；可见对 xmlSchemaGetValType、xmlSchemaGetBuiltInType 的调用。 | 待确认 | — |
| [0x8acc8](0x8acc8.c) | `FUN_0008acc8` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0x8aec8](0x8aec8.c) | `FUN_0008aec8` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x8b0a8](0x8b0a8.c) | `FUN_0008b0a8` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x8b100](0x8b100.c) | `FUN_0008b100` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x8b11c](0x8b11c.c) | `FUN_0008b11c` | 功能未能确认；可见对 xmlSchemaValueGetNext、xmlSchemaGetValType 的调用。 | 待确认 | — |
| [0x8b290](0x8b290.c) | `FUN_0008b290` | 功能未能确认；可见对 xmlStrEqual、xmlSchemaGetPredefinedType 的调用。 | 待确认 | — |
| [0x8b314](0x8b314.c) | `FUN_0008b314` | 功能未能确认；可见对 xmlAutomataNewState、xmlHashLookup2 的调用。 | 待确认 | — |
| [0x8b504](0x8b504.c) | `FUN_0008b504` | 功能未能确认；可见对 xmlFreeStreamCtxt 的调用。 | 待确认 | — |
| [0x8b55c](0x8b55c.c) | `FUN_0008b55c` | 功能未能确认。 | 待确认 | — |
| [0x8b58c](0x8b58c.c) | `FUN_0008b58c` | 功能未能确认；可见调用方 xmlSchemaFreeWildcard。 | 待确认 | — |
| [0x8b5c8](0x8b5c8.c) | `FUN_0008b5c8` | 功能未能确认。 | 待确认 | — |
| [0x8b5f4](0x8b5f4.c) | `FUN_0008b5f4` | 功能未能确认；检查条件 \*param\_1 == 7。 | 待确认 | — |
| [0x8b68c](0x8b68c.c) | `FUN_0008b68c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x8b6c0](0x8b6c0.c) | `FUN_0008b6c0` | 功能未能确认；函数体调用了 FUN\_0008b6c0。 | 待确认 | — |
| [0x8b738](0x8b738.c) | `FUN_0008b738` | 功能未能确认；检查 uVar2 与掩码 0x40 按位与的结果是否为零。 | 待确认 | — |
| [0x8b784](0x8b784.c) | `FUN_0008b784` | 功能未能确认；可见对 xmlSchemaWhiteSpaceReplace、xmlSchemaCollapseString 的调用。 | 待确认 | — |
| [0x8b7ac](0x8b7ac.c) | `FUN_0008b7ac` | 功能未能确认；可见对 xmlSchemaFreeValue、xmlRegFreeExecCtxt 的调用。 | 待确认 | — |
| [0x8b924](0x8b924.c) | `FUN_0008b924` | 功能未能确认；可见对 xmlSchemaFreeValue 的调用。 | 待确认 | — |
| [0x8baf0](0x8baf0.c) | `FUN_0008baf0` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8bb3c](0x8bb3c.c) | `FUN_0008bb3c` | 功能未能确认；函数体调用了 FUN\_0008baf0、FUN\_0008a670。 | 待确认 | — |
| [0x8bb64](0x8bb64.c) | `FUN_0008bb64` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8bc10](0x8bc10.c) | `FUN_0008bc10` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlDictReference 的调用。 | 待确认 | — |
| [0x8bcc8](0x8bcc8.c) | `FUN_0008bcc8` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8bd30](0x8bd30.c) | `FUN_0008bd30` | 功能未能确认；可见对 xmlDictReference、xmlDictLookup 的调用。 | 待确认 | — |
| [0x8bd5c](0x8bd5c.c) | `FUN_0008bd5c` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8bde0](0x8bde0.c) | `FUN_0008bde0` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8bebc](0x8bebc.c) | `FUN_0008bebc` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8bf44](0x8bf44.c) | `FUN_0008bf44` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8bfc0](0x8bfc0.c) | `FUN_0008bfc0` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8c040](0x8c040.c) | `FUN_0008c040` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8c08c](0x8c08c.c) | `FUN_0008c08c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x24 处的操作。 | 待确认 | — |
| [0x8c128](0x8c128.c) | `FUN_0008c128` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8c1a4](0x8c1a4.c) | `FUN_0008c1a4` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8c218](0x8c218.c) | `FUN_0008c218` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8c318](0x8c318.c) | `FUN_0008c318` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8c368](0x8c368.c) | `FUN_0008c368` | 功能未能确认；可见对 xmlNodeGetContent、fwrite 的调用。 | 待确认 | — |
| [0x8c3c8](0x8c3c8.c) | `FUN_0008c3c8` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 待确认 | — |
| [0x8c8a4](0x8c8a4.c) | `FUN_0008c8a4` | 功能未能确认；可见对 xmlNodeGetContent、xmlStrdup 的调用。 | 待确认 | — |
| [0x8c8ec](0x8c8ec.c) | `FUN_0008c8ec` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x8c92c](0x8c92c.c) | `FUN_0008c92c` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x8c970](0x8c970.c) | `FUN_0008c970` | 功能未能确认；可见对 xmlStrEqual、xmlHashLookup 的调用。 | 待确认 | — |
| [0x8ca08](0x8ca08.c) | `FUN_0008ca08` | 功能未能确认；可见对 xmlDictReference、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8ca64](0x8ca64.c) | `FUN_0008ca64` | 功能未能确认；可见对 xmlGetNoNsProp、xmlDictLookup 的调用。 | 待确认 | — |
| [0x8caa0](0x8caa0.c) | `FUN_0008caa0` | 功能未能确认；可见对 xmlNodeGetBase、xmlBuildURI 的调用。 | 待确认 | — |
| [0x8cb0c](0x8cb0c.c) | `FUN_0008cb0c` | 功能未能确认。 | 待确认 | — |
| [0x8cb3c](0x8cb3c.c) | `FUN_0008cb3c` | 功能未能确认；可见对 xmlStrEqual、xmlStrndup 的调用。 | 待确认 | — |
| [0x8ccec](0x8ccec.c) | `FUN_0008ccec` | 功能未能确认；函数体调用了 FUN\_0008acc8、FUN\_0008a730。 | 待确认 | — |
| [0x8cd6c](0x8cd6c.c) | `FUN_0008cd6c` | 功能未能确认；可见对 xmlStrcat、xmlStrdup 的调用。 | 待确认 | — |
| [0x8cfe8](0x8cfe8.c) | `FUN_0008cfe8` | 功能未能确认；可见对 xmlStrcat 的调用。 | 待确认 | — |
| [0x8d070](0x8d070.c) | `FUN_0008d070` | 功能未能确认；可见对 xmlStrcat、xmlStrdup 的调用。 | 待确认 | — |
| [0x8d204](0x8d204.c) | `FUN_0008d204` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0x8d2a4](0x8d2a4.c) | `FUN_0008d2a4` | 功能未能确认；可见对 xmlStrcat 的调用。 | 待确认 | — |
| [0x8d314](0x8d314.c) | `FUN_0008d314` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0x8d374](0x8d374.c) | `FUN_0008d374` | 功能未能确认；可见对 xmlStrcat、xmlStrdup 的调用。 | 待确认 | — |
| [0x8d61c](0x8d61c.c) | `FUN_0008d61c` | 功能未能确认；可见对 xmlValidateQName、xmlSchemaGetBuiltInType 的调用。 | 待确认 | — |
| [0x8d750](0x8d750.c) | `FUN_0008d750` | 功能未能确认；函数体调用了 FUN\_0008c8a4、FUN\_0008d61c。 | 待确认 | — |
| [0x8d77c](0x8d77c.c) | `FUN_0008d77c` | 功能未能确认；函数体调用了 FUN\_0008aaa4、FUN\_0008d750。 | 待确认 | — |
| [0x8d7ac](0x8d7ac.c) | `FUN_0008d7ac` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x8d8ec](0x8d8ec.c) | `FUN_0008d8ec` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x8da00](0x8da00.c) | `FUN_0008da00` | 功能未能确认；可见对 xmlNodeGetContent、xmlStrEqual 的调用。 | 待确认 | — |
| [0x8da9c](0x8da9c.c) | `FUN_0008da9c` | 功能未能确认；可见对 xmlStrEqual、xmlSchemaGetBuiltInType 的调用。 | 待确认 | — |
| [0x8db38](0x8db38.c) | `FUN_0008db38` | 功能未能确认；可见对 xmlNodeGetContent、xmlValidateNCName 的调用。 | 待确认 | — |
| [0x8dc04](0x8dc04.c) | `FUN_0008dc04` | 功能未能确认；函数体调用了 FUN\_0008aaa4、FUN\_0008db38。 | 待确认 | — |
| [0x8dc28](0x8dc28.c) | `FUN_0008dc28` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0x8dcbc](0x8dcbc.c) | `FUN_0008dcbc` | 将调用转交给 FUN\_0008dc28，不传入参数。 | 已注释 | — |
| [0x8dcd0](0x8dcd0.c) | `FUN_0008dcd0` | 功能未能确认；可见对 xmlSearchNs、xmlTextReaderLookupNamespace 的调用。 | 待确认 | — |
| [0x8dda8](0x8dda8.c) | `FUN_0008dda8` | 功能未能确认；可见对 xmlValidateQName、xmlSplitQName2 的调用。 | 待确认 | — |
| [0x8ded4](0x8ded4.c) | `FUN_0008ded4` | 功能未能确认；检查 uVar3 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x8dfb8](0x8dfb8.c) | `FUN_0008dfb8` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8e0dc](0x8e0dc.c) | `FUN_0008e0dc` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8e1ec](0x8e1ec.c) | `FUN_0008e1ec` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x8e77c](0x8e77c.c) | `FUN_0008e77c` | 功能未能确认；函数体调用了 FUN\_0008e1ec。 | 待确认 | — |
| [0x8e7b8](0x8e7b8.c) | `FUN_0008e7b8` | 功能未能确认；可见对 xmlStrcat、xmlStrdup 的调用。 | 待确认 | — |
| [0x8ebfc](0x8ebfc.c) | `FUN_0008ebfc` | 功能未能确认；可见对 software\_udf、xmlSchemaValidateLengthFacetWhtsp 的调用。 | 待确认 | — |
| [0x8ef6c](0x8ef6c.c) | `FUN_0008ef6c` | 功能未能确认；可见对 xmlAutomataNewState、xmlAutomataNewTransition2 的调用。 | 待确认 | — |
| [0x8f714](0x8f714.c) | `FUN_0008f714` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlFreeStreamCtxt 的调用。 | 待确认 | — |
| [0x8f7d0](0x8f7d0.c) | `FUN_0008f7d0` | 功能未能确认；可见对 xmlStreamPush、xmlStreamPushAttr 的调用。 | 待确认 | — |
| [0x8f928](0x8f928.c) | `FUN_0008f928` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x8fa80](0x8fa80.c) | `FUN_0008fa80` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0x8fb80](0x8fb80.c) | `FUN_0008fb80` | 功能未能确认；可见对 xmlSchemaValPredefTypeNode 的调用。 | 待确认 | — |
| [0x8fc5c](0x8fc5c.c) | `FUN_0008fc5c` | 功能未能确认；函数体调用了 FUN\_0008c8a4、FUN\_0008fb80。 | 待确认 | — |
| [0x8fca4](0x8fca4.c) | `FUN_0008fca4` | 功能未能确认；检查条件 \*param\_4 == 1。 | 待确认 | — |
| [0x8fd38](0x8fd38.c) | `FUN_0008fd38` | 功能未能确认；可见对 xmlStrEqual、xmlStrndup 的调用。 | 待确认 | — |
| [0x8ffb0](0x8ffb0.c) | `FUN_0008ffb0` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0x90578](0x90578.c) | `FUN_00090578` | 功能未能确认；函数体调用了 FUN\_0008ffb0、FUN\_0008b0a8。 | 待确认 | — |
| [0x905c8](0x905c8.c) | `FUN_000905c8` | 功能未能确认；检查条件 param\_8 == 0。 | 待确认 | — |
| [0x90660](0x90660.c) | `FUN_00090660` | 功能未能确认；可见对 xmlSchemaGetBuiltInType 的调用。 | 待确认 | — |
| [0x90734](0x90734.c) | `FUN_00090734` | 功能未能确认；函数体调用了 FUN\_0008ffb0、FUN\_0008d314。 | 待确认 | — |
| [0x9079c](0x9079c.c) | `FUN_0009079c` | 功能未能确认；函数体调用了 FUN\_0008aaa4、FUN\_00090734。 | 待确认 | — |
| [0x9081c](0x9081c.c) | `FUN_0009081c` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x908ac](0x908ac.c) | `FUN_000908ac` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlStrEqual 的调用。 | 待确认 | — |
| [0x90b68](0x90b68.c) | `FUN_00090b68` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x90c7c](0x90c7c.c) | `FUN_00090c7c` | 功能未能确认；函数体调用了 FUN\_0008ffb0、FUN\_0008d314。 | 待确认 | — |
| [0x90ce4](0x90ce4.c) | `FUN_00090ce4` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0x90d90](0x90d90.c) | `FUN_00090d90` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x90e44](0x90e44.c) | `FUN_00090e44` | 功能未能确认；函数体调用了 FUN\_0008a0a0、FUN\_00090ce4。 | 待确认 | — |
| [0x90ea8](0x90ea8.c) | `FUN_00090ea8` | 功能未能确认；函数体调用了 FUN\_00090ce4、FUN\_00090ea8。 | 待确认 | — |
| [0x90f50](0x90f50.c) | `FUN_00090f50` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0x91054](0x91054.c) | `FUN_00091054` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x91330](0x91330.c) | `FUN_00091330` | 功能未能确认；函数体调用了 FUN\_0008ffb0、FUN\_0008a2a4。 | 待确认 | — |
| [0x9138c](0x9138c.c) | `FUN_0009138c` | 功能未能确认；可见对 xmlStrcat 的调用。 | 待确认 | — |
| [0x91450](0x91450.c) | `FUN_00091450` | 功能未能确认；可见对 xmlStrcat 的调用。 | 待确认 | — |
| [0x91508](0x91508.c) | `FUN_00091508` | 功能未能确认；可见对 xmlSchemaFreeValue、xmlStrndup 的调用。 | 待确认 | — |
| [0x91c38](0x91c38.c) | `FUN_00091c38` | 功能未能确认；函数体调用了 FUN\_00091508。 | 待确认 | — |
| [0x91c70](0x91c70.c) | `FUN_00091c70` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x91d24](0x91d24.c) | `FUN_00091d24` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x91ee8](0x91ee8.c) | `FUN_00091ee8` | 功能未能确认；可见对 xmlStrEqual、xmlSchemaGetBuiltInType 的调用。 | 待确认 | — |
| [0x92268](0x92268.c) | `FUN_00092268` | 功能未能确认；可见对 xmlHashCreateDict、xmlHashAddEntry 的调用。 | 待确认 | — |
| [0x92494](0x92494.c) | `FUN_00092494` | 功能未能确认；可见对 xmlStreamPop、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x92cf4](0x92cf4.c) | `FUN_00092cf4` | 功能未能确认；可见对 xmlRegNewExecCtxt、xmlRegExecNextValues 的调用。 | 待确认 | — |
| [0x93c14](0x93c14.c) | `FUN_00093c14` | 功能未能确认；可见对 xmlStrdup、xmlStrndup 的调用。 | 待确认 | — |
| [0x93dbc](0x93dbc.c) | `FUN_00093dbc` | 功能未能确认；可见对 xmlStopParser 的调用。 | 待确认 | — |
| [0x93e54](0x93e54.c) | `FUN_00093e54` | 功能未能确认；可见对 xmlStopParser 的调用。 | 待确认 | — |
| [0x93f18](0x93f18.c) | `xmlSchemaNewFacet` | 功能未能确认。 | 待确认 | — |
| [0x93f48](0x93f48.c) | `xmlSchemaFreeWildcard` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x93f8c](0x93f8c.c) | `xmlSchemaFreeFacet` | 功能未能确认；可见对 xmlSchemaFreeValue、xmlRegFreeRegexp 的调用。 | 待确认 | — |
| [0x93fc8](0x93fc8.c) | `FUN_00093fc8` | 功能未能确认；可见对 xmlStrEqual、xmlSchemaNewFacet 的调用。 | 待确认 | — |
| [0x94c98](0x94c98.c) | `FUN_00094c98` | 功能未能确认；可见对 xmlStrEqual、xmlSchemaGetBuiltInType 的调用。 | 待确认 | — |
| [0x95640](0x95640.c) | `FUN_00095640` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x96198](0x96198.c) | `FUN_00096198` | 功能未能确认；可见对 xmlSchemaGetBuiltInType、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x96424](0x96424.c) | `FUN_00096424` | 功能未能确认；可见对 xmlSchemaGetBuiltInType、xmlStrEqual 的调用。 | 待确认 | — |
| [0x96d98](0x96d98.c) | `FUN_00096d98` | 功能未能确认；可见对 xmlStrEqual、xmlSchemaGetBuiltInType 的调用。 | 待确认 | — |
| [0x977f0](0x977f0.c) | `FUN_000977f0` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x98048](0x98048.c) | `FUN_00098048` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0x98340](0x98340.c) | `FUN_00098340` | 功能未能确认；可见对 xmlSchemaGetBuiltInType、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0x985e0](0x985e0.c) | `FUN_000985e0` | 功能未能确认；函数体调用了 FUN\_000977f0。 | 待确认 | — |
| [0x9860c](0x9860c.c) | `xmlSchemaFreeType` | 功能未能确认；可见对 xmlSchemaFreeFacet、xmlRegFreeRegexp 的调用。 | 待确认 | — |
| [0x98688](0x98688.c) | `FUN_00098688` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlSchemaFreeWildcard 的调用。 | 待确认 | — |
| [0x98880](0x98880.c) | `xmlSchemaFree` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0x98964](0x98964.c) | `FUN_00098964` | 功能未能确认；可见对 xmlFreeDoc、xmlSchemaFree 的调用。 | 待确认 | — |
| [0x98a08](0x98a08.c) | `FUN_00098a08` | 功能未能确认；可见对 xmlDocGetRootElement、xmlStrEqual 的调用。 | 待确认 | — |
| [0x991b4](0x991b4.c) | `FUN_000991b4` | 功能未能确认；可见对 xmlSchemaFree、xmlSchemaFreeValue 的调用。 | 待确认 | — |
| [0x99380](0x99380.c) | `xmlSchemaDump` | 功能未能确认；可见对 fwrite、fputs 的调用。 | 待确认 | — |
| [0x99434](0x99434.c) | `xmlSchemaNewParserCtxt` | 功能未能确认；可见对 xmlDictCreate、xmlDictLookup 的调用。 | 待确认 | — |
| [0x9945c](0x9945c.c) | `FUN_0009945c` | 功能未能确认；可见对 xmlHashScan、xmlSchemaNewParserCtxt 的调用。 | 待确认 | — |
| [0x9952c](0x9952c.c) | `xmlSchemaNewMemParserCtxt` | 功能未能确认；可见对 xmlDictCreate 的调用。 | 待确认 | — |
| [0x99554](0x99554.c) | `xmlSchemaNewDocParserCtxt` | 功能未能确认；可见对 xmlDictCreate 的调用。 | 待确认 | — |
| [0x99574](0x99574.c) | `xmlSchemaSetParserErrors` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x99598](0x99598.c) | `xmlSchemaSetParserStructuredErrors` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x995bc](0x995bc.c) | `xmlSchemaGetParserErrors` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x995fc](0x995fc.c) | `xmlSchemaNewValidCtxt` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlDictCreate 的调用。 | 待确认 | — |
| [0x9965c](0x9965c.c) | `xmlSchemaValidateSetFilename` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0x9968c](0x9968c.c) | `xmlSchemaFreeValidCtxt` | 功能未能确认；可见对 xmlSchemaFreeValue、xmlSchemaFreeParserCtxt 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000997c8） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x997f0](0x997f0.c) | `xmlSchemaFreeParserCtxt` | 功能未能确认；可见对 xmlFreeDoc、xmlSchemaFreeValidCtxt 的调用。 | 待确认 | — |
| [0x99864](0x99864.c) | `xmlSchemaCheckFacet` | 功能未能确认；可见对 xmlSchemaNewParserCtxt、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0x99b70](0x99b70.c) | `FUN_00099b70` | 功能未能确认；可见对 xmlSchemaIsBuiltInTypeFacet、xmlSchemaCompareValues 的调用。 | 待确认 | — |
| [0x9b09c](0x9b09c.c) | `FUN_0009b09c` | 功能未能确认；可见将 1 写入 iVar6 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x9bf60](0x9bf60.c) | `FUN_0009bf60` | 功能未能确认；检查条件 \*param\_2 != 1。 | 待确认 | — |
| [0x9bfc0](0x9bfc0.c) | `FUN_0009bfc0` | 功能未能确认；函数体调用了 FUN\_0009bf60、FUN\_0009bfc0。 | 待确认 | — |
| [0x9c094](0x9c094.c) | `FUN_0009c094` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x9c608](0x9c608.c) | `FUN_0009c608` | 功能未能确认；检查条件 \*param\_2 == 1。 | 待确认 | — |
| [0x9c678](0x9c678.c) | `FUN_0009c678` | 功能未能确认；可见对 xmlHasProp、xmlHashCreateDict 的调用。 | 待确认 | — |
| [0x9cbc4](0x9cbc4.c) | `FUN_0009cbc4` | 功能未能确认；可见对 xmlValidateQName、xmlSplitQName2 的调用。 | 待确认 | — |
| [0x9cdac](0x9cdac.c) | `FUN_0009cdac` | 功能未能确认；可见对 xmlStrEqual、xmlHashLookup 的调用。 | 待确认 | — |
| [0x9de7c](0x9de7c.c) | `FUN_0009de7c` | 功能未能确认；可见对 xmlSchemaFreeParserCtxt 的调用。 | 待确认 | — |
| [0x9df78](0x9df78.c) | `FUN_0009df78` | 功能未能确认；可见对 xmlStrEqual、xmlSchemaGetBuiltInType 的调用。 | 待确认 | — |
| [0x9e568](0x9e568.c) | `FUN_0009e568` | 功能未能确认；可见对 xmlStrEqual、xmlDocGetRootElement 的调用。 | 待确认 | — |
| [0x9f338](0x9f338.c) | `xmlSchemaParse` | 功能未能确认；可见对 xmlSchemaInitTypes、xmlSchemaFree 的调用。 | 待确认 | — |
| [0x9f478](0x9f478.c) | `FUN_0009f478` | 功能未能确认；可见对 xmlDictLookup、xmlHashScan 的调用。 | 待确认 | — |
| [0xa0948](0xa0948.c) | `FUN_000a0948` | 功能未能确认；可见对 xmlParseDocument、xmlDocGetRootElement 的调用。 | 待确认 | — |
| [0xa0c14](0xa0c14.c) | `FUN_000a0c14` | 功能未能确认；可见对 xmlSAX2GetLineNumber、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0xa0e1c](0xa0e1c.c) | `FUN_000a0e1c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa0e80](0xa0e80.c) | `xmlSchemaIsValid` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa0e94](0xa0e94.c) | `xmlSchemaSetValidErrors` | 功能未能确认；可见对 xmlSchemaSetParserErrors 的调用。 | 待确认 | — |
| [0xa0eb0](0xa0eb0.c) | `xmlSchemaSetValidStructuredErrors` | 功能未能确认；可见对 xmlSchemaSetParserStructuredErrors 的调用。 | 待确认 | — |
| [0xa0ed0](0xa0ed0.c) | `xmlSchemaGetValidErrors` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa0f10](0xa0f10.c) | `xmlSchemaSetValidOptions` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0xa0f34](0xa0f34.c) | `xmlSchemaValidCtxtGetOptions` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa0f40](0xa0f40.c) | `xmlSchemaValidateOneElement` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0xa0f64](0xa0f64.c) | `xmlSchemaValidateDoc` | 功能未能确认；可见对 xmlDocGetRootElement 的调用。 | 待确认 | — |
| [0xa0fb8](0xa0fb8.c) | `xmlSchemaSAXPlug` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0xa1278](0xa1278.c) | `xmlSchemaSAXUnplug` | 功能未能确认；函数体调用了 FUN\_000991b4。 | 待确认 | — |
| [0xa12c8](0xa12c8.c) | `xmlSchemaValidateSetLocator` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc4 处的操作。 | 待确认 | — |
| [0xa12d0](0xa12d0.c) | `xmlSchemaValidateStream` | 功能未能确认；可见对 xmlNewParserCtxt、xmlNewIOInputStream 的调用。 | 待确认 | — |
| [0xa1390](0xa1390.c) | `xmlSchemaValidateFile` | 功能未能确认；可见对 xmlParserInputBufferCreateFilename、xmlSchemaValidateStream 的调用。 | 待确认 | — |
| [0xa13c8](0xa13c8.c) | `xmlSchemaValidCtxtGetParserCtxt` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa13d0](0xa13d0.c) | `FUN_000a13d0` | 功能未能确认。 | 待确认 | — |
| [0xa1414](0xa1414.c) | `FUN_000a1414` | 功能未能确认。 | 待确认 | — |
| [0xa1458](0xa1458.c) | `FUN_000a1458` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0xa1588](0xa1588.c) | `FUN_000a1588` | 功能未能确认。 | 待确认 | — |
| [0xa1670](0xa1670.c) | `FUN_000a1670` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xa18d4](0xa18d4.c) | `FUN_000a18d4` | 功能未能确认。 | 待确认 | — |
| [0xa1cc4](0xa1cc4.c) | `FUN_000a1cc4` | 功能未能确认；可见调用方 xmlSchemaNewNOTATIONValue。 | 待确认 | — |
| [0xa1cf8](0xa1cf8.c) | `FUN_000a1cf8` | 功能未能确认；可见调用方 xmlSchemaCopyValue。 | 待确认 | — |
| [0xa1d2c](0xa1d2c.c) | `FUN_000a1d2c` | 功能未能确认；检查条件 param\_1 == 0x2b。 | 待确认 | — |
| [0xa1d70](0xa1d70.c) | `FUN_000a1d70` | 功能未能确认；可见调用方 xmlSchemaValidateLengthFacetWhtsp。 | 待确认 | — |
| [0xa1e54](0xa1e54.c) | `FUN_000a1e54` | 功能未能确认；可见对 xmlUTF8Strlen、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xa1f78](0xa1f78.c) | `FUN_000a1f78` | 功能未能确认；可见对 \_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0xa1fd0](0xa1fd0.c) | `FUN_000a1fd0` | 功能未能确认；可见对 xmlStrndup 的调用。 | 待确认 | — |
| [0xa2088](0xa2088.c) | `FUN_000a2088` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0xa20cc](0xa20cc.c) | `FUN_000a20cc` | 功能未能确认；可见对 xmlStrdup、xmlStrndup 的调用。 | 待确认 | — |
| [0xa2258](0xa2258.c) | `FUN_000a2258` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlSchemaNewFacet 的调用。 | 待确认 | — |
| [0xa2390](0xa2390.c) | `FUN_000a2390` | 功能未能确认；可见对 xmlHashCreate、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0xa2870](0xa2870.c) | `xmlSchemaInitTypes` | 功能未能确认；函数体调用了 FUN\_000a2390。 | 待确认 | — |
| [0xa2884](0xa2884.c) | `xmlSchemaCleanupTypes` | 功能未能确认；可见对 xmlSchemaFreeWildcard、xmlHashFree 的调用。 | 待确认 | — |
| [0xa28ec](0xa28ec.c) | `xmlSchemaIsBuiltInTypeFacet` | 功能未能确认；根据 param\_1\[0x16\] 分派处理分支。 | 待确认 | — |
| [0xa297c](0xa297c.c) | `xmlSchemaGetBuiltInType` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0xa2c48](0xa2c48.c) | `xmlSchemaValueAppend` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0xa2c64](0xa2c64.c) | `xmlSchemaValueGetNext` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa2c6c](0xa2c6c.c) | `xmlSchemaValueGetAsString` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0xa2cb0](0xa2cb0.c) | `xmlSchemaValueGetAsBoolean` | 功能未能确认。 | 待确认 | — |
| [0xa2cc0](0xa2cc0.c) | `xmlSchemaNewStringValue` | 功能未能确认；检查条件 param\_1 != 1。 | 待确认 | — |
| [0xa2d00](0xa2d00.c) | `xmlSchemaNewNOTATIONValue` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0xc 处的操作。 | 待确认 | — |
| [0xa2d18](0xa2d18.c) | `xmlSchemaNewQNameValue` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0xa2d2c](0xa2d2c.c) | `xmlSchemaFreeValue` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0xa2da0](0xa2da0.c) | `FUN_000a2da0` | 功能未能确认；可见对 xmlSchemaFreeValue、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0xa3384](0xa3384.c) | `FUN_000a3384` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xa4764](0xa4764.c) | `FUN_000a4764` | 功能未能确认；可见对 xmlValidateNMToken、xmlStrdup 的调用。 | 待确认 | — |
| [0xa66b0](0xa66b0.c) | `FUN_000a66b0` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0xa687c](0xa687c.c) | `xmlSchemaGetPredefinedType` | 功能未能确认；可见对 xmlHashLookup2 的调用。 | 待确认 | — |
| [0xa68b4](0xa68b4.c) | `xmlSchemaGetBuiltInListSimpleTypeItemType` | 功能未能确认。 | 待确认 | — |
| [0xa68f8](0xa68f8.c) | `xmlSchemaWhiteSpaceReplace` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa6900](0xa6900.c) | `xmlSchemaCollapseString` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa6908](0xa6908.c) | `xmlSchemaValPredefTypeNode` | 将调用转交给 FUN\_000a4764，不传入参数。 | 已注释 | — |
| [0xa6920](0xa6920.c) | `xmlSchemaValPredefTypeNodeNoNorm` | 将调用转交给 FUN\_000a4764，不传入参数。 | 已注释 | — |
| [0xa6938](0xa6938.c) | `xmlSchemaValidatePredefinedType` | 将调用转交给 FUN\_000a4764，不传入参数。 | 已注释 | — |
| [0xa6950](0xa6950.c) | `xmlSchemaCopyValue` | 功能未能确认；可见对 xmlStrdup、xmlSchemaFreeValue 的调用。 | 待确认 | — |
| [0xa69f8](0xa69f8.c) | `xmlSchemaCompareValues` | 功能未能确认；函数体调用了 FUN\_000a3384。 | 待确认 | — |
| [0xa6a44](0xa6a44.c) | `FUN_000a6a44` | 功能未能确认；可见对 xmlSchemaCompareValues、xmlRegexpExec 的调用。 | 待确认 | — |
| [0xa6d0c](0xa6d0c.c) | `xmlSchemaCompareValuesWhtsp` | 功能未能确认；函数体调用了 FUN\_000a3384。 | 待确认 | — |
| [0xa6d44](0xa6d44.c) | `xmlSchemaGetFacetValueAsULong` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xa6d4c](0xa6d4c.c) | `xmlSchemaValidateListSimpleTypeFacet` | 功能未能确认。 | 待确认 | — |
| [0xa6dc8](0xa6dc8.c) | `xmlSchemaValidateLengthFacet` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa6dec](0xa6dec.c) | `xmlSchemaValidateLengthFacetWhtsp` | 功能未能确认；可见对 xmlUTF8Strlen、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xa6df0](0xa6df0.c) | `xmlSchemaValidateFacet` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa6e28](0xa6e28.c) | `xmlSchemaValidateFacetWhtsp` | 功能未能确认；可见对 xmlSchemaCompareValues、xmlRegexpExec 的调用。 | 待确认 | — |
| [0xa6e2c](0xa6e2c.c) | `xmlSchemaGetCanonValue` | 功能未能确认；可见对 xmlStrdup、snprintf 的调用。 | 待确认 | — |
| [0xa6e40](0xa6e40.c) | `xmlSchemaGetCanonValueWhtsp` | 功能未能确认；可见对 xmlStrdup、snprintf 的调用。 | 待确认 | — |
| [0xa6ef8](0xa6ef8.c) | `xmlSchemaGetValType` | 功能未能确认。 | 待确认 | — |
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
| [0xa770c](0xa770c.c) | `xmlUCSIsCatCc` | 功能未能确认。 | 待确认 | — |
| [0xa7720](0xa7720.c) | `xmlUCSIsCatCs` | 功能未能确认。 | 待确认 | — |
| [0xa7748](0xa7748.c) | `xmlUCSIsCatMe` | 功能未能确认；检查条件 param\_1 != 0x6de。 | 待确认 | — |
| [0xa7774](0xa7774.c) | `xmlUCSIsCatNl` | 功能未能确认。 | 待确认 | — |
| [0xa77c4](0xa77c4.c) | `xmlUCSIsCatZl` | 返回表达式 param\_1 == 0x2028 的值。 | 已注释 | — |
| [0xa77d4](0xa77d4.c) | `xmlUCSIsCatZp` | 返回表达式 param\_1 == 0x2029 的值。 | 已注释 | — |
| [0xa77e4](0xa77e4.c) | `FUN_000a77e4` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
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
| [0xa79b4](0xa79b4.c) | `xmlUCSIsCatCo` | 功能未能确认。 | 待确认 | — |
| [0xa79e8](0xa79e8.c) | `xmlUCSIsCatPc` | 功能未能确认；检查条件 param\_1 != 0x5f。 | 待确认 | — |
| [0xa7a34](0xa7a34.c) | `xmlUCSIsCatPf` | 功能未能确认。 | 待确认 | — |
| [0xa7a58](0xa7a58.c) | `xmlUCSIsCatPi` | 功能未能确认；可见返回表达式 param\_1 == 0x2039。 | 待确认 | — |
| [0xa7a90](0xa7a90.c) | `xmlUCSIsCatZs` | 功能未能确认。 | 待确认 | — |
| [0xa7ad4](0xa7ad4.c) | `xmlUCSIsGreekandCoptic` | 返回表达式 param\_1 - 0x370U &lt; 0x90 的值。 | 已注释 | — |
| [0xa7ae4](0xa7ae4.c) | `xmlUCSIsCombiningMarksforSymbols` | 返回表达式 param\_1 - 0x20d0U &lt; 0x30 的值。 | 已注释 | — |
| [0xa7af4](0xa7af4.c) | `xmlUCSIsBlock` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a7b0e） .text Thumb，入口 ldr r3, \[pc, #0x20\]。核对间接跳转目标及返回寄存器 |
| [0xa7b1c](0xa7b1c.c) | `xmlUCSIsCat` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000a7b36） .text Thumb，入口 ldr r3, \[pc, #0x20\]。核对间接跳转目标及返回寄存器 |
| [0xa7b88](0xa7b88.c) | `FUN_000a7b88` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x10 处的操作。 | 待确认 | — |
| [0xa7c24](0xa7c24.c) | `FUN_000a7c24` | 功能未能确认；可见对 xmlBufGetAllocationScheme、xmlBufUse 的调用。 | 待确认 | — |
| [0xa7dd4](0xa7dd4.c) | `FUN_000a7dd4` | 功能未能确认；可见对 xmlValidatePopElement、xmlStrdup 的调用。 | 待确认 | — |
| [0xa7e94](0xa7e94.c) | `FUN_000a7e94` | 功能未能确认；可见对 xmlDictOwns 的调用。 | 待确认 | — |
| [0xa7ee4](0xa7ee4.c) | `FUN_000a7ee4` | 功能未能确认；可见对 xmlFreeNsList、xmlFreeDoc 的调用。 | 待确认 | — |
| [0xa80f0](0xa80f0.c) | `FUN_000a80f0` | 功能未能确认；可见对 \_\_xmlDeregisterNodeDefaultValue、xmlIsID 的调用。 | 待确认 | — |
| [0xa81fc](0xa81fc.c) | `FUN_000a81fc` | 功能未能确认；可见对 xmlFreeDtd、xmlFreeNs 的调用。 | 待确认 | — |
| [0xa83f8](0xa83f8.c) | `FUN_000a83f8` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xa8490](0xa8490.c) | `FUN_000a8490` | 功能未能确认；可见对 xmlBufferCreate、xmlBufferCat 的调用。 | 待确认 | — |
| [0xa84fc](0xa84fc.c) | `FUN_000a84fc` | 功能未能确认；可见对 \_\_xmlDeregisterNodeDefaultValue、xmlHashFree 的调用。 | 待确认 | — |
| [0xa85e4](0xa85e4.c) | `FUN_000a85e4` | 功能未能确认；可见对 vsnprintf、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xa86b8](0xa86b8.c) | `FUN_000a86b8` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0xa86ec](0xa86ec.c) | `FUN_000a86ec` | 功能未能确认；可见对 xmlStrlen 的调用。 | 待确认 | — |
| [0xa8788](0xa8788.c) | `FUN_000a8788` | 功能未能确认；可见对 xmlStrlen 的调用。 | 待确认 | — |
| [0xa8894](0xa8894.c) | `FUN_000a8894` | 功能未能确认；检查条件 \*param\_1 == 3。 | 待确认 | — |
| [0xa88e4](0xa88e4.c) | `FUN_000a88e4` | 功能未能确认；可见对 xmlValidatePushCData、xmlRelaxNGValidatePushCData 的调用。 | 待确认 | — |
| [0xa8c2c](0xa8c2c.c) | `xmlTextReaderReadState` | 功能未能确认。 | 待确认 | — |
| [0xa8c38](0xa8c38.c) | `xmlTextReaderExpand` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa8c68](0xa8c68.c) | `FUN_000a8c68` | 功能未能确认；可见对 xmlValidatePushElement、xmlStrdup 的调用。 | 待确认 | — |
| [0xa8d4c](0xa8d4c.c) | `xmlTextReaderReadInnerXml` | 功能未能确认；可见对 xmlTextReaderExpand、xmlBufferCreate 的调用。 | 待确认 | — |
| [0xa8de4](0xa8de4.c) | `xmlTextReaderReadOuterXml` | 功能未能确认；可见对 xmlTextReaderExpand、xmlCopyDtd 的调用。 | 待确认 | — |
| [0xa8e40](0xa8e40.c) | `xmlTextReaderReadString` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xa8eb8](0xa8eb8.c) | `xmlNewTextReader` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xa90e8](0xa90e8.c) | `xmlNewTextReaderFilename` | 功能未能确认；可见对 xmlParserInputBufferCreateFilename、xmlNewTextReader 的调用。 | 待确认 | — |
| [0xa915c](0xa915c.c) | `xmlFreeTextReader` | 功能未能确认；可见对 xmlRelaxNGFree、xmlRelaxNGFreeValidCtxt 的调用。 | 待确认 | — |
| [0xa92b0](0xa92b0.c) | `xmlTextReaderClose` | 功能未能确认；可见对 xmlStopParser、xmlFreeParserInputBuffer 的调用。 | 待确认 | — |
| [0xa9308](0xa9308.c) | `xmlTextReaderGetAttributeNo` | 功能未能确认；可见对 SBORROW4、xmlStrdup 的调用。 | 待确认 | — |
| [0xa9384](0xa9384.c) | `xmlTextReaderGetAttribute` | 功能未能确认；可见对 xmlSplitQName2、xmlStrEqual 的调用。 | 待确认 | — |
| [0xa947c](0xa947c.c) | `xmlTextReaderGetAttributeNs` | 功能未能确认；可见对 xmlStrEqual、xmlGetNsProp 的调用。 | 待确认 | — |
| [0xa9500](0xa9500.c) | `xmlTextReaderGetRemainder` | 功能未能确认；可见对 xmlStopParser、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xa9570](0xa9570.c) | `xmlTextReaderLookupNamespace` | 功能未能确认；可见对 xmlSearchNs、xmlStrdup 的调用。 | 待确认 | — |
| [0xa9594](0xa9594.c) | `xmlTextReaderMoveToAttributeNo` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0xa9608](0xa9608.c) | `xmlTextReaderMoveToAttribute` | 功能未能确认；可见对 xmlSplitQName2、xmlStrEqual 的调用。 | 待确认 | — |
| [0xa9720](0xa9720.c) | `xmlTextReaderMoveToAttributeNs` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xa97cc](0xa97cc.c) | `xmlTextReaderMoveToFirstAttribute` | 功能未能确认。 | 待确认 | — |
| [0xa97f8](0xa97f8.c) | `xmlTextReaderMoveToNextAttribute` | 功能未能确认。 | 待确认 | — |
| [0xa985c](0xa985c.c) | `xmlTextReaderMoveToElement` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0xa9880](0xa9880.c) | `xmlTextReaderReadAttributeValue` | 功能未能确认；可见对 xmlNewDocText、xmlStrdup 的调用。 | 待确认 | — |
| [0xa9900](0xa9900.c) | `xmlTextReaderConstEncoding` | 功能未能确认；可见对 xmlDictLookup 的调用。 | 待确认 | — |
| [0xa9924](0xa9924.c) | `xmlTextReaderAttributeCount` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa996c](0xa996c.c) | `xmlTextReaderNodeType` | 功能未能确认；可见对 xmlIsBlankNode、xmlNodeGetSpacePreserve 的调用。 | 待确认 | — |
| [0xa9a04](0xa9a04.c) | `xmlTextReaderIsEmptyElement` | 功能未能确认。 | 待确认 | — |
| [0xa9a50](0xa9a50.c) | `xmlTextReaderName` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0xa9b3c](0xa9b3c.c) | `xmlTextReaderLocalName` | 功能未能确认；可见对 xmlStrdup、xmlTextReaderName 的调用。 | 待确认 | — |
| [0xa9b78](0xa9b78.c) | `xmlTextReaderConstName` | 功能未能确认；可见对 xmlDictQLookup、xmlDictLookup 的调用。 | 待确认 | — |
| [0xa9c4c](0xa9c4c.c) | `xmlTextReaderConstLocalName` | 功能未能确认；可见对 xmlDictLookup、xmlTextReaderConstName 的调用。 | 待确认 | — |
| [0xa9c8c](0xa9c8c.c) | `xmlTextReaderPrefix` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0xa9ccc](0xa9ccc.c) | `xmlTextReaderConstPrefix` | 功能未能确认；可见对 xmlDictLookup 的调用。 | 待确认 | — |
| [0xa9d14](0xa9d14.c) | `xmlTextReaderNamespaceUri` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0xa9d48](0xa9d48.c) | `xmlTextReaderConstNamespaceUri` | 功能未能确认；可见对 xmlDictLookup 的调用。 | 待确认 | — |
| [0xa9d88](0xa9d88.c) | `xmlTextReaderBaseUri` | 功能未能确认；可见对 xmlNodeGetBase 的调用。 | 待确认 | — |
| [0xa9d98](0xa9d98.c) | `xmlTextReaderConstBaseUri` | 功能未能确认；可见对 xmlNodeGetBase、xmlDictLookup 的调用。 | 待确认 | — |
| [0xa9ddc](0xa9ddc.c) | `xmlTextReaderDepth` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa9e08](0xa9e08.c) | `xmlTextReaderHasAttributes` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa9e38](0xa9e38.c) | `xmlTextReaderHasValue` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa9e70](0xa9e70.c) | `xmlTextReaderValue` | 功能未能确认；可见对 xmlNodeListGetString、xmlStrdup 的调用。 | 待确认 | — |
| [0xa9ec4](0xa9ec4.c) | `xmlTextReaderConstValue` | 功能未能确认；可见对 xmlBufCreateSize、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xa9f80](0xa9f80.c) | `xmlTextReaderIsDefault` | 返回表达式 -(uint)(param\_1 == 0) 的值。 | 已注释 | — |
| [0xa9f8c](0xa9f8c.c) | `xmlTextReaderQuoteChar` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xa9f98](0xa9f98.c) | `xmlTextReaderXmlLang` | 功能未能确认；可见对 xmlNodeGetLang 的调用。 | 待确认 | — |
| [0xa9fa8](0xa9fa8.c) | `xmlTextReaderConstXmlLang` | 功能未能确认；可见对 xmlNodeGetLang、xmlDictLookup 的调用。 | 待确认 | — |
| [0xa9fe8](0xa9fe8.c) | `xmlTextReaderConstString` | 功能未能确认；可见对 xmlDictLookup 的调用。 | 待确认 | — |
| [0xa9ff8](0xa9ff8.c) | `xmlTextReaderNormalization` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xaa004](0xaa004.c) | `xmlTextReaderSetParserProp` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0xaa094](0xaa094.c) | `xmlTextReaderGetParserProp` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0xaa0d4](0xaa0d4.c) | `xmlTextReaderGetParserLineNumber` | 功能未能确认。 | 待确认 | — |
| [0xaa0e4](0xaa0e4.c) | `xmlTextReaderGetParserColumnNumber` | 功能未能确认。 | 待确认 | — |
| [0xaa0f4](0xaa0f4.c) | `xmlTextReaderCurrentNode` | 功能未能确认。 | 待确认 | — |
| [0xaa104](0xaa104.c) | `xmlTextReaderPreserve` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xaa14c](0xaa14c.c) | `xmlTextReaderRead` | 功能未能确认；可见对 xmlTextReaderExpand、xmlStrEqual 的调用。 | 待确认 | — |
| [0xaa988](0xaa988.c) | `FUN_000aa988` | 功能未能确认；可见对 xmlTextReaderRead 的调用。 | 待确认 | — |
| [0xaaa14](0xaaa14.c) | `xmlTextReaderNextSibling` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0xaaa40](0xaaa40.c) | `xmlTextReaderNext` | 功能未能确认；可见对 xmlTextReaderRead 的调用。 | 待确认 | — |
| [0xaaa8c](0xaaa8c.c) | `xmlTextReaderPreservePattern` | 功能未能确认；可见对 xmlPatterncompile、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xaab68](0xaab68.c) | `xmlTextReaderCurrentDoc` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0xaab84](0xaab84.c) | `xmlTextReaderRelaxNGSetSchema` | 功能未能确认；可见对 xmlRelaxNGFree、xmlRelaxNGFreeValidCtxt 的调用。 | 待确认 | — |
| [0xaac2c](0xaac2c.c) | `xmlTextReaderSetSchema` | 功能未能确认；可见对 xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt 的调用。 | 待确认 | — |
| [0xaad6c](0xaad6c.c) | `xmlTextReaderSchemaValidateCtxt` | 功能未能确认；可见对 xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt 的调用。 | 待确认 | — |
| [0xaad74](0xaad74.c) | `xmlTextReaderSchemaValidate` | 功能未能确认；可见对 xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt 的调用。 | 待确认 | — |
| [0xaad7c](0xaad7c.c) | `xmlTextReaderRelaxNGValidateCtxt` | 功能未能确认；可见对 xmlRelaxNGFreeValidCtxt、xmlRelaxNGFree 的调用。 | 待确认 | — |
| [0xaad84](0xaad84.c) | `xmlTextReaderRelaxNGValidate` | 功能未能确认；可见对 xmlRelaxNGFreeValidCtxt、xmlRelaxNGFree 的调用。 | 待确认 | — |
| [0xaad8c](0xaad8c.c) | `xmlTextReaderIsNamespaceDecl` | 功能未能确认。 | 待确认 | — |
| [0xaadb0](0xaadb0.c) | `xmlTextReaderConstXmlVersion` | 功能未能确认；可见对 xmlDictLookup 的调用。 | 待确认 | — |
| [0xaadd4](0xaadd4.c) | `xmlTextReaderStandalone` | 功能未能确认。 | 待确认 | — |
| [0xaadf0](0xaadf0.c) | `xmlTextReaderLocatorLineNumber` | 功能未能确认；可见对 xmlGetLineNo 的调用。 | 待确认 | — |
| [0xaae24](0xaae24.c) | `xmlTextReaderLocatorBaseURI` | 功能未能确认；可见对 xmlNodeGetBase、xmlStrdup 的调用。 | 待确认 | — |
| [0xaae58](0xaae58.c) | `xmlTextReaderSetErrorHandler` | 功能未能确认；可见对 xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors 的调用。 | 待确认 | — |
| [0xaaf50](0xaaf50.c) | `xmlTextReaderSetStructuredErrorHandler` | 功能未能确认；可见对 xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors 的调用。 | 待确认 | — |
| [0xab050](0xab050.c) | `xmlTextReaderIsValid` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xab090](0xab090.c) | `xmlTextReaderGetErrorHandler` | 功能未能确认。 | 待确认 | — |
| [0xab0a0](0xab0a0.c) | `xmlTextReaderSetup` | 功能未能确认；可见对 xmlFreeParserInputBuffer、xmlBufCreateSize 的调用。 | 待确认 | — |
| [0xab434](0xab434.c) | `xmlTextReaderByteConsumed` | 功能未能确认；可见对 xmlByteConsumed 的调用。 | 待确认 | — |
| [0xab444](0xab444.c) | `xmlReaderWalker` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xab4a0](0xab4a0.c) | `xmlReaderForFile` | 功能未能确认；可见对 xmlNewTextReaderFilename、xmlTextReaderSetup 的调用。 | 待确认 | — |
| [0xab4c4](0xab4c4.c) | `xmlReaderForMemory` | 功能未能确认；可见对 xmlParserInputBufferCreateStatic、xmlNewTextReader 的调用。 | 待确认 | — |
| [0xab508](0xab508.c) | `xmlReaderForDoc` | 功能未能确认；可见对 xmlStrlen、xmlReaderForMemory 的调用。 | 待确认 | — |
| [0xab52c](0xab52c.c) | `xmlReaderForFd` | 功能未能确认；可见对 xmlParserInputBufferCreateFd、xmlNewTextReader 的调用。 | 待确认 | — |
| [0xab588](0xab588.c) | `xmlReaderForIO` | 功能未能确认；可见对 xmlParserInputBufferCreateIO、xmlNewTextReader 的调用。 | 待确认 | — |
| [0xab5e0](0xab5e0.c) | `xmlReaderNewWalker` | 功能未能确认；可见对 xmlFreeParserInputBuffer、xmlCtxtReset 的调用。 | 待确认 | — |
| [0xab640](0xab640.c) | `xmlReaderNewFile` | 功能未能确认；可见对 xmlParserInputBufferCreateFilename、xmlTextReaderSetup 的调用。 | 待确认 | — |
| [0xab684](0xab684.c) | `xmlReaderNewMemory` | 功能未能确认；可见对 xmlParserInputBufferCreateStatic、xmlTextReaderSetup 的调用。 | 待确认 | — |
| [0xab6c4](0xab6c4.c) | `xmlReaderNewDoc` | 功能未能确认；可见对 xmlStrlen、xmlReaderNewMemory 的调用。 | 待确认 | — |
| [0xab6fc](0xab6fc.c) | `xmlReaderNewFd` | 功能未能确认；可见对 xmlParserInputBufferCreateFd、xmlTextReaderSetup 的调用。 | 待确认 | — |
| [0xab73c](0xab73c.c) | `xmlReaderNewIO` | 功能未能确认；可见对 xmlParserInputBufferCreateIO、xmlTextReaderSetup 的调用。 | 待确认 | — |
| [0xab78c](0xab78c.c) | `FUN_000ab78c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0xab7f0](0xab7f0.c) | `FUN_000ab7f0` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x10 处的操作。 | 待确认 | — |
| [0xab894](0xab894.c) | `FUN_000ab894` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0xab9b0](0xab9b0.c) | `FUN_000ab9b0` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0xaba58](0xaba58.c) | `FUN_000aba58` | 功能未能确认；可见对 xmlHashFree 的调用。 | 待确认 | — |
| [0xabaa0](0xabaa0.c) | `FUN_000abaa0` | 功能未能确认；可见对 xmlHashFree、xmlRegFreeRegexp 的调用。 | 待确认 | — |
| [0xabb90](0xabb90.c) | `FUN_000abb90` | 功能未能确认；可见对 xmlFreeDoc 的调用。 | 待确认 | — |
| [0xabbf8](0xabbf8.c) | `FUN_000abbf8` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xabcac](0xabcac.c) | `FUN_000abcac` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xabd00](0xabd00.c) | `FUN_000abd00` | 功能未能确认；检查条件 param\_2 &lt; 0x10。 | 待确认 | — |
| [0xabda0](0xabda0.c) | `FUN_000abda0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 待确认 | — |
| [0xabe3c](0xabe3c.c) | `FUN_000abe3c` | 功能未能确认；可见将 10 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0xabeb0](0xabeb0.c) | `FUN_000abeb0` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xabf44](0xabf44.c) | `FUN_000abf44` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xabfa4](0xabfa4.c) | `FUN_000abfa4` | 功能未能确认；可见将 0xfffe 写入 param\_2 偏移 0xc 处的操作。 | 待确认 | — |
| [0xac054](0xac054.c) | `FUN_000ac054` | 功能未能确认；可见对 xmlSchemaGetPredefinedType、xmlSchemaNewFacet 的调用。 | 待确认 | — |
| [0xac234](0xac234.c) | `FUN_000ac234` | 功能未能确认；可见对 xmlSchemaGetPredefinedType、xmlSchemaValPredefTypeNode 的调用。 | 待确认 | — |
| [0xac2dc](0xac2dc.c) | `FUN_000ac2dc` | 功能未能确认；函数体调用了 FUN\_000abeb0。 | 待确认 | — |
| [0xac318](0xac318.c) | `FUN_000ac318` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0xac3b4](0xac3b4.c) | `FUN_000ac3b4` | 功能未能确认；可见对 xmlCharStrdup、snprintf 的调用。 | 待确认 | — |
| [0xac700](0xac700.c) | `FUN_000ac700` | 功能未能确认；可见对 xmlAutomataNewEpsilon、xmlAutomataNewTransition 的调用。 | 待确认 | — |
| [0xacb34](0xacb34.c) | `FUN_000acb34` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0xacbc8](0xacbc8.c) | `FUN_000acbc8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000acc2c、0x000acc4c） .text Thumb，入口 cmp r1, #0。核对间接跳转目标及返回寄存器 |
| [0xacfc8](0xacfc8.c) | `FUN_000acfc8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xacfe4](0xacfe4.c) | `FUN_000acfe4` | 功能未能确认；可见对 xmlDocGetRootElement、memcpy 的调用。 | 待确认 | — |
| [0xad14c](0xad14c.c) | `FUN_000ad14c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xad284](0xad284.c) | `FUN_000ad284` | 功能未能确认。 | 待确认 | — |
| [0xad2b0](0xad2b0.c) | `FUN_000ad2b0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xad308](0xad308.c) | `FUN_000ad308` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xad348](0xad348.c) | `FUN_000ad348` | 功能未能确认；可见将 0xfffd 写入 param\_2 偏移 0xc 处的操作。 | 待确认 | — |
| [0xad52c](0xad52c.c) | `FUN_000ad52c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xad558](0xad558.c) | `FUN_000ad558` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xad668](0xad668.c) | `FUN_000ad668` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xad6a4](0xad6a4.c) | `FUN_000ad6a4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0xad738](0xad738.c) | `FUN_000ad738` | 功能未能确认；函数体调用了 FUN\_000abcac。 | 待确认 | — |
| [0xad900](0xad900.c) | `FUN_000ad900` | 功能未能确认；可见调用方 xmlRelaxNGFreeValidCtxt。 | 待确认 | — |
| [0xad928](0xad928.c) | `FUN_000ad928` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0xad9a0](0xad9a0.c) | `FUN_000ad9a0` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xada9c](0xada9c.c) | `FUN_000ada9c` | 功能未能确认；函数体调用了 FUN\_000abeb0。 | 待确认 | — |
| [0xadc6c](0xadc6c.c) | `FUN_000adc6c` | 功能未能确认；可见对 xmlHashAddEntry、xmlHashLookup 的调用。 | 待确认 | — |
| [0xadce0](0xadce0.c) | `FUN_000adce0` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xadd6c](0xadd6c.c) | `FUN_000add6c` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xade74](0xade74.c) | `FUN_000ade74` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0xadfbc](0xadfbc.c) | `FUN_000adfbc` | 功能未能确认；可见对 xmlStrEqual、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xae180](0xae180.c) | `FUN_000ae180` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xae2c8](0xae2c8.c) | `FUN_000ae2c8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xae34c](0xae34c.c) | `FUN_000ae34c` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0xae3f8](0xae3f8.c) | `FUN_000ae3f8` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0xae43c](0xae43c.c) | `FUN_000ae43c` | 功能未能确认；函数体调用了 FUN\_000abeb0、FUN\_000ada9c。 | 待确认 | — |
| [0xae5d8](0xae5d8.c) | `FUN_000ae5d8` | 功能未能确认；可见对 xmlHashCreate、xmlHashAddEntry2 的调用。 | 待确认 | — |
| [0xaef00](0xaef00.c) | `FUN_000aef00` | 功能未能确认；函数体调用了 FUN\_000adfbc。 | 待确认 | — |
| [0xaef40](0xaef40.c) | `FUN_000aef40` | 功能未能确认；可见对 xmlStrEqual、xmlUnlinkNode 的调用。 | 待确认 | — |
| [0xaf2e0](0xaf2e0.c) | `FUN_000af2e0` | 功能未能确认；可见对 xmlDocGetRootElement 的调用。 | 待确认 | — |
| [0xaf320](0xaf320.c) | `FUN_000af320` | 功能未能确认；可见对 xmlStrEqual、xmlUnlinkNode 的调用。 | 待确认 | — |
| [0xb04e8](0xb04e8.c) | `FUN_000b04e8` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xb05e8](0xb05e8.c) | `FUN_000b05e8` | 功能未能确认；可见对 xmlStrEqual、xmlNodeGetContent 的调用。 | 待确认 | — |
| [0xb09c8](0xb09c8.c) | `FUN_000b09c8` | 功能未能确认；可见对 xmlStrEqual、xmlGetProp 的调用。 | 待确认 | — |
| [0xb0ac4](0xb0ac4.c) | `FUN_000b0ac4` | 功能未能确认；可见对 xmlHashLookup、xmlStrdup 的调用。 | 待确认 | — |
| [0xb0bb8](0xb0bb8.c) | `FUN_000b0bb8` | 功能未能确认；可见对 xmlHashCreate、xmlHashAddEntry2 的调用。 | 待确认 | — |
| [0xb0fb4](0xb0fb4.c) | `FUN_000b0fb4` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xb1454](0xb1454.c) | `FUN_000b1454` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0x14 处的操作。 | 待确认 | — |
| [0xb157c](0xb157c.c) | `FUN_000b157c` | 功能未能确认；可见对 xmlNodeListGetString、xmlStrEqual 的调用。 | 待确认 | — |
| [0xb16e8](0xb16e8.c) | `FUN_000b16e8` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xb29bc](0xb29bc.c) | `FUN_000b29bc` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xb2c88](0xb2c88.c) | `FUN_000b2c88` | 功能未能确认；检查条件 \*param\_2 != 9。 | 待确认 | — |
| [0xb2d24](0xb2d24.c) | `FUN_000b2d24` | 功能未能确认；可见对 xmlRegNewExecCtxt 的调用。 | 待确认 | — |
| [0xb2f78](0xb2f78.c) | `FUN_000b2f78` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0xb2fe0](0xb2fe0.c) | `xmlRelaxNGFree` | 功能未能确认；可见对 xmlFreeDoc 的调用。 | 待确认 | — |
| [0xb3064](0xb3064.c) | `FUN_000b3064` | 功能未能确认；可见对 xmlFreeDoc、xmlRelaxNGFree 的调用。 | 待确认 | — |
| [0xb30a0](0xb30a0.c) | `FUN_000b30a0` | 功能未能确认；可见对 xmlStrEqual、xmlRelaxNGFree 的调用。 | 待确认 | — |
| [0xb31e8](0xb31e8.c) | `FUN_000b31e8` | 功能未能确认；可见对 xmlStrEqual、xmlGetProp 的调用。 | 待确认 | — |
| [0xb4338](0xb4338.c) | `FUN_000b4338` | 功能未能确认；根据 \*piVar3 分派处理分支。 | 待确认 | — |
| [0xb448c](0xb448c.c) | `FUN_000b448c` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xb4554](0xb4554.c) | `FUN_000b4554` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xb4688](0xb4688.c) | `FUN_000b4688` | 功能未能确认；可见对 xmlStrEqual、xmlGetProp 的调用。 | 待确认 | — |
| [0xb49c0](0xb49c0.c) | `FUN_000b49c0` | 功能未能确认；可见对 xmlStrEqual、xmlGetProp 的调用。 | 待确认 | — |
| [0xb4c5c](0xb4c5c.c) | `FUN_000b4c5c` | 功能未能确认；可见对 xmlHashCreate、snprintf 的调用。 | 待确认 | — |
| [0xb4d6c](0xb4d6c.c) | `xmlRelaxParserSetFlag` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xb4da4](0xb4da4.c) | `xmlRelaxNGInitTypes` | 功能未能确认；可见对 xmlHashCreate、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xb4e4c](0xb4e4c.c) | `xmlRelaxNGCleanupTypes` | 功能未能确认；可见对 xmlSchemaCleanupTypes、xmlHashFree 的调用。 | 待确认 | — |
| [0xb4e74](0xb4e74.c) | `xmlRelaxNGNewParserCtxt` | 功能未能确认；可见对 xmlStrdup、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xb4ecc](0xb4ecc.c) | `xmlRelaxNGNewMemParserCtxt` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xb4f2c](0xb4f2c.c) | `xmlRelaxNGNewDocParserCtxt` | 功能未能确认；可见对 xmlCopyDoc、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xb4f84](0xb4f84.c) | `xmlRelaxNGFreeParserCtxt` | 功能未能确认；可见对 xmlHashFree、xmlFreeDoc 的调用。 | 待确认 | — |
| [0xb502c](0xb502c.c) | `xmlRelaxNGParse` | 功能未能确认；可见对 xmlRelaxNGInitTypes、xmlReadMemory 的调用。 | 待确认 | — |
| [0xb51e0](0xb51e0.c) | `xmlRelaxNGSetParserErrors` | 功能未能确认。 | 待确认 | — |
| [0xb51f0](0xb51f0.c) | `xmlRelaxNGGetParserErrors` | 功能未能确认。 | 待确认 | — |
| [0xb5230](0xb5230.c) | `xmlRelaxNGSetParserStructuredErrors` | 功能未能确认。 | 待确认 | — |
| [0xb5240](0xb5240.c) | `xmlRelaxNGDump` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 待确认 | — |
| [0xb53a4](0xb53a4.c) | `xmlRelaxNGDumpTree` | 功能未能确认；可见对 xmlDocDump、fwrite 的调用。 | 待确认 | — |
| [0xb53d4](0xb53d4.c) | `xmlRelaxNGValidatePushElement` | 功能未能确认；可见对 xmlRegNewExecCtxt、xmlRegExecPushString 的调用。 | 待确认 | — |
| [0xb5490](0xb5490.c) | `xmlRelaxNGValidatePushCData` | 功能未能确认；可见对 xmlRegExecPushString 的调用。 | 待确认 | — |
| [0xb5504](0xb5504.c) | `xmlRelaxNGValidatePopElement` | 功能未能确认；可见对 xmlRegExecPushString、xmlRegFreeExecCtxt 的调用。 | 待确认 | — |
| [0xb5588](0xb5588.c) | `xmlRelaxNGValidateFullElement` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0xb55e8](0xb55e8.c) | `xmlRelaxNGNewValidCtxt` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xb564c](0xb564c.c) | `xmlRelaxNGFreeValidCtxt` | 功能未能确认；可见对 xmlRegFreeExecCtxt 的调用。 | 待确认 | — |
| [0xb5734](0xb5734.c) | `xmlRelaxNGSetValidErrors` | 功能未能确认。 | 待确认 | — |
| [0xb5744](0xb5744.c) | `xmlRelaxNGSetValidStructuredErrors` | 功能未能确认。 | 待确认 | — |
| [0xb5754](0xb5754.c) | `xmlRelaxNGGetValidErrors` | 功能未能确认。 | 待确认 | — |
| [0xb5794](0xb5794.c) | `xmlRelaxNGValidateDoc` | 功能未能确认；可见对 xmlValidateDocumentFinal 的调用。 | 待确认 | — |
| [0xb59bc](0xb59bc.c) | `FUN_000b59bc` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0xb5a10](0xb5a10.c) | `FUN_000b5a10` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0xb5acc](0xb5acc.c) | `FUN_000b5acc` | 功能未能确认；可见调用方 xmlDictLookup。 | 待确认 | — |
| [0xb5af8](0xb5af8.c) | `FUN_000b5af8` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0xb5b70](0xb5b70.c) | `FUN_000b5b70` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0xb5de8](0xb5de8.c) | `FUN_000b5de8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0xb5e9c](0xb5e9c.c) | `xmlInitializeDict` | 直接返回常量 0。 | 已注释 | — |
| [0xb5ea0](0xb5ea0.c) | `__xmlInitializeDict` | 功能未能确认；可见对 xmlNewRMutex、xmlRMutexLock 的调用。 | 待确认 | — |
| [0xb5ee4](0xb5ee4.c) | `__xmlRandom` | 功能未能确认；可见对 \_\_xmlInitializeDict、xmlRMutexLock 的调用。 | 待确认 | — |
| [0xb5f1c](0xb5f1c.c) | `xmlDictCleanup` | 功能未能确认；可见对 xmlFreeRMutex 的调用。 | 待确认 | — |
| [0xb5f38](0xb5f38.c) | `xmlDictCreate` | 功能未能确认；可见对 \_\_xmlInitializeDict、\_\_xmlRandom 的调用。 | 待确认 | — |
| [0xb5fb8](0xb5fb8.c) | `xmlDictReference` | 功能未能确认；可见对 \_\_xmlInitializeDict、xmlRMutexLock 的调用。 | 待确认 | — |
| [0xb5ff8](0xb5ff8.c) | `xmlDictCreateSub` | 功能未能确认；可见对 xmlDictCreate、xmlDictReference 的调用。 | 待确认 | — |
| [0xb6020](0xb6020.c) | `xmlDictFree` | 功能未能确认；可见对 \_\_xmlInitializeDict、xmlRMutexLock 的调用。 | 待确认 | — |
| [0xb610c](0xb610c.c) | `xmlDictLookup` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xb6390](0xb6390.c) | `xmlDictExists` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 待确认 | — |
| [0xb6540](0xb6540.c) | `xmlDictQLookup` | 功能未能确认；可见对 xmlDictLookup、strlen 的调用。 | 待确认 | — |
| [0xb686c](0xb686c.c) | `xmlDictOwns` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xb68b0](0xb68b0.c) | `xmlDictSize` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xb68c8](0xb68c8.c) | `xmlDictSetLimit` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0xb68d4](0xb68d4.c) | `xmlDictGetUsage` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xb68ec](0xb68ec.c) | `xmlSAX2IsStandalone` | 功能未能确认。 | 待确认 | — |
| [0xb6900](0xb6900.c) | `xmlSAX2HasInternalSubset` | 功能未能确认。 | 待确认 | — |
| [0xb6910](0xb6910.c) | `xmlSAX2HasExternalSubset` | 功能未能确认。 | 待确认 | — |
| [0xb6920](0xb6920.c) | `xmlSAX2SetDocumentLocator` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb6924](0xb6924.c) | `xmlSAX2IgnorableWhitespace` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb6928](0xb6928.c) | `FUN_000b6928` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xb69bc](0xb69bc.c) | `FUN_000b69bc` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xb6a0c](0xb6a0c.c) | `FUN_000b6a0c` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xb6a5c](0xb6a5c.c) | `xmlSAX2ResolveEntity` | 功能未能确认；可见对 xmlBuildURI、xmlLoadExternalEntity 的调用。 | 待确认 | — |
| [0xb6aa0](0xb6aa0.c) | `xmlSAX2GetParameterEntity` | 功能未能确认；可见对 xmlGetParameterEntity 的调用。 | 待确认 | — |
| [0xb6aac](0xb6aac.c) | `xmlSAX2EndDocument` | 功能未能确认；可见对 xmlValidateDocumentFinal、xmlStrdup 的调用。 | 待确认 | — |
| [0xb6b30](0xb6b30.c) | `xmlSAX2EndElement` | 功能未能确认；可见对 xmlParserAddNodeInfo、xmlValidateOneElement 的调用。 | 待确认 | — |
| [0xb6b9c](0xb6b9c.c) | `xmlSAX2EndElementNs` | 功能未能确认；可见对 xmlParserAddNodeInfo、xmlValidateOneElement 的调用。 | 待确认 | — |
| [0xb6bfc](0xb6bfc.c) | `xmlSAX2Reference` | 功能未能确认；可见对 xmlNewCharRef、xmlAddChild 的调用。 | 待确认 | — |
| [0xb6c3c](0xb6c3c.c) | `FUN_000b6c3c` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xb6cdc](0xb6cdc.c) | `xmlSAX2StartDocument` | 功能未能确认；可见对 xmlNewDoc、xmlStrdup 的调用。 | 待确认 | — |
| [0xb6d84](0xb6d84.c) | `FUN_000b6d84` | 功能未能确认；可见对 xmlSplitQName、xmlStrEqual 的调用。 | 待确认 | — |
| [0xb73c0](0xb73c0.c) | `xmlSAX2StartElement` | 功能未能确认；可见对 xmlSplitQName、xmlNewDocNodeEatName 的调用。 | 待确认 | — |
| [0xb7914](0xb7914.c) | `FUN_000b7914` | 功能未能确认；可见对 xmlErrMemory、memcpy 的调用。 | 待确认 | — |
| [0xb7ae0](0xb7ae0.c) | `FUN_000b7ae0` | 功能未能确认；可见对 xmlSearchNs、xmlNewNsProp 的调用。 | 待确认 | — |
| [0xb7e80](0xb7e80.c) | `xmlSAX2StartElementNs` | 功能未能确认；可见对 xmlStrdup、xmlNewDocNode 的调用。 | 待确认 | — |
| [0xb8324](0xb8324.c) | `xmlSAX2Characters` | 功能未能确认；可见对 xmlStrdup、xmlDictOwns 的调用。 | 待确认 | — |
| [0xb84c4](0xb84c4.c) | `xmlSAX2InternalSubset` | 功能未能确认；可见对 xmlGetIntSubset、xmlUnlinkNode 的调用。 | 待确认 | — |
| [0xb8528](0xb8528.c) | `xmlSAX2ExternalSubset` | 功能未能确认；可见对 xmlNewDtd、xmlPushInput 的调用。 | 待确认 | — |
| [0xb8690](0xb8690.c) | `xmlSAX2ProcessingInstruction` | 功能未能确认；可见对 xmlNewDocPI、xmlAddChild 的调用。 | 待确认 | — |
| [0xb870c](0xb870c.c) | `xmlSAX2Comment` | 功能未能确认；可见对 xmlNewDocComment、xmlAddChild 的调用。 | 待确认 | — |
| [0xb8788](0xb8788.c) | `xmlSAX2CDataBlock` | 功能未能确认；可见对 xmlGetLastChild、xmlNewCDataBlock 的调用。 | 待确认 | — |
| [0xb87c0](0xb87c0.c) | `FUN_000b87c0` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xb884c](0xb884c.c) | `xmlSAX2NotationDecl` | 功能未能确认；可见对 xmlAddNotationDecl、xmlValidateNotationDecl 的调用。 | 待确认 | — |
| [0xb88dc](0xb88dc.c) | `xmlSAX2ElementDecl` | 功能未能确认；可见对 xmlAddElementDecl、xmlValidateElementDecl 的调用。 | 待确认 | — |
| [0xb8950](0xb8950.c) | `xmlSAX2AttributeDecl` | 功能未能确认；可见对 xmlStrEqual、xmlSplitQName 的调用。 | 待确认 | — |
| [0xb8a70](0xb8a70.c) | `xmlSAX2UnparsedEntityDecl` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000b8b2c） .text Thumb，入口 push {r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0xb8b40](0xb8b40.c) | `xmlSAX2EntityDecl` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000b8c1a） .text Thumb，入口 push {r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0xb8c30](0xb8c30.c) | `xmlSAX2GetEntity` | 功能未能确认；可见对 xmlGetPredefinedEntity、xmlGetDocEntity 的调用。 | 待确认 | — |
| [0xb8d60](0xb8d60.c) | `xmlSAX2GetPublicId` | 直接返回常量 0。 | 已注释 | — |
| [0xb8d64](0xb8d64.c) | `xmlSAX2GetSystemId` | 功能未能确认。 | 待确认 | — |
| [0xb8d70](0xb8d70.c) | `xmlSAX2GetLineNumber` | 功能未能确认。 | 待确认 | — |
| [0xb8d7c](0xb8d7c.c) | `xmlSAX2GetColumnNumber` | 功能未能确认。 | 待确认 | — |
| [0xb8d88](0xb8d88.c) | `xmlSAXDefaultVersion` | 功能未能确认；可见将 param\_1 写入 DAT\_000f6e84 的操作。 | 待确认 | — |
| [0xb8da4](0xb8da4.c) | `xmlSAXVersion` | 功能未能确认；检查条件 param\_2 == 2。 | 待确认 | — |
| [0xb8ef0](0xb8ef0.c) | `xmlSAX2InitDefaultSAXHandler` | 功能未能确认；可见对 xmlSAXVersion 的调用。 | 待确认 | — |
| [0xb8f20](0xb8f20.c) | `xmlDefaultSAXHandlerInit` | 功能未能确认；可见对 \_\_xmlDefaultSAXHandler 的调用。 | 待确认 | — |
| [0xb9030](0xb9030.c) | `xmlSAX2InitHtmlDefaultSAXHandler` | 功能未能确认。 | 待确认 | — |
| [0xb90ec](0xb90ec.c) | `htmlDefaultSAXHandlerInit` | 功能未能确认；可见对 \_\_htmlDefaultSAXHandler 的调用。 | 待确认 | — |
| [0xb91a8](0xb91a8.c) | `xmlSAX2InitDocbDefaultSAXHandler` | 功能未能确认。 | 待确认 | — |
| [0xb928c](0xb928c.c) | `docbDefaultSAXHandlerInit` | 功能未能确认；可见对 \_\_docbDefaultSAXHandler 的调用。 | 待确认 | — |
| [0xb949c](0xb949c.c) | `FUN_000b949c` | 功能未能确认；可见对 xmlListSize、xmlOutputBufferWriteString 的调用。 | 待确认 | — |
| [0xb951c](0xb951c.c) | `FUN_000b951c` | 将调用转交给 \_\_xmlRaiseError。 | 已注释 | — |
| [0xb9558](0xb9558.c) | `FUN_000b9558` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xb95a4](0xb95a4.c) | `FUN_000b95a4` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0xb962c](0xb962c.c) | `FUN_000b962c` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xb96bc](0xb96bc.c) | `xmlNewTextWriter` | 功能未能确认；可见对 xmlListCreate、xmlStrdup 的调用。 | 待确认 | — |
| [0xb97bc](0xb97bc.c) | `xmlNewTextWriterFilename` | 功能未能确认；可见对 xmlOutputBufferCreateFilename、xmlNewTextWriter 的调用。 | 待确认 | — |
| [0xb9808](0xb9808.c) | `xmlNewTextWriterMemory` | 功能未能确认；可见对 xmlOutputBufferCreateBuffer、xmlNewTextWriter 的调用。 | 待确认 | — |
| [0xb9848](0xb9848.c) | `xmlNewTextWriterPushParser` | 功能未能确认；可见对 xmlOutputBufferCreateIO、xmlNewTextWriter 的调用。 | 待确认 | — |
| [0xb98b4](0xb98b4.c) | `xmlNewTextWriterDoc` | 功能未能确认；可见对 xmlSAX2InitDefaultSAXHandler、xmlCreatePushParserCtxt 的调用。 | 待确认 | — |
| [0xb9988](0xb9988.c) | `xmlNewTextWriterTree` | 功能未能确认；可见对 xmlSAX2InitDefaultSAXHandler、xmlCreatePushParserCtxt 的调用。 | 待确认 | — |
| [0xb9a40](0xb9a40.c) | `xmlFreeTextWriter` | 功能未能确认；可见对 xmlOutputBufferClose、xmlListDelete 的调用。 | 待确认 | — |
| [0xb9aa8](0xb9aa8.c) | `xmlTextWriterStartDocument` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xb9c7c](0xb9c7c.c) | `xmlTextWriterEndComment` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xb9cfc](0xb9cfc.c) | `xmlTextWriterEndAttribute` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xb9d38](0xb9d38.c) | `xmlTextWriterStartAttribute` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xb9dcc](0xb9dcc.c) | `xmlTextWriterStartAttributeNS` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0xb9f08](0xb9f08.c) | `xmlTextWriterWriteAttribute` | 功能未能确认；可见对 xmlTextWriterStartAttribute、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xb9f38](0xb9f38.c) | `FUN_000b9f38` | 功能未能确认；可见对 xmlListEmpty、xmlListFront 的调用。 | 待确认 | — |
| [0xb9fc0](0xb9fc0.c) | `xmlTextWriterStartComment` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xba0a0](0xba0a0.c) | `xmlTextWriterStartElement` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xba1dc](0xba1dc.c) | `xmlTextWriterStartElementNS` | 功能未能确认；可见对 xmlStrdup、xmlStrcat 的调用。 | 待确认 | — |
| [0xba2d8](0xba2d8.c) | `xmlTextWriterEndElement` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xba3d8](0xba3d8.c) | `xmlTextWriterFullEndElement` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xba4a8](0xba4a8.c) | `FUN_000ba4a8` | 功能未能确认；可见对 xmlOutputBufferWriteString 的调用。 | 待确认 | — |
| [0xba560](0xba560.c) | `xmlTextWriterWriteRawLen` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xba5dc](0xba5dc.c) | `xmlTextWriterWriteRaw` | 功能未能确认；可见对 xmlStrlen、xmlTextWriterWriteRawLen 的调用。 | 待确认 | — |
| [0xba5f4](0xba5f4.c) | `xmlTextWriterWriteVFormatRaw` | 功能未能确认；可见对 xmlStrlen、xmlTextWriterWriteRawLen 的调用。 | 待确认 | — |
| [0xba638](0xba638.c) | `xmlTextWriterWriteFormatRaw` | 将调用转交给 xmlTextWriterWriteVFormatRaw。 | 已注释 | — |
| [0xba654](0xba654.c) | `xmlTextWriterWriteString` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xba6f4](0xba6f4.c) | `xmlTextWriterWriteComment` | 功能未能确认；可见对 xmlTextWriterStartComment、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xba724](0xba724.c) | `xmlTextWriterWriteVFormatComment` | 功能未能确认；可见对 xmlTextWriterWriteComment 的调用。 | 待确认 | — |
| [0xba778](0xba778.c) | `xmlTextWriterWriteFormatComment` | 将调用转交给 xmlTextWriterWriteVFormatComment。 | 已注释 | — |
| [0xba794](0xba794.c) | `xmlTextWriterWriteVFormatString` | 功能未能确认；可见对 xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xba7dc](0xba7dc.c) | `xmlTextWriterWriteFormatString` | 功能未能确认；可见对 xmlTextWriterWriteVFormatString 的调用。 | 待确认 | — |
| [0xba804](0xba804.c) | `xmlTextWriterWriteBase64` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xba95c](0xba95c.c) | `xmlTextWriterWriteBinHex` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbaa0c](0xbaa0c.c) | `xmlTextWriterWriteVFormatAttribute` | 功能未能确认；可见对 xmlTextWriterWriteAttribute 的调用。 | 待确认 | — |
| [0xbaa50](0xbaa50.c) | `xmlTextWriterWriteFormatAttribute` | 将调用转交给 xmlTextWriterWriteVFormatAttribute。 | 已注释 | — |
| [0xbaa6c](0xbaa6c.c) | `xmlTextWriterWriteAttributeNS` | 功能未能确认；可见对 xmlTextWriterStartAttributeNS、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xbaaac](0xbaaac.c) | `xmlTextWriterWriteVFormatAttributeNS` | 功能未能确认；可见对 xmlTextWriterWriteAttributeNS 的调用。 | 待确认 | — |
| [0xbab04](0xbab04.c) | `xmlTextWriterWriteFormatAttributeNS` | 将调用转交给 xmlTextWriterWriteVFormatAttributeNS，不传入参数。 | 已注释 | — |
| [0xbab1c](0xbab1c.c) | `xmlTextWriterWriteElement` | 功能未能确认；可见对 xmlTextWriterStartElement、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xbab50](0xbab50.c) | `xmlTextWriterWriteVFormatElement` | 功能未能确认；可见对 xmlTextWriterWriteElement 的调用。 | 待确认 | — |
| [0xbab94](0xbab94.c) | `xmlTextWriterWriteFormatElement` | 将调用转交给 xmlTextWriterWriteVFormatElement。 | 已注释 | — |
| [0xbabb0](0xbabb0.c) | `xmlTextWriterWriteElementNS` | 功能未能确认；可见对 xmlTextWriterStartElementNS、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xbabf4](0xbabf4.c) | `xmlTextWriterWriteVFormatElementNS` | 功能未能确认；可见对 xmlTextWriterWriteElementNS 的调用。 | 待确认 | — |
| [0xbac4c](0xbac4c.c) | `xmlTextWriterWriteFormatElementNS` | 将调用转交给 xmlTextWriterWriteVFormatElementNS，不传入参数。 | 已注释 | — |
| [0xbac64](0xbac64.c) | `xmlTextWriterStartPI` | 功能未能确认；可见对 xmlStrcasecmp、xmlListFront 的调用。 | 待确认 | — |
| [0xbadb0](0xbadb0.c) | `xmlTextWriterEndPI` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbae0c](0xbae0c.c) | `xmlTextWriterWritePI` | 功能未能确认；可见对 xmlTextWriterStartPI、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xbae40](0xbae40.c) | `xmlTextWriterWriteVFormatPI` | 功能未能确认；可见对 xmlTextWriterWritePI 的调用。 | 待确认 | — |
| [0xbae84](0xbae84.c) | `xmlTextWriterWriteFormatPI` | 将调用转交给 xmlTextWriterWriteVFormatPI。 | 已注释 | — |
| [0xbaea0](0xbaea0.c) | `xmlTextWriterStartCDATA` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbaf74](0xbaf74.c) | `xmlTextWriterEndCDATA` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbafb4](0xbafb4.c) | `xmlTextWriterWriteCDATA` | 功能未能确认；可见对 xmlTextWriterStartCDATA、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xbafe8](0xbafe8.c) | `xmlTextWriterWriteVFormatCDATA` | 功能未能确认；可见对 xmlTextWriterWriteCDATA 的调用。 | 待确认 | — |
| [0xbb028](0xbb028.c) | `xmlTextWriterWriteFormatCDATA` | 将调用转交给 xmlTextWriterWriteVFormatCDATA。 | 已注释 | — |
| [0xbb044](0xbb044.c) | `xmlTextWriterStartDTD` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbb28c](0xbb28c.c) | `xmlTextWriterStartDTDElement` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbb39c](0xbb39c.c) | `xmlTextWriterEndDTDElement` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbb3f4](0xbb3f4.c) | `xmlTextWriterWriteDTDElement` | 功能未能确认；可见对 xmlTextWriterStartDTDElement、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xbb430](0xbb430.c) | `xmlTextWriterWriteVFormatDTDElement` | 功能未能确认；可见对 xmlTextWriterWriteDTDElement 的调用。 | 待确认 | — |
| [0xbb474](0xbb474.c) | `xmlTextWriterWriteFormatDTDElement` | 将调用转交给 xmlTextWriterWriteVFormatDTDElement。 | 已注释 | — |
| [0xbb490](0xbb490.c) | `xmlTextWriterStartDTDAttlist` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbb5a0](0xbb5a0.c) | `xmlTextWriterEndDTDAttlist` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbb5f8](0xbb5f8.c) | `xmlTextWriterWriteDTDAttlist` | 功能未能确认；可见对 xmlTextWriterStartDTDAttlist、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xbb634](0xbb634.c) | `xmlTextWriterWriteVFormatDTDAttlist` | 功能未能确认；可见对 xmlTextWriterWriteDTDAttlist 的调用。 | 待确认 | — |
| [0xbb678](0xbb678.c) | `xmlTextWriterWriteFormatDTDAttlist` | 将调用转交给 xmlTextWriterWriteVFormatDTDAttlist。 | 已注释 | — |
| [0xbb694](0xbb694.c) | `xmlTextWriterStartDTDEntity` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbb7cc](0xbb7cc.c) | `xmlTextWriterEndDTDEntity` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbb840](0xbb840.c) | `FUN_000bb840` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbb904](0xbb904.c) | `xmlTextWriterEndDTD` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xbb910](0xbb910.c) | `xmlTextWriterWriteDTD` | 功能未能确认；可见对 xmlTextWriterStartDTD、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xbb948](0xbb948.c) | `xmlTextWriterWriteVFormatDTD` | 功能未能确认；可见对 xmlTextWriterWriteDTD 的调用。 | 待确认 | — |
| [0xbb9a0](0xbb9a0.c) | `xmlTextWriterWriteFormatDTD` | 将调用转交给 xmlTextWriterWriteVFormatDTD，不传入参数。 | 已注释 | — |
| [0xbb9b8](0xbb9b8.c) | `xmlTextWriterEndDocument` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbba80](0xbba80.c) | `xmlTextWriterWriteDTDInternalEntity` | 功能未能确认；可见对 xmlTextWriterStartDTDEntity、xmlTextWriterWriteString 的调用。 | 待确认 | — |
| [0xbbac8](0xbbac8.c) | `xmlTextWriterWriteVFormatDTDInternalEntity` | 功能未能确认；可见对 xmlTextWriterWriteDTDInternalEntity 的调用。 | 待确认 | — |
| [0xbbb18](0xbbb18.c) | `xmlTextWriterWriteFormatDTDInternalEntity` | 将调用转交给 xmlTextWriterWriteVFormatDTDInternalEntity，不传入参数。 | 已注释 | — |
| [0xbbb38](0xbbb38.c) | `xmlTextWriterWriteDTDExternalEntityContents` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbbcb8](0xbbcb8.c) | `xmlTextWriterWriteDTDExternalEntity` | 功能未能确认；可见对 xmlTextWriterStartDTDEntity、xmlTextWriterWriteDTDExternalEntityContents 的调用。 | 待确认 | — |
| [0xbbd08](0xbbd08.c) | `xmlTextWriterWriteDTDEntity` | 功能未能确认；可见对 xmlTextWriterWriteDTDExternalEntity、xmlTextWriterWriteDTDInternalEntity 的调用。 | 待确认 | — |
| [0xbbd5c](0xbbd5c.c) | `xmlTextWriterWriteDTDNotation` | 功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。 | 待确认 | — |
| [0xbbeec](0xbbeec.c) | `xmlTextWriterFlush` | 功能未能确认；可见对 xmlOutputBufferFlush 的调用。 | 待确认 | — |
| [0xbbefc](0xbbefc.c) | `xmlTextWriterSetIndent` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0xbbf18](0xbbf18.c) | `xmlTextWriterSetIndentString` | 功能未能确认；可见对 xmlStrdup 的调用。 | 待确认 | — |
| [0xbbf58](0xbbf58.c) | `xmlTextWriterSetQuoteChar` | 功能未能确认。 | 待确认 | — |
| [0xbbf74](0xbbf74.c) | `htmlDecodeEntities` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbbfa4](0xbbfa4.c) | `xmlInitializePredefinedEntities` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xbbfa8](0xbbfa8.c) | `xmlCleanupPredefinedEntities` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xbbfac](0xbbfac.c) | `xmlGetFeaturesList` | 功能未能确认。 | 待确认 | — |
| [0xbc008](0xbc008.c) | `xmlGetFeature` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xbc3e0](0xbc3e0.c) | `xmlSetFeature` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0xbc7f0](0xbc7f0.c) | `xmlDecodeEntities` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc820](0xbc820.c) | `xmlNamespaceParseNCName` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc848](0xbc848.c) | `FUN_000bc848` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc850](0xbc850.c) | `xmlNamespaceParseQName` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc880](0xbc880.c) | `xmlNamespaceParseNSDef` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc8b0](0xbc8b0.c) | `xmlParseQuotedString` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc8e0](0xbc8e0.c) | `xmlParseNamespace` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc90c](0xbc90c.c) | `xmlScanName` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc93c](0xbc93c.c) | `xmlParserHandleReference` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc968](0xbc968.c) | `xmlHandleEntity` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc994](0xbc994.c) | `xmlNewGlobalNs` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc9c4](0xbc9c4.c) | `xmlUpgradeOldNs` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbc9f0](0xbc9f0.c) | `xmlEncodeEntities` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbca38](0xbca38.c) | `getPublicId` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbca80](0xbca80.c) | `getSystemId` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcac8](0xbcac8.c) | `getLineNumber` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcb10](0xbcb10.c) | `getColumnNumber` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcb58](0xbcb58.c) | `isStandalone` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcba0](0xbcba0.c) | `hasInternalSubset` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcbe8](0xbcbe8.c) | `hasExternalSubset` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcc30](0xbcc30.c) | `internalSubset` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcc90](0xbcc90.c) | `externalSubset` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbccf0](0xbccf0.c) | `resolveEntity` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcd44](0xbcd44.c) | `getEntity` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcd90](0xbcd90.c) | `getParameterEntity` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcddc](0xbcddc.c) | `entityDecl` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbce4c](0xbce4c.c) | `attributeDecl` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcec4](0xbcec4.c) | `elementDecl` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcf24](0xbcf24.c) | `notationDecl` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcf84](0xbcf84.c) | `unparsedEntityDecl` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbcfec](0xbcfec.c) | `setDocumentLocator` | 设置 DocumentLocator。 | 已注释 | — |
| [0xbd02c](0xbd02c.c) | `startDocument` | 启动 Document。 | 已注释 | — |
| [0xbd030](0xbd030.c) | `endDocument` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd078](0xbd078.c) | `attribute` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd0b8](0xbd0b8.c) | `startElement` | 启动 Element。 | 已注释 | — |
| [0xbd0bc](0xbd0bc.c) | `endElement` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd108](0xbd108.c) | `reference` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd154](0xbd154.c) | `characters` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd1a8](0xbd1a8.c) | `ignorableWhitespace` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd1e8](0xbd1e8.c) | `processingInstruction` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd23c](0xbd23c.c) | `globalNamespace` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd27c](0xbd27c.c) | `setNamespace` | 设置 Namespace。 | 已注释 | — |
| [0xbd2bc](0xbd2bc.c) | `getNamespace` | 读取 Namespace。 | 已注释 | — |
| [0xbd2fc](0xbd2fc.c) | `checkNamespace` | 检查 Namespace。 | 已注释 | — |
| [0xbd33c](0xbd33c.c) | `namespaceDecl` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd37c](0xbd37c.c) | `comment` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd3c8](0xbd3c8.c) | `cdataBlock` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xbd41c](0xbd41c.c) | `xmlCharInRange` | 功能未能确认；检查条件 param\_1 &lt; 0x10000。 | 待确认 | — |
| [0xbd49c](0xbd49c.c) | `xmlIsBaseChar` | 功能未能确认；可见对 xmlCharInRange 的调用。 | 待确认 | — |
| [0xbd4e0](0xbd4e0.c) | `xmlIsBlank` | 功能未能确认。 | 待确认 | — |
| [0xbd500](0xbd500.c) | `xmlIsChar` | 功能未能确认；检查条件 param\_1 &lt; 0x100。 | 待确认 | — |
| [0xbd550](0xbd550.c) | `xmlIsCombining` | 功能未能确认；可见对 xmlCharInRange 的调用。 | 待确认 | — |
| [0xbd56c](0xbd56c.c) | `xmlIsDigit` | 功能未能确认；可见对 xmlCharInRange 的调用。 | 待确认 | — |
| [0xbd590](0xbd590.c) | `xmlIsExtender` | 功能未能确认；可见对 xmlCharInRange 的调用。 | 待确认 | — |
| [0xbd5b4](0xbd5b4.c) | `xmlIsIdeographic` | 功能未能确认；检查条件 param\_1 &lt; 0x100。 | 待确认 | — |
| [0xbd5e4](0xbd5e4.c) | `xmlIsPubidChar` | 功能未能确认；检查条件 param\_1 &lt; 0x100。 | 待确认 | — |
| [0xbd600](0xbd600.c) | `FUN_000bd600` | 功能未能确认；可见调用方 xmlPatternMatch。 | 待确认 | — |
| [0xbd670](0xbd670.c) | `FUN_000bd670` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0xbd6cc](0xbd6cc.c) | `FUN_000bd6cc` | 功能未能确认；检查条件 \*param\_3 != 0。 | 待确认 | — |
| [0xbd728](0xbd728.c) | `FUN_000bd728` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0xbd78c](0xbd78c.c) | `FUN_000bd78c` | 功能未能确认；可见将 param\_3 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0xbd7f4](0xbd7f4.c) | `FUN_000bd7f4` | 功能未能确认；可见调用方 xmlStreamPush。 | 待确认 | — |
| [0xbd87c](0xbd87c.c) | `FUN_000bd87c` | 功能未能确认；可见对 xmlDictFree 的调用。 | 待确认 | — |
| [0xbd8b0](0xbd8b0.c) | `FUN_000bd8b0` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0xbdc48](0xbdc48.c) | `FUN_000bdc48` | 功能未能确认；可见对 xmlStringCurrentChar、xmlCharInRange 的调用。 | 待确认 | — |
| [0xbddf4](0xbddf4.c) | `FUN_000bddf4` | 功能未能确认；可见对 xmlStringCurrentChar、xmlCharInRange 的调用。 | 待确认 | — |
| [0xbdfac](0xbdfac.c) | `FUN_000bdfac` | 功能未能确认；可见对 xmlStrdup、xmlDictLookup 的调用。 | 待确认 | — |
| [0xbe1a8](0xbe1a8.c) | `FUN_000be1a8` | 功能未能确认；可见对 xmlStrEqual、xmlStrdup 的调用。 | 待确认 | — |
| [0xbe634](0xbe634.c) | `xmlFreePattern` | 功能未能确认；可见对 xmlFreePattern、xmlDictFree 的调用。 | 待确认 | — |
| [0xbe6c8](0xbe6c8.c) | `xmlFreePatternList` | 功能未能确认；可见对 xmlFreePattern 的调用。 | 待确认 | — |
| [0xbe6e4](0xbe6e4.c) | `xmlFreeStreamCtxt` | 功能未能确认；检查条件 param\_1\[5\] != 0。 | 待确认 | — |
| [0xbe714](0xbe714.c) | `xmlStreamPush` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xbe728](0xbe728.c) | `xmlStreamPushNode` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xbe74c](0xbe74c.c) | `xmlStreamPushAttr` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xbe760](0xbe760.c) | `xmlStreamPop` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xbe7ac](0xbe7ac.c) | `xmlStreamWantsAnyNode` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0xbe7cc](0xbe7cc.c) | `xmlPatterncompile` | 功能未能确认；可见对 xmlStrndup、xmlFreePattern 的调用。 | 待确认 | — |
| [0xbf158](0xbf158.c) | `xmlPatternMatch` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xbf414](0xbf414.c) | `xmlPatternGetStreamCtxt` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xbf4d4](0xbf4d4.c) | `xmlPatternStreamable` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xbf4f0](0xbf4f0.c) | `xmlPatternMaxDepth` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xbf538](0xbf538.c) | `xmlPatternMinDepth` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xbf560](0xbf560.c) | `xmlPatternFromRoot` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0xbf584](0xbf584.c) | `FUN_000bf584` | 功能未能确认；根据 param\_2 &amp; 0xf 分派处理分支。 | 待确认 | — |
| [0xbf6a8](0xbf6a8.c) | `FUN_000bf6a8` | 功能未能确认；可见对 \_\_xmlTreeIndentString、xmlStrlen 的调用。 | 待确认 | — |
| [0xbf75c](0xbf75c.c) | `FUN_000bf75c` | 功能未能确认；可见对 \_\_xmlSimpleError、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xbf9c0](0xbf9c0.c) | `FUN_000bf9c0` | 功能未能确认；可见对 xmlOutputBufferClose 的调用。 | 待确认 | — |
| [0xbf9f4](0xbf9f4.c) | `FUN_000bf9f4` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlFindCharEncodingHandler 的调用。 | 待确认 | — |
| [0xbfa9c](0xbfa9c.c) | `FUN_000bfa9c` | 功能未能确认；可见对 xmlOutputBufferWrite 的调用。 | 待确认 | — |
| [0xbfaec](0xbfaec.c) | `FUN_000bfaec` | 功能未能确认；可见对 xmlStrEqual、xmlOutputBufferWrite 的调用。 | 待确认 | — |
| [0xbfb88](0xbfb88.c) | `FUN_000bfb88` | 功能未能确认；可见对 xmlFindCharEncodingHandler、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0xbfc08](0xbfc08.c) | `xmlIsXHTML` | 功能未能确认；可见对 xmlStrEqual 的调用。 | 待确认 | — |
| [0xbfc94](0xbfc94.c) | `xmlBufDumpNotationTable` | 功能未能确认；可见对 xmlBufferCreate、xmlDumpNotationTable 的调用。 | 待确认 | — |
| [0xbfcb8](0xbfcb8.c) | `xmlBufDumpElementDecl` | 功能未能确认；可见对 xmlBufferCreate、xmlDumpElementDecl 的调用。 | 待确认 | — |
| [0xbfcdc](0xbfcdc.c) | `xmlBufDumpAttributeDecl` | 功能未能确认；可见对 xmlBufferCreate、xmlDumpAttributeDecl 的调用。 | 待确认 | — |
| [0xbfd00](0xbfd00.c) | `xmlBufDumpEntityDecl` | 功能未能确认；可见对 xmlBufferCreate、xmlDumpEntityDecl 的调用。 | 待确认 | — |
| [0xbfd24](0xbfd24.c) | `xmlNsListDumpOutput` | 功能未能确认；函数体调用了 FUN\_000bfaec。 | 待确认 | — |
| [0xbfd40](0xbfd40.c) | `xmlSaveToFd` | 功能未能确认；可见对 xmlOutputBufferCreateFd 的调用。 | 待确认 | — |
| [0xbfd70](0xbfd70.c) | `xmlSaveToFilename` | 功能未能确认；可见对 xmlOutputBufferCreateFilename 的调用。 | 待确认 | — |
| [0xbfda0](0xbfda0.c) | `xmlSaveToBuffer` | 功能未能确认；可见对 xmlOutputBufferCreateBuffer、xmlFindCharEncodingHandler 的调用。 | 待确认 | — |
| [0xbfe1c](0xbfe1c.c) | `xmlSaveToIO` | 功能未能确认；可见对 xmlOutputBufferCreateIO 的调用。 | 待确认 | — |
| [0xbfe50](0xbfe50.c) | `xmlSaveFlush` | 功能未能确认；可见对 xmlOutputBufferFlush 的调用。 | 待确认 | — |
| [0xbfe60](0xbfe60.c) | `xmlSaveClose` | 功能未能确认；可见对 xmlOutputBufferFlush 的调用。 | 待确认 | — |
| [0xbfe88](0xbfe88.c) | `xmlSaveSetEscape` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x74 处的操作。 | 待确认 | — |
| [0xbfe98](0xbfe98.c) | `xmlSaveSetAttrEscape` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x78 处的操作。 | 待确认 | — |
| [0xbfea8](0xbfea8.c) | `xmlBufAttrSerializeTxtContent` | 功能未能确认；可见对 xmlBufAdd、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0xc01d0](0xc01d0.c) | `FUN_000c01d0` | 功能未能确认；可见对 xmlBufAdd、xmlStrlen 的调用。 | 待确认 | — |
| [0xc0244](0xc0244.c) | `FUN_000c0244` | 功能未能确认；可见对 xmlOutputBufferWrite、xmlOutputBufferWriteString 的调用。 | 待确认 | — |
| [0xc02c4](0xc02c4.c) | `FUN_000c02c4` | 功能未能确认；可见对 xmlOutputBufferWrite、xmlOutputBufferWriteString 的调用。 | 待确认 | — |
| [0xc0e20](0xc0e20.c) | `FUN_000c0e20` | 功能未能确认；可见对 \_\_xmlIndentTreeOutput、xmlOutputBufferWrite 的调用。 | 待确认 | — |
| [0xc0ea0](0xc0ea0.c) | `FUN_000c0ea0` | 功能未能确认；可见对 xmlBufferCreate、xmlDumpElementDecl 的调用。 | 待确认 | — |
| [0xc1434](0xc1434.c) | `FUN_000c1434` | 功能未能确认；可见对 xmlInitParser、xmlGetCharEncodingName 的调用。 | 待确认 | — |
| [0xc16e0](0xc16e0.c) | `xmlSaveDoc` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0xc16f8](0xc16f8.c) | `FUN_000c16f8` | 功能未能确认；可见对 \_\_xmlIndentTreeOutput、xmlOutputBufferWrite 的调用。 | 待确认 | — |
| [0xc1890](0xc1890.c) | `xmlSaveTree` | 功能未能确认；函数体调用了 FUN\_000c0ea0。 | 待确认 | — |
| [0xc18b0](0xc18b0.c) | `xmlAttrSerializeTxtContent` | 功能未能确认；可见对 xmlBufFromBuffer、xmlBufAttrSerializeTxtContent 的调用。 | 待确认 | — |
| [0xc18e0](0xc18e0.c) | `xmlNodeDumpOutput` | 功能未能确认；可见对 xmlInitParser、xmlGetIntSubset 的调用。 | 待确认 | — |
| [0xc196c](0xc196c.c) | `xmlBufNodeDump` | 功能未能确认；可见对 xmlInitParser、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0xc1a44](0xc1a44.c) | `xmlNodeDump` | 功能未能确认；可见对 xmlBufFromBuffer、xmlBufNodeDump 的调用。 | 待确认 | — |
| [0xc1a80](0xc1a80.c) | `xmlElemDump` | 功能未能确认；可见对 xmlInitParser、xmlOutputBufferCreateFile 的调用。 | 待确认 | — |
| [0xc1ad4](0xc1ad4.c) | `xmlDocDumpFormatMemoryEnc` | 功能未能确认；可见对 xmlFindCharEncodingHandler、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0xc1bec](0xc1bec.c) | `xmlDocDumpMemory` | 将调用转交给 xmlDocDumpFormatMemoryEnc，不传入参数。 | 已注释 | — |
| [0xc1c00](0xc1c00.c) | `xmlDocDumpFormatMemory` | 将调用转交给 xmlDocDumpFormatMemoryEnc，不传入参数。 | 已注释 | — |
| [0xc1c14](0xc1c14.c) | `xmlDocDumpMemoryEnc` | 将调用转交给 xmlDocDumpFormatMemoryEnc，不传入参数。 | 已注释 | — |
| [0xc1c24](0xc1c24.c) | `xmlDocFormatDump` | 功能未能确认；可见对 xmlFindCharEncodingHandler、xmlOutputBufferCreateFile 的调用。 | 待确认 | — |
| [0xc1cb8](0xc1cb8.c) | `xmlDocDump` | 将调用转交给 xmlDocFormatDump。 | 已注释 | — |
| [0xc1cbc](0xc1cbc.c) | `xmlSaveFileTo` | 功能未能确认；可见对 xmlOutputBufferClose 的调用。 | 待确认 | — |
| [0xc1d0c](0xc1d0c.c) | `xmlSaveFormatFileTo` | 功能未能确认；可见对 xmlOutputBufferClose 的调用。 | 待确认 | — |
| [0xc1d78](0xc1d78.c) | `xmlSaveFormatFileEnc` | 功能未能确认；可见对 xmlFindCharEncodingHandler、xmlOutputBufferCreateFilename 的调用。 | 待确认 | — |
| [0xc1df8](0xc1df8.c) | `xmlSaveFileEnc` | 将调用转交给 xmlSaveFormatFileEnc，不传入参数。 | 已注释 | — |
| [0xc1dfc](0xc1dfc.c) | `xmlSaveFormatFile` | 将调用转交给 xmlSaveFormatFileEnc。 | 已注释 | — |
| [0xc1e04](0xc1e04.c) | `xmlSaveFile` | 将调用转交给 xmlSaveFormatFileEnc。 | 已注释 | — |
| [0xc1e4c](0xc1e4c.c) | `xmlModuleOpen` | 功能未能确认；可见对 \_\_xmlRaiseError、dlopen 的调用。 | 待确认 | — |
| [0xc1f1c](0xc1f1c.c) | `xmlModuleSymbol` | 功能未能确认；可见对 \_\_xmlRaiseError、dlsym 的调用。 | 待确认 | — |
| [0xc1fc4](0xc1fc4.c) | `xmlModuleFree` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xc1fec](0xc1fec.c) | `xmlModuleClose` | 功能未能确认；可见对 \_\_xmlRaiseError、dlclose 的调用。 | 待确认 | — |
| [0xc2048](0xc2048.c) | `FUN_000c2048` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0xc2090](0xc2090.c) | `FUN_000c2090` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xc2108](0xc2108.c) | `FUN_000c2108` | 功能未能确认；可见对 \_\_xmlGenericError、\_\_xmlGenericErrorContext 的调用。 | 待确认 | — |
| [0xc2458](0xc2458.c) | `FUN_000c2458` | 功能未能确认；可见对 xmlXPathCompiledEval、xmlXPathFreeObject 的调用。 | 待确认 | — |
| [0xc2514](0xc2514.c) | `FUN_000c2514` | 功能未能确认；可见对 \_\_xmlRaiseError 的调用。 | 待确认 | — |
| [0xc2560](0xc2560.c) | `FUN_000c2560` | 功能未能确认；可见对 xmlXPathCtxtCompile、\_\_xmlSimpleError 的调用。 | 待确认 | — |
| [0xc2630](0xc2630.c) | `xmlSchematronFree` | 功能未能确认；可见对 xmlFreeDoc、xmlXPathFreeCompExpr 的调用。 | 待确认 | — |
| [0xc26f8](0xc26f8.c) | `xmlSchematronFreeParserCtxt` | 功能未能确认；可见对 xmlFreeDoc、xmlXPathFreeContext 的调用。 | 待确认 | — |
| [0xc2744](0xc2744.c) | `xmlSchematronNewParserCtxt` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlDictCreate 的调用。 | 待确认 | — |
| [0xc27dc](0xc27dc.c) | `xmlSchematronNewMemParserCtxt` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlDictCreate 的调用。 | 待确认 | — |
| [0xc2870](0xc2870.c) | `xmlSchematronNewDocParserCtxt` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlDictCreate 的调用。 | 待确认 | — |
| [0xc28f4](0xc28f4.c) | `xmlSchematronParse` | 功能未能确认；可见对 xmlReadMemory、xmlStrdup 的调用。 | 待确认 | — |
| [0xc3668](0xc3668.c) | `xmlSchematronSetValidStructuredErrors` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0xc3678](0xc3678.c) | `xmlSchematronFreeValidCtxt` | 功能未能确认；可见对 xmlXPathFreeContext、xmlDictFree 的调用。 | 待确认 | — |
| [0xc36ac](0xc36ac.c) | `xmlSchematronNewValidCtxt` | 功能未能确认；可见对 \_\_xmlSimpleError、xmlXPathNewContext 的调用。 | 待确认 | — |
| [0xc3778](0xc3778.c) | `xmlSchematronValidateDoc` | 功能未能确认；可见对 xmlDocGetRootElement、\_\_xmlGenericError 的调用。 | 待确认 | — |
| [0xc38b0](0xc38b0.c) | `FUN_000c38b0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000c38e0） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0xc3b0c](0xc3b0c.c) | `FUN_000c3b0c` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0xc3b28](0xc3b28.c) | `FUN_000c3b28` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000c3b68） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0xc3b2e](0xc3b2e.c) | `FUN_000c3b2e` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000c3b68） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0xc3dbc](0xc3dbc.c) | `FUN_000c3dbc` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0xc3de8](0xc3de8.c) | `xmlXPtrWrapLocationSet` | 功能未能确认；函数体调用了 FUN\_00073d9c。 | 待确认 | — |
| [0xc3dec](0xc3dec.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
