// 功能：功能未能确认；可见调用方 webrtc::Sort。
// 名称：FUN_0003c166
// 地址：0x3c166
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c166(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar1 = *param_1;
  uVar2 = param_1[1];
  while( true ) {
    uVar3 = param_1[-1];
    bVar4 = uVar3 <= uVar2;
    if (uVar2 == uVar3) {
      bVar4 = param_1[-2] <= uVar1;
    }
    if (bVar4) break;
    *param_1 = param_1[-2];
    param_1[1] = uVar3;
    param_1 = param_1 + -2;
  }
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}
