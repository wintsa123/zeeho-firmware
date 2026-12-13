// 功能：功能未能确认。
// 名称：FUN_418b4fa6
// 地址：0x418b4fa6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418b4fa6(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    return true;
  }
  if (*(int *)(iVar1 + 0x54) == 0) {
    return *(int *)(iVar1 + 0x24) == 0xc;
  }
  return false;
}
