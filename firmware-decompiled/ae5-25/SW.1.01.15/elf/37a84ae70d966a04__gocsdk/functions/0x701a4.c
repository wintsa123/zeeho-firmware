// 功能：功能未能确认；通过 iVar1 + 0x24 处的函数指针间接调用。
// 名称：FUN_000701a4
// 地址：0x701a4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_000701a4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1[4];
  *param_1 = &DAT_000af7c0;
  (**(code **)(iVar1 + 0x24))();
  (**(code **)(*(int *)param_1[4] + 0x1c))();
  FUN_00073ce4(param_1 + 5);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0xc))();
  }
  return param_1;
}
