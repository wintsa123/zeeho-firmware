// 功能：功能未能确认；检查条件 param_2 == 6。
// 名称：FUN_000234b6
// 地址：0x234b6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000234b6(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if ((param_3 == 0) || (param_2 == 1)) {
    FUN_00023468(param_1,param_2,param_3);
  }
  else if (param_2 == 6) {
    iVar1 = FUN_0002cc08(param_3);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00023468(param_1,6,iVar1);
  }
  else {
    iVar1 = FUN_00027854(param_3);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00023468(param_1,param_2,iVar1);
  }
  return 1;
}
