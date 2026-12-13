// 功能：功能未能确认；可见对 WebRtcSpl_IncreaseSeed 的调用。
// 名称：WebRtcSpl_RandN
// 地址：0x28626
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_RandN(void)

{
  uint uVar1;

  uVar1 = WebRtcSpl_IncreaseSeed();
  return (int)*(short *)(&DAT_00044860 + (uVar1 >> 0x17) * 2);
}
