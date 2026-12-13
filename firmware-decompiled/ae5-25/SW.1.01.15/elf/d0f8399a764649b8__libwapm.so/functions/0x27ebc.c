// 功能：功能未能确认；可见对 WebRtcSpl_DivW32W16 的调用。
// 名称：WebRtcSpl_GetHanningWindow
// 地址：0x27ebc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_GetHanningWindow(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = WebRtcSpl_DivW32W16(0x40000000);
  iVar3 = -0x200000;
  if (0x200 < param_2) {
    iVar3 = -0x100000;
  }
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = iVar3 + iVar1;
    *(undefined2 *)(param_1 + iVar2 * 2) = *(undefined2 *)(&DAT_00044660 + (iVar3 >> 0x16) * 2);
  }
  return;
}
