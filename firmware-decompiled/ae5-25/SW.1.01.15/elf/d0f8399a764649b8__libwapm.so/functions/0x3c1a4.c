// 功能：功能未能确认；可见调用方 webrtc::Sort。
// 名称：FUN_0003c1a4
// 地址：0x3c1a4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c1a4(double *param_1)

{
  double dVar1;
  double dVar2;

  dVar1 = *param_1;
  while( true ) {
    dVar2 = param_1[-1];
    if (dVar2 <= dVar1) break;
    *param_1 = dVar2;
    param_1 = param_1 + -1;
  }
  *param_1 = dVar1;
  return;
}
