// 功能：功能未能确认；可见调用方 QTransform::mapRect。
// 名称：FUN_41ba31e8
// 地址：0x41ba31e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41ba31e8(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar2 = *param_1 * *(float *)(param_2 + 0x18);
  fVar3 = (*param_1 + param_1[2]) * *(float *)(param_2 + 0x18);
  if (fVar2 < fVar3) {
    fVar3 = fVar2;
  }
  fVar1 = param_1[1] * *(float *)(param_2 + 0x1c);
  fVar2 = (param_1[1] + param_1[3]) * *(float *)(param_2 + 0x1c);
  if (fVar1 < fVar2) {
    fVar2 = fVar1;
  }
  return fVar3 + fVar2 + *(float *)(param_2 + 0x20) < 0.0001;
}
