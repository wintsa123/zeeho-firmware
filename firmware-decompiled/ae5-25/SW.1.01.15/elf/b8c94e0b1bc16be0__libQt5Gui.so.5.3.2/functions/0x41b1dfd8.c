// 功能：功能未能确认；函数体调用了 FUN_41b1df90。
// 名称：FUN_41b1dfd8
// 地址：0x41b1dfd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b1dfd8(int *param_1)

{
  int iVar1;

  FUN_41b1df90();
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0x1c + *(int *)(iVar1 + 0xc) + -0x1c;
}
