// 功能：功能未能确认；可见对 isEmpty、QPathClipper::QPathClipper 的调用。
// 名称：intersected
// 地址：0x41b91cd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::intersected(QPainterPath const&) const */

QPainterPath * QPainterPath::intersected(QPainterPath *param_1)

{
  int iVar1;
  QPainterPath *in_r1;
  QPainterPath *in_r2;
  QPathClipper aQStack_2c [24];

  iVar1 = isEmpty(in_r1);
  if ((iVar1 == 0) && (iVar1 = isEmpty(in_r2), iVar1 == 0)) {
    QPathClipper::QPathClipper(aQStack_2c,in_r1,in_r2);
    QPathClipper::clip(param_1,aQStack_2c,0);
    FUN_41b9319c(aQStack_2c);
  }
  else {
    QPainterPath(param_1);
  }
  return param_1;
}
