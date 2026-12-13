// 功能：功能未能确认；可见返回表达式 iVar1 + 0x14。
// 名称：toggleAction
// 地址：0x41ad5f6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleActionInterface::toggleAction() */

int QAccessibleActionInterface::toggleAction(void)

{
  int iVar1;

  iVar1 = FUN_41ad555a();
  return iVar1 + 0x14;
}
