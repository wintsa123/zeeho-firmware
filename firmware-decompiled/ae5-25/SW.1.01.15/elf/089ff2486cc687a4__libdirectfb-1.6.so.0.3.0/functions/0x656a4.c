// 功能：实现 IDirectFBSurface_Layer_Construct：处理相关业务逻辑；调用 direct_calloc、fusion_ref_up、CoreLayerRegion_GetSurface、fusion_ref_down、direct_free，操作全局量 LAB_00065264_1、LAB_000657ac_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBSurface_Layer_Construct
// 地址：0x656a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBSurface_Layer_Construct
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
              uint param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_2c [2];

  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = direct_calloc(1,0x4c8);
    *param_1 = iVar2;
  }
  iVar3 = param_5 + 0x20;
  iVar1 = fusion_ref_up(iVar3,0);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = CoreLayerRegion_GetSurface(param_5,local_2c);
  if (iVar1 != 0) {
    fusion_ref_down(iVar3,0);
    if (*param_1 != 0) {
      direct_free();
      *param_1 = 0;
    }
    direct_free(param_1);
    return iVar1;
  }
  iVar1 = IDirectFBSurface_Construct
                    (param_1,param_2,param_3,param_4,0,local_2c[0],
                     *(uint *)(local_2c[0] + 0xe0) | param_6,param_7,param_8);
  if (iVar1 == 0) {
    fusion_ref_down(local_2c[0] + 0x20,0);
    *(int *)(iVar2 + 0x4c0) = param_5;
    param_1[4] = (int)&LAB_00065264_1;
    param_1[0x14] = 0x652a5;
    param_1[0x15] = 0x65465;
    param_1[0x37] = (int)&LAB_000657ac_1;
    return 0;
  }
  fusion_ref_down(local_2c[0] + 0x20,0);
  fusion_ref_down(iVar3,0);
  return iVar1;
}
