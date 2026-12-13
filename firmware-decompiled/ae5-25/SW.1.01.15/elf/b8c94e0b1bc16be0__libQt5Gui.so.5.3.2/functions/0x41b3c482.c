// 功能：功能未能确认；函数体调用了 FUN_41b35a64。
// 名称：FUN_41b3c482
// 地址：0x41b3c482
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b3c482(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = FUN_41b35a64(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc));
    iVar1 = iVar1 >> 6;
  }
  return iVar1;
}
