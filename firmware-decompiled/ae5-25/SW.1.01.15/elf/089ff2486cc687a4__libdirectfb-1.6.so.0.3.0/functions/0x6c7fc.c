// 功能：功能未能确认；可见对 direct_free、DataBuffer_Deinit_Dispatch 的调用。
// 名称：IDirectFBDataBuffer_Destruct
// 地址：0x6c7fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void IDirectFBDataBuffer_Destruct(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 4) == 0) {
    if (*(char *)(fusion_config + 0xc) != '\0') goto LAB_0006c818;
  }
  else {
    direct_free();
    if (*(char *)(fusion_config + 0xc) != '\0') {
LAB_0006c818:
      if (core_dfb != 0) {
        DataBuffer_Deinit_Dispatch(iVar1 + 0x14);
      }
    }
    iVar1 = *param_1;
    if (iVar1 == 0) goto LAB_00033bb4;
  }
  direct_free(iVar1);
  *param_1 = 0;
LAB_00033bb4:
  direct_free(param_1);
  return;
}
