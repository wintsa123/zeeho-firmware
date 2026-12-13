// 功能：功能未能确认；可见对 WebRtcAecm_echo_path_size_bytes、WebRtcAecm_InitEchoPathCore 的调用。
// 名称：WebRtcAecm_InitEchoPath
// 地址：0x2f206
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_InitEchoPath(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0x2ee3;
  }
  else {
    iVar1 = WebRtcAecm_echo_path_size_bytes();
    if (iVar1 == param_3) {
      if (*(short *)(param_1 + 0x150) == 0x2a) {
        WebRtcAecm_InitEchoPathCore(*(undefined4 *)(param_1 + 0x17c),param_2);
        return 0;
      }
      uVar2 = 0x2ee2;
    }
    else {
      uVar2 = 0x2ee4;
    }
  }
  *(undefined4 *)(param_1 + 0x178) = uVar2;
  return 0xffffffff;
}
