// 功能：功能未能确认；可见调用方 webrtc::Sort。
// 名称：FUN_0003c184
// 地址：0x3c184
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c184(float *param_1)

{
  float fVar1;
  float fVar2;

  fVar2 = *param_1;
  while( true ) {
    fVar1 = param_1[-1];
    if (fVar1 <= fVar2) break;
    *param_1 = fVar1;
    param_1 = param_1 + -1;
  }
  *param_1 = fVar2;
  return;
}
