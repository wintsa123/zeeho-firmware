// 功能：功能未能确认；可见对 free 的调用。
// 名称：WebRtc_FreeBuffer
// 地址：0x372ba
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_FreeBuffer(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    free(*(void **)((int)param_1 + 0x14));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
