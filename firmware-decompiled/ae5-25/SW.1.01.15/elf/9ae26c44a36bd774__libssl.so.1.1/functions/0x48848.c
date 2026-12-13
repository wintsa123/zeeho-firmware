// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x5d8 处的操作。
// 名称：FUN_00048848
// 地址：0x48848
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048848(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00023f2c(param_2,*(undefined4 *)(param_1 + 0x5d8),1);
  if (iVar1 == 0) {
    FUN_00042048(param_1,0x50,0x205,0x44,"ssl/statem/statem_lib.c",0x24e);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x5d8) = 0xffffffff;
  return 1;
}
