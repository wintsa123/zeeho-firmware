// 功能：功能未能确认；可见对 squareToQuad、inverted 的调用。
// 名称：quadToSquare
// 地址：0x41ba3d76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::quadToSquare(QPolygonF const&, QTransform&) */

undefined4 QTransform::quadToSquare(QPolygonF *param_1,QTransform *param_2)

{
  int iVar1;
  QTransform aQStack_3c [48];

  iVar1 = squareToQuad(param_1,param_2);
  if (iVar1 != 0) {
    inverted((bool *)aQStack_3c);
    operator=(param_2,aQStack_3c);
  }
  return 0;
}
