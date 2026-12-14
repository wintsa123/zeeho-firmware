// 功能：实现 WebRtcAecm_CreateCore：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtc_CreateBuffer、WebRtc_CreateDelayEstimator、WebRtcAecm_FreeCore，根据条件分支处理，读写参数对象字段。
// 名称：WebRtcAecm_CreateCore
// 地址：0x2fae2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAecm_CreateCore
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = malloc(0x4340);
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x14,0x90,2);
    if ((((iVar2 + 1 != 0) &&
         (iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x18,0x90,2,iVar2 + 1,param_4), iVar2 != -1)) &&
        (iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x1c,0x90,2), iVar2 != -1)) &&
       ((iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x20,0x90,2), iVar2 != -1 &&
        (iVar2 = WebRtc_CreateDelayEstimator((int)pvVar1 + 0x22c,0x41,100,0), iVar2 != -1)))) {
      *(uint *)((int)pvVar1 + 0x3e68) = (int)pvVar1 + 0x3a8bU & 0xffffffe0;
      *(uint *)((int)pvVar1 + 0x3e6c) = (int)pvVar1 + 0x3babU & 0xffffffe0;
      *(uint *)((int)pvVar1 + 0x3e70) = (int)pvVar1 + 0x3ccbU & 0xffffffe0;
      *(uint *)((int)pvVar1 + 0x3e74) = (int)pvVar1 + 0x3ddbU & 0xfffffff0;
      *(uint *)((int)pvVar1 + 0x3e5c) = (int)pvVar1 + 0x3831U & 0xfffffff0;
      *(uint *)((int)pvVar1 + 0x3e60) = (int)pvVar1 + 0x38c3U & 0xfffffff0;
      *(uint *)((int)pvVar1 + 0x3e64) = (int)pvVar1 + 0x3967U & 0xffffffe0;
      return 0;
    }
    WebRtcAecm_FreeCore(pvVar1);
  }
  return iVar2;
}
