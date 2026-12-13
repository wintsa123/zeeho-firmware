// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：FUN_41b97ee8
// 地址：0x41b97ee8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b97ee8(int param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 * 0x38 + *(int *)(param_1 + 8);
  }
  return iVar1;
}
