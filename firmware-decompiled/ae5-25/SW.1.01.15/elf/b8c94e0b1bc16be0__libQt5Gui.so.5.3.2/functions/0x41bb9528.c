// 功能：功能未能确认；可见调用方 QQuaternion::rotatedVector。
// 名称：FUN_41bb9528
// 地址：0x41bb9528
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41bb9528(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  fVar5 = param_1[3];
  fVar4 = param_2[2];
  fVar3 = param_1[2];
  fVar2 = param_2[3];
  fVar1 = (fVar5 + param_1[1]) * (param_2[1] + fVar4);
  return ((fVar1 + (*param_1 - fVar3) * (*param_2 + fVar2) + (*param_1 + fVar3) * (*param_2 - fVar2)
          + (fVar5 - param_1[1]) * (param_2[1] - fVar4)) * 0.5 - fVar1) +
         (fVar5 - fVar3) * (fVar4 - fVar2);
}
