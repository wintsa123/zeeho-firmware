// 功能：功能未能确认；函数体调用了 FUN_41bab1f6。
// 名称：FUN_41bab226
// 地址：0x41bab226
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bab226(int *param_1)

{
  int iVar1;

  FUN_41bab1f6();
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 0xc) + -0x10 + *(int *)(iVar1 + 4) * 0x10;
}
