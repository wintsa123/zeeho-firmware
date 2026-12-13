// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：WebRtcVad_Create
// 地址：0x2a39a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_Create(undefined4 *param_1)

{
  void *pvVar1;

  if (param_1 != (undefined4 *)0x0) {
    pvVar1 = malloc(0x240);
    *param_1 = pvVar1;
    if (pvVar1 != (void *)0x0) {
      *(undefined2 *)((int)pvVar1 + 0x23c) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
