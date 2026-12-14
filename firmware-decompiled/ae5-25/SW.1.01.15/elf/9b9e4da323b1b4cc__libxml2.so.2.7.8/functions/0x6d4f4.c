// 功能：实现 xmlThrDefParserInputBufferCreateFilenameDefault：初始化、分配或创建对象并建立所需关联；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d7a64，根据条件分支处理，返回处理结果。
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
