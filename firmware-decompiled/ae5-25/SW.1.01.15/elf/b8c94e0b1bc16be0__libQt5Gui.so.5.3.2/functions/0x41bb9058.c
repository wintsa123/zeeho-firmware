// 功能：实现 rotatedVector：处理相关业务逻辑；调用 QQuaternion::rotatedVector、FUN_41bb9528，读写参数对象字段，返回处理结果。
// 名称：rotatedVector
// 地址：0x41bb9058
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QQuaternion::rotatedVector(QVector3D const&) const */

undefined4 __thiscall QQuaternion::rotatedVector(QQuaternion *this,QVector3D *param_1)

{
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;

  local_48 = 0;
  local_44 = *(undefined4 *)param_1;
  local_40 = *(undefined4 *)(param_1 + 4);
  local_3c = *(undefined4 *)(param_1 + 8);
  FUN_41bb9528(this,&local_48);
  local_28 = *(undefined4 *)this;
  local_24 = -*(float *)(this + 4);
  local_20 = -*(float *)(this + 8);
  local_1c = -*(float *)(this + 0xc);
  local_38 = extraout_s0;
  local_34 = extraout_s1;
  local_30 = extraout_s2;
  local_2c = extraout_s3;
  FUN_41bb9528(&local_38,&local_28);
  return extraout_s1_00;
}
