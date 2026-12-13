// 功能：功能未能确认；可见对 free 的调用。
// 名称：WebRtcVad_Free
// 地址：0x2a3be
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_Free(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
