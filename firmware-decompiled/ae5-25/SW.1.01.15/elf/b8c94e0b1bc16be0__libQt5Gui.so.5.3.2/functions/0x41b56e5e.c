// 功能：功能未能确认；可见调用方 QBezier::getSubRange。
// 名称：FUN_41b56e5e
// 地址：0x41b56e5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b56e5e(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  fVar4 = *param_2;
  fVar2 = param_2[2];
  param_3[1] = param_2[1];
  *param_3 = fVar4;
  fVar1 = param_2[7];
  fVar3 = param_2[3];
  param_3[2] = fVar4 + (fVar2 - fVar4) * param_1;
  fVar2 = param_2[4];
  param_3[3] = param_2[1] + (fVar3 - param_2[1]) * param_1;
  fVar3 = param_2[5];
  param_3[4] = param_2[2] + (fVar2 - param_2[2]) * param_1;
  fVar2 = param_2[4];
  param_3[5] = param_2[3] + (fVar3 - param_2[3]) * param_1;
  fVar2 = fVar2 + (param_2[6] - fVar2) * param_1;
  param_2[4] = fVar2;
  fVar3 = param_3[4];
  fVar5 = param_2[5] + (fVar1 - param_2[5]) * param_1;
  param_2[5] = fVar5;
  fVar4 = param_3[5];
  fVar1 = fVar3 + (fVar2 - fVar3) * param_1;
  fVar2 = fVar4 + (fVar5 - fVar4) * param_1;
  param_2[2] = fVar1;
  fVar5 = param_3[2];
  param_2[3] = fVar2;
  fVar5 = fVar5 + (fVar3 - fVar5) * param_1;
  param_3[4] = fVar5;
  fVar3 = param_3[3] + (fVar4 - param_3[3]) * param_1;
  param_3[5] = fVar3;
  fVar5 = fVar5 + (fVar1 - fVar5) * param_1;
  fVar3 = fVar3 + (fVar2 - fVar3) * param_1;
  *param_2 = fVar5;
  param_3[6] = fVar5;
  param_2[1] = fVar3;
  param_3[7] = fVar3;
  return;
}
