// 功能：功能未能确认；可见对 WebRtcSpl_IncreaseSeed 的调用。
// 名称：WebRtcSpl_RandU
// 地址：0x8ec18
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_RandU(void)

{
  int iVar1;

  iVar1 = WebRtcSpl_IncreaseSeed();
  return iVar1 >> 0x10;
}
