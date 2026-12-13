// 功能：功能未能确认；可见对 vfwscanf 的调用。
// 名称：fwscanf
// 地址：0x41dbaea8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fwscanf(__FILE *__stream,wchar_t *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = vfwscanf(__stream,__format,&uStack_8);
  return iVar1;
}
