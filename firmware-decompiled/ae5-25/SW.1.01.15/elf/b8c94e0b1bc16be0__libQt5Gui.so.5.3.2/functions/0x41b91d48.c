// 功能：实现 subtracted：处理相关业务逻辑；调用 QPainterPath::subtracted、isEmpty、QPathClipper::QPathClipper、QPathClipper::clip、FUN_41b9319c，根据条件分支处理，返回处理结果。
// 名称：subtracted
// 地址：0x41b91d48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::subtracted(QPainterPath const&) const */

QPainterPath * QPainterPath::subtracted(QPainterPath *param_1)

{
  int iVar1;
  QPainterPath *in_r1;
  QPainterPath *in_r2;
  QPathClipper aQStack_24 [20];

  iVar1 = isEmpty(in_r1);
  if ((iVar1 == 0) && (iVar1 = isEmpty(in_r2), iVar1 == 0)) {
    QPathClipper::QPathClipper(aQStack_24,in_r1,in_r2);
    QPathClipper::clip(param_1,aQStack_24,2);
    FUN_41b9319c(aQStack_24);
  }
  else {
    QPainterPath(param_1,in_r1);
  }
  return param_1;
}
