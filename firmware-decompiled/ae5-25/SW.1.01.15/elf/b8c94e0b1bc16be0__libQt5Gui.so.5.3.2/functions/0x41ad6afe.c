// 功能：功能未能确认；可见调用方 QAccessibleEvent::accessibleInterface。
// 名称：FUN_41ad6afe
// 地址：0x41ad6afe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ad6afe(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = *(int *)(iVar2 + 0xc);
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1 + 1;
  return;
}
