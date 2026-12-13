// 功能：功能未能确认；可见对 atoi 的调用。
// 名称：FUN_00016e2c
// 地址：0x16e2c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00016e2c(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = atoi((char *)*param_3);
  *param_1 = iVar1;
  return 0;
}
