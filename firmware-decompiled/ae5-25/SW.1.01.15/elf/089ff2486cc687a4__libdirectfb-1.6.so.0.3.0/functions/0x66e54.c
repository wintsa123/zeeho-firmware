// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreLayer_CreateContext、CoreLayer_ActivateContext、CoreLayerContext_GetPrimaryRegion、CoreLayer_GetPrimaryContext、fusion_ref_down，操作全局量 LAB_00066f20、LAB_00066eec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066e54
// 地址：0x66e54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00066e54(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_20;
  undefined4 uStack_1c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0x192fa3ac;
  }
  if (*(uint *)(iVar3 + 0x44) == param_2) {
    return 0;
  }
  if (param_2 == 1) {
    iVar2 = CoreLayer_CreateContext(*(undefined4 *)(iVar3 + 0x4c),&local_20);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((*(int *)(iVar3 + 0x5c) != 0) &&
       (iVar2 = CoreLayer_ActivateContext(*(undefined4 *)(iVar3 + 0x4c),local_20), iVar2 != 0))
    goto LAB_00066f20;
    iVar2 = CoreLayerContext_GetPrimaryRegion(local_20,1,&uStack_1c);
  }
  else {
    if ((param_2 & 0xfffffffd) != 0) {
      return 0x192fa3b1;
    }
    if (*(uint *)(iVar3 + 0x44) != 1) goto LAB_00066eec;
    iVar2 = CoreLayer_GetPrimaryContext(*(undefined4 *)(iVar3 + 0x4c),0,&local_20);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = CoreLayerContext_GetPrimaryRegion(local_20,1,&uStack_1c);
  }
  if (iVar2 == 0) {
    fusion_ref_down(*(int *)(iVar3 + 0x54) + 0x20,0);
    fusion_ref_down(*(int *)(iVar3 + 0x50) + 0x20,0);
    *(int *)(iVar3 + 0x50) = local_20;
    *(undefined4 *)(iVar3 + 0x54) = uStack_1c;
    uVar1 = dfb_layer_context_windowstack();
    *(undefined4 *)(iVar3 + 0x58) = uVar1;
LAB_00066eec:
    *(uint *)(iVar3 + 0x44) = param_2;
    return 0;
  }
LAB_00066f20:
  fusion_ref_down(local_20 + 0x20,0);
  return iVar2;
}
