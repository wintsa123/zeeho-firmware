// 功能：功能未能确认；检查函数指针 DAT_000f7b00 是否为空。
// 名称：xmlThrDefOutputBufferCreateFilenameDefault
// 地址：0x7ee20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

code * xmlThrDefOutputBufferCreateFilenameDefault(undefined4 param_1)

{
  code *pcVar1;

  xmlMutexLock(DAT_000f7ac8);
  pcVar1 = DAT_000f7b00;
  if (DAT_000f7b00 == (code *)0x0) {
    pcVar1 = __xmlOutputBufferCreateFilename;
  }
  DAT_000f7b00 = (code *)param_1;
  xmlMutexUnlock(DAT_000f7ac8);
  return pcVar1;
}
