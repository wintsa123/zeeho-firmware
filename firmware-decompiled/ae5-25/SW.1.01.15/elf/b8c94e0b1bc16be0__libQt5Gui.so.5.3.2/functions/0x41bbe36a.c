// 功能：功能未能确认；可见调用方 QStandardItem::removeRows。
// 名称：FUN_41bbe36a
// 地址：0x41bbe36a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbe36a(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *param_1;
  FUN_41bbe31e(param_1,*(int *)(iVar1 + 0xc) + param_2 * 4 + iVar1,
               *(int *)(iVar1 + 0xc) + (param_3 + param_2) * 4 + iVar1);
  return;
}
