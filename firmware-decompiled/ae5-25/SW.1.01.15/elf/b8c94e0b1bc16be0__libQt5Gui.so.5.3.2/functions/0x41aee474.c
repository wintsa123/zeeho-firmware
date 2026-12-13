// 功能：QScreen：设置 OrientationUpdateMask。
// 名称：setOrientationUpdateMask
// 地址：0x41aee474
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::setOrientationUpdateMask(QFlags<Qt::ScreenOrientation>) */

void __thiscall QScreen::setOrientationUpdateMask(QScreen *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x44) = param_2;
  (**(code **)(**(int **)(iVar1 + 0x40) + 0x34))();
  QGuiApplicationPrivate::updateFilteredScreenOrientation(this);
  return;
}
