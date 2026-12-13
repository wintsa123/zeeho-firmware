// 功能：功能未能确认；函数体调用了 FUN_41db9e30。
// 名称：sprintf
// 地址：0x41da6cf0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = FUN_41db9e30(__s,0xffffffff,__format,&uStack_8,0);
  return iVar1;
}
