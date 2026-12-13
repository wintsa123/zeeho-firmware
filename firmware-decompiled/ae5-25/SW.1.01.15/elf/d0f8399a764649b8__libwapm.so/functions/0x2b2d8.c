// 功能：功能未能确认；可见对 WebRtcAec_CreateAec、WebRtcAec_CreateResampler 的调用。
// 名称：WebRtcAec_Create
// 地址：0x2b2d8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAec_Create(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;

  if (param_1 != (undefined4 *)0x0) {
    pvVar1 = malloc(100);
    *param_1 = pvVar1;
    if (pvVar1 != (void *)0x0) {
      iVar2 = WebRtcAec_CreateAec((int)pvVar1 + 0x60);
      if (((iVar2 == -1) || (iVar2 = WebRtcAec_CreateResampler((int)pvVar1 + 0x44), iVar2 == -1)) ||
         (iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x58,0x1c0,4), iVar2 == -1)) {
        WebRtcAec_Free(pvVar1);
        return iVar2;
      }
      *(undefined2 *)((int)pvVar1 + 0x24) = 0;
      *(undefined4 *)((int)pvVar1 + 0x5c) = 0;
      return 0;
    }
  }
  return -1;
}
