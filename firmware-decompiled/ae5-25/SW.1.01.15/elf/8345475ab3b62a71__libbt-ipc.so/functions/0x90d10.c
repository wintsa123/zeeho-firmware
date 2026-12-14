// 功能：校验 VAD 支持的采样率及 10/20/30 ms 帧长组合。
// 名称：WebRtcVad_ValidRateAndFrameLength
// 地址：0x90d10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_ValidRateAndFrameLength(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 8000) {
    iVar2 = 8;
  }
  else if (param_1 == 16000) {
    iVar2 = 0x10;
  }
  else if (param_1 == 32000) {
    iVar2 = 0x20;
  }
  else {
    if (param_1 != 48000) {
      return 0xffffffff;
    }
    iVar2 = 0x30;
  }
  if ((param_2 == iVar2 * 10) || (iVar2 * 0x14 == param_2)) {
    return 0;
  }
  uVar1 = 0;
  if (iVar2 * 0x1e != param_2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
