// 功能：功能未能确认；函数体调用了 FUN_41987bec。
// 名称：FUN_41987c2c
// 地址：0x41987c2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41987c2c(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_41987bec();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
