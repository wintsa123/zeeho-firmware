// 功能：功能未能确认；可见将 0 写入 _DAT_2000e8b0 的操作。
// 名称：FUN_0804c9cc
// 地址：0x804c9cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804c9cc(int *param_1,undefined4 param_2)

{
  int iVar1;

  _DAT_2000e8b0 = 0;
  iVar1 = FUN_0804ca2c(param_2);
  if ((iVar1 == -1) && (_DAT_2000e8b0 != 0)) {
    *param_1 = _DAT_2000e8b0;
  }
  return;
}
