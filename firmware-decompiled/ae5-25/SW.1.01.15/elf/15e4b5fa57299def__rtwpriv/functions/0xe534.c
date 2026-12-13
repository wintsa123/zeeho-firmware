// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_0000e534
// 地址：0xe534
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000e534(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0000e658();
  *(undefined4 *)(iVar1 + 0x2c) = *param_1;
  if (param_2 != 0) {
    (*(code *)param_1[1])(param_1[2]);
  }
  return;
}
