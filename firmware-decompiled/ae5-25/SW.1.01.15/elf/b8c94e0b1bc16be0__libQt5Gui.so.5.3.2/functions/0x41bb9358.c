// 功能：实现 nlerp：处理相关业务逻辑；调用 QQuaternion::nlerp、normalized，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nlerp
// 地址：0x41bb9358
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QQuaternion::nlerp(QQuaternion const&, QQuaternion const&, float) */

undefined4 QQuaternion::nlerp(QQuaternion *param_1,QQuaternion *param_2,float param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;

  if (0.0 < param_3) {
    if (param_3 < 1.0) {
      fVar4 = *(float *)(param_2 + 8);
      fVar3 = *(float *)(param_2 + 4);
      fVar5 = *(float *)(param_2 + 0xc);
      fVar2 = *(float *)param_2;
      fVar6 = 1.0 - param_3;
      if (*(float *)(param_1 + 8) * fVar4 + *(float *)(param_1 + 4) * fVar3 +
          *(float *)(param_1 + 0xc) * fVar5 + *(float *)param_1 * fVar2 < 0.0) {
        fVar2 = -fVar2;
        fVar3 = -fVar3;
        fVar4 = -fVar4;
        fVar5 = -fVar5;
      }
      local_28 = *(float *)param_1 * fVar6 + param_3 * fVar2;
      local_24 = *(float *)(param_1 + 4) * fVar6 + param_3 * fVar3;
      local_20 = *(float *)(param_1 + 8) * fVar6 + param_3 * fVar4;
      local_1c = *(float *)(param_1 + 0xc) * fVar6 + param_3 * fVar5;
      uVar1 = normalized((QQuaternion *)&local_28);
      return uVar1;
    }
    uVar1 = *(undefined4 *)param_2;
  }
  else {
    uVar1 = *(undefined4 *)param_1;
  }
  return uVar1;
}
