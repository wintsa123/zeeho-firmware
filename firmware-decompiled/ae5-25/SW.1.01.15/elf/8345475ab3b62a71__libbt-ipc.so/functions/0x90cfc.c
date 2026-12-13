// 功能：功能未能确认；可见对 WebRtcVad_set_mode_core 的调用。
// 名称：WebRtcVad_set_mode
// 地址：0x90cfc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_set_mode(VadInstT_ *param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == (VadInstT_ *)0x0) || (*(int *)(param_1 + 0x2dc) != 0x2a)) {
    return 0xffffffff;
  }
  uVar1 = WebRtcVad_set_mode_core(param_1,param_2);
  return uVar1;
}
