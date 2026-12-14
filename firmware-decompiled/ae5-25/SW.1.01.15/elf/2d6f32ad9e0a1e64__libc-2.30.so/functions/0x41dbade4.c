// 功能：实现 fwprintf：处理相关业务逻辑；调用 FUN_41db4e70，返回处理结果。
// 名称：fwprintf
// 地址：0x41dbade4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fwprintf(__FILE *__stream,wchar_t *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = FUN_41db4e70(__stream,__format,&uStack_8,0);
  return iVar1;
}
