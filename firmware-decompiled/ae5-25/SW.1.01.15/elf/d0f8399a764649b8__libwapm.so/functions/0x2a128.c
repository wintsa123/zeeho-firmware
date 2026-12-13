// 功能：功能未能确认；可见对 WebRtcSpl_Sqrt 的调用。
// 名称：WebRtcSpl_SqrtOfOneMinusXSquared
// 地址：0x2a128
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_SqrtOfOneMinusXSquared(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
    iVar2 = (int)*(short *)(param_1 + iVar3 * 2);
    uVar1 = WebRtcSpl_Sqrt(0x3fffffff - iVar2 * iVar2);
    *(undefined2 *)(param_3 + iVar3 * 2) = uVar1;
  }
  return;
}
