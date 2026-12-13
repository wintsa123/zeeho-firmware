// 功能：功能未能确认；可见对 WebRtcVad_set_mode_core 的调用。
// 名称：WebRtcVad_set_mode
// 地址：0x2a3e4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcVad_set_mode(int param_1)

{
  short sVar1;
  int iVar2;

  if ((param_1 == 0) || (*(short *)(param_1 + 0x23c) != 0x2a)) {
    iVar2 = -1;
  }
  else {
    sVar1 = WebRtcVad_set_mode_core();
    iVar2 = (int)sVar1;
  }
  return iVar2;
}
