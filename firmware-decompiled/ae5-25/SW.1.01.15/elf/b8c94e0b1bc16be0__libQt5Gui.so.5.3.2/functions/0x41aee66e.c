// 功能：QScreen：判断是否为 Portrait。
// 名称：isPortrait
// 地址：0x41aee66e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::isPortrait(Qt::ScreenOrientation) const */

bool __thiscall QScreen::isPortrait(QScreen *this,int param_2)

{
  int iVar1;
  bool bVar2;

  if ((param_2 == 1) || (param_2 == 4)) {
    bVar2 = true;
  }
  else if (param_2 == 0) {
    iVar1 = primaryOrientation(this);
    bVar2 = iVar1 == 1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
