// 功能：实现 frustum：处理相关业务逻辑；调用 QMatrix4x4::frustum、FUN_41bb8a8e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：frustum
// 地址：0x41bb76f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::frustum(float, float, float, float, float, float) */

void __thiscall
QMatrix4x4::frustum(QMatrix4x4 *this,float param_1,float param_2,float param_3,float param_4,
                   float param_5,float param_6)

{
  float local_4c [6];
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;

  if (((param_1 != param_2) && (param_3 != param_4)) && (param_5 != param_6)) {
    local_4c[4] = 0.0;
    local_1c = 0;
    local_4c[1] = 0.0;
    local_18 = 0;
    local_4c[2] = 0.0;
    local_34 = 0;
    local_4c[3] = 0.0;
    local_30 = 0;
    local_10 = 0;
    local_20 = 0xbf800000;
    local_c = 0x1f;
    local_4c[0] = (param_5 + param_5) / (param_2 - param_1);
    local_2c = (param_1 + param_2) / (param_2 - param_1);
    local_4c[5] = (param_5 + param_5) / (param_4 - param_3);
    local_28 = (param_3 + param_4) / (param_4 - param_3);
    local_24 = -(param_5 + param_6) / (param_6 - param_5);
    local_14 = (param_5 * -2.0 * param_6) / (param_6 - param_5);
    FUN_41bb8a8e(this,local_4c);
  }
  return;
}
