// 功能：实现 fromAxisAndAngle：处理相关业务逻辑；调用 QQuaternion::fromAxisAndAngle、sqrtf、sincosf、normalized，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromAxisAndAngle
// 地址：0x41bb9140
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QQuaternion::fromAxisAndAngle(float, float, float, float) */

void QQuaternion::fromAxisAndAngle(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  fVar1 = sqrtf(param_2 * param_2 + param_1 * param_1 + param_3 * param_3);
  fVar2 = fVar1 - 1.0;
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  if (1e-05 < fVar2) {
    if (fVar1 < 0.0) {
      fVar2 = -fVar1;
    }
    else {
      fVar2 = fVar1;
    }
    if (1e-05 < fVar2) {
      param_1 = param_1 / fVar1;
      param_2 = param_2 / fVar1;
      param_3 = param_3 / fVar1;
    }
  }
  sincosf((param_4 * 0.5 * 3.1415927) / 180.0,&local_3c,&local_40);
  local_38 = local_40;
  local_34 = param_1 * local_3c;
  local_30 = param_2 * local_3c;
  local_2c = param_3 * local_3c;
  normalized((QQuaternion *)&local_38);
  return;
}
