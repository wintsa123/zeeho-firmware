// 功能：QAction：判断是否为 IconVisibleInMenu。
// 名称：isIconVisibleInMenu
// 地址：0x4186d2e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::isIconVisibleInMenu() const */

byte __thiscall QAction::isIconVisibleInMenu(QAction *this)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x81) & 7;
  if (bVar1 == 7) {
    bVar1 = QCoreApplication::testAttribute(2);
    bVar1 = bVar1 ^ 1;
  }
  else if ((*(byte *)(*(int *)(this + 4) + 0x81) & 7) != 0) {
    bVar1 = 1;
  }
  return bVar1;
}
