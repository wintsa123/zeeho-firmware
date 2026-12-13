// 功能：功能未能确认；检查函数指针 DAT_000d7a64 是否为空。
// 名称：xmlThrDefParserInputBufferCreateFilenameDefault
// 地址：0x6d4f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

code * xmlThrDefParserInputBufferCreateFilenameDefault(undefined4 param_1)

{
  code *pcVar1;

  xmlMutexLock(DAT_000d7a30);
  pcVar1 = DAT_000d7a64;
  if (DAT_000d7a64 == (code *)0x0) {
    pcVar1 = __xmlParserInputBufferCreateFilename;
  }
  DAT_000d7a64 = (code *)param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return pcVar1;
}
