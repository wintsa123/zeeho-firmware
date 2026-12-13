// 功能：功能未能确认；可见调用方 webrtc::KeySort。
// 名称：FUN_0003b9ba
// 地址：0x3b9ba
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003b9ba(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;

  fVar3 = *param_1;
  fVar2 = param_1[1];
  while (pfVar1 = param_1 + -2, fVar3 < *pfVar1) {
    *param_1 = *pfVar1;
    param_1[1] = param_1[-1];
    param_1 = pfVar1;
  }
  *param_1 = fVar3;
  param_1[1] = fVar2;
  return;
}
