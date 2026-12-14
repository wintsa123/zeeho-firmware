// 功能：实现 normal：处理相关业务逻辑；调用 QVector3D::normal、FUN_41bb9e48、crossProduct、normalized，返回处理结果。
// 名称：normal
// 地址：0x41bb9b7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::normal(QVector3D const&, QVector3D const&, QVector3D const&) */

void QVector3D::normal(QVector3D *param_1,QVector3D *param_2,QVector3D *param_3)

{
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  FUN_41bb9e48(param_2,param_1);
  local_40 = extraout_s0;
  local_3c = extraout_s1;
  local_38 = extraout_s2;
  FUN_41bb9e48(param_3,param_1);
  local_34 = extraout_s0_00;
  local_30 = extraout_s1_00;
  local_2c = extraout_s2_00;
  crossProduct((QVector3D *)&local_40,(QVector3D *)&local_34);
  local_28 = extraout_s0_01;
  local_24 = extraout_s1_01;
  local_20 = extraout_s2_01;
  normalized((QVector3D *)&local_28);
  return;
}
