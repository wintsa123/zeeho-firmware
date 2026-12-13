// 功能：功能未能确认；可见对 WebRtcAecm_CreateCore、WebRtc_CreateBuffer 的调用。
// 名称：WebRtcAecm_Create
// 地址：0x2ebde
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAecm_Create(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;

  if (param_1 != (undefined4 *)0x0) {
    pvVar1 = malloc(0x180);
    *param_1 = pvVar1;
    if (pvVar1 != (void *)0x0) {
      iVar2 = WebRtcAecm_CreateCore((int)pvVar1 + 0x17c);
      if ((iVar2 == -1) || (iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x174,4000,2), iVar2 == -1)) {
        WebRtcAecm_Free(pvVar1);
        return iVar2;
      }
      *(undefined2 *)((int)pvVar1 + 0x150) = 0;
      *(undefined4 *)((int)pvVar1 + 0x178) = 0;
      return 0;
    }
  }
  return -1;
}
