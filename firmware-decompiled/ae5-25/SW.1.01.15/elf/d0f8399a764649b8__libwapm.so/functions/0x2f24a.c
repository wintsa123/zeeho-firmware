// 功能：功能未能确认；可见对 WebRtcAecm_echo_path_size_bytes、memcpy 的调用。
// 名称：WebRtcAecm_GetEchoPath
// 地址：0x2f24a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_GetEchoPath(int param_1,void *param_2,size_t param_3)

{
  size_t __n;
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    uVar1 = 0x2ee3;
  }
  else {
    __n = WebRtcAecm_echo_path_size_bytes();
    if (__n == param_3) {
      if (*(short *)(param_1 + 0x150) == 0x2a) {
        memcpy(param_2,*(void **)(*(int *)(param_1 + 0x17c) + 0x3e5c),__n);
        return 0;
      }
      uVar1 = 0x2ee2;
    }
    else {
      uVar1 = 0x2ee4;
    }
  }
  *(undefined4 *)(param_1 + 0x178) = uVar1;
  return 0xffffffff;
}
