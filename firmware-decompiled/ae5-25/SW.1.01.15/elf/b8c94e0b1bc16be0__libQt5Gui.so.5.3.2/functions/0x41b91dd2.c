// 功能：功能未能确认；可见对 isEmpty、QPainterPath 的调用。
// 名称：simplified
// 地址：0x41b91dd2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::simplified() const */

void QPainterPath::simplified(void)

{
  QPainterPath *in_r0;
  int iVar1;
  QPainterPath *in_r1;
  QPainterPath aQStack_28 [4];
  QPathClipper aQStack_24 [20];

  iVar1 = isEmpty(in_r1);
  if (iVar1 == 0) {
    QPainterPath(aQStack_28);
    QPathClipper::QPathClipper(aQStack_24,in_r1,aQStack_28);
    ~QPainterPath(aQStack_28);
    QPathClipper::clip();
    FUN_41b9319c(aQStack_24);
  }
  else {
    QPainterPath(in_r0,in_r1);
  }
  return;
}
