// 功能：功能未能确认；可见对 QGuiApplication::primaryScreen、QScreen::handle 的调用。
// 名称：FUN_41aff934
// 地址：0x41aff934
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aff934(void)

{
  int iVar1;
  QScreen *this;
  int *piVar2;

  iVar1 = QGuiApplication::primaryScreen();
  if (iVar1 == 0) {
    return;
  }
  this = (QScreen *)QGuiApplication::primaryScreen();
  piVar2 = (int *)QScreen::handle(this);
                    /* WARNING: Could not recover jumptable at 0x41aff94c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x18))();
  return;
}
