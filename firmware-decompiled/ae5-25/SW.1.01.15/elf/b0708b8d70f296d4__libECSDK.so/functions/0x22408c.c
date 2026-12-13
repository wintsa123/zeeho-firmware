// 功能：功能未能确认；可见对 UTF8_putc 的调用。
// 名称：FUN_0022408c
// 地址：0x22408c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022408c(ulong param_1,int *param_2)

{
  int iVar1;

  iVar1 = UTF8_putc((uchar *)0x0,-1,param_1);
  *param_2 = *param_2 + iVar1;
  return 1;
}
