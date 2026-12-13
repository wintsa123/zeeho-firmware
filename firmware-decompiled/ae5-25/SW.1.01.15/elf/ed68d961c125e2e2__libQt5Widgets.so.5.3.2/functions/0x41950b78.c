// 功能：功能未能确认；可见对 QComboBox::currentIndex 的调用。
// 名称：FUN_41950b78
// 地址：0x41950b78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41950b78(void)

{
  int iVar1;

  iVar1 = QComboBox::currentIndex();
  return iVar1 == 1;
}
