// 功能：QScreen：判断是否为 Landscape。
// 名称：isLandscape
// 地址：0x41aee68e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::isLandscape(Qt::ScreenOrientation) const */

bool __thiscall QScreen::isLandscape(QScreen *this,int param_2)

{
  int iVar1;
  bool bVar2;

  if ((param_2 == 2) || (param_2 == 8)) {
    bVar2 = true;
  }
  else if (param_2 == 0) {
    iVar1 = primaryOrientation(this);
    bVar2 = iVar1 == 2;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
