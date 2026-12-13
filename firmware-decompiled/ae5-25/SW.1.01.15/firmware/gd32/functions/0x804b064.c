// 功能：功能未能确认；可见将 0 写入 _DAT_2000e8b0 的操作。
// 名称：FUN_0804b064
// 地址：0x804b064
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804b064(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_2000e8b0 = 0;
  iVar1 = FUN_0804ca4c(param_2,param_3,param_4,param_4,param_4);
  if ((iVar1 == -1) && (_DAT_2000e8b0 != 0)) {
    *param_1 = _DAT_2000e8b0;
  }
  return;
}
