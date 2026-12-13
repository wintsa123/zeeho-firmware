// 功能：功能未能确认；可见对 dfb_core_create_surface_client、fusion_ref_up 的调用。
// 名称：dfb_surface_client_create
// 地址：0x5a8b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_client_create(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = dfb_core_create_surface_client();
  if (iVar1 == 0) {
    return 0x192fa3be;
  }
  iVar2 = fusion_ref_up(param_2 + 0x20,1);
  if (iVar2 == 0) {
    *(int *)(iVar1 + 0xac) = param_2;
    *param_3 = iVar1;
    fusion_skirmish_prevail(param_2 + 0xac);
    fusion_vector_add(param_2 + 0x224,iVar1);
    CoreSurfaceClient_Init_Dispatch(param_1,iVar1,iVar1 + 0xb0);
    fusion_object_activate(iVar1);
    fusion_skirmish_dismiss(param_2 + 0xac);
    return 0;
  }
  fusion_object_destroy(iVar1);
  return iVar2;
}
