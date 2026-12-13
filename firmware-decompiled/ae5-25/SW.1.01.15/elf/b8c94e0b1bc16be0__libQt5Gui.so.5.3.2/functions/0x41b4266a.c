// 功能：功能未能确认；函数体调用了 FUN_41b25b32。
// 名称：FUN_41b4266a
// 地址：0x41b4266a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b4266a(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_41b25b32();
  param_1[1] = 0;
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0xc);
  param_1[2] = iVar2 + iVar1;
  param_1[3] = iVar2 + iVar1 + *(int *)(iVar2 + 4) * 4;
  return param_1;
}
