// 功能：功能未能确认；可见对 crossProduct、normalized 的调用。
// 名称：normal
// 地址：0x41bb9b5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::normal(QVector3D const&, QVector3D const&) */

void QVector3D::normal(QVector3D *param_1,QVector3D *param_2)

{
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  crossProduct(param_1,param_2);
  local_20 = extraout_s0;
  local_1c = extraout_s1;
  local_18 = extraout_s2;
  normalized((QVector3D *)&local_20);
  return;
}
