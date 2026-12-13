// 功能：QCursor：设置 Pos。
// 名称：setPos
// 地址：0x41ad7ffc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::setPos(int, int) */

void QCursor::setPos(int param_1,int param_2)

{
  int *piVar1;
  int in_r3;
  QScreen *pQStack_20;
  int iStack_1c;
  QScreen *pQStack_18;
  int iStack_14;
  int iStack_10;

  iStack_10 = in_r3;
  pQStack_20 = (QScreen *)QGuiApplication::primaryScreen();
  iStack_14 = iStack_10;
  if (pQStack_20 != (QScreen *)0x0) {
    iStack_1c = param_1;
    pQStack_18 = (QScreen *)param_2;
    piVar1 = (int *)QScreen::handle(pQStack_20);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x48))();
    if ((piVar1 != (int *)0x0) &&
       ((pQStack_20 = (QScreen *)param_1, iStack_1c = param_2,
        (**(code **)(*piVar1 + 0x38))(&pQStack_18,piVar1), pQStack_20 != pQStack_18 ||
        (iStack_1c != iStack_14)))) {
      (**(code **)(*piVar1 + 0x3c))(piVar1,&pQStack_20);
    }
  }
  return;
}
