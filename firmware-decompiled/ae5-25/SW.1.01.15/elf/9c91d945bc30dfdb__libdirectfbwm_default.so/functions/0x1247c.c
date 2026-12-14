// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_updates_init、fusion_vector_init、dfb_layer_context_get_primary_region、dfb_layer_region_get_surface、fusion_ref_down，使用字符串 "WM/Update"，并访问全局量 LAB_00011eb4_1，根据条件分支处理。
// 名称：FUN_0001247c
// 地址：0x1247c
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

int FUN_0001247c(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  *(int *)(param_3 + 4) = param_1;
  dfb_updates_init(param_3 + 8,param_3 + 0x28,8,param_4,param_4);
  dfb_updates_init(param_3 + 0xa8,param_3 + 200,8);
  dfb_updates_init(param_3 + 0x148,param_3 + 0x168,8);
  fusion_vector_init(param_3 + 0x200,0x40,*(undefined4 *)(param_1 + 0xb0));
  iVar2 = param_3;
  do {
    *(undefined4 *)(iVar2 + 0x234) = 0xffffffff;
    iVar2 = iVar2 + 0x10;
  } while (iVar2 != param_3 + 0x100);
  iVar2 = dfb_layer_context_get_primary_region(*(undefined4 *)(param_1 + 0x10),1,param_3 + 0x350);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = dfb_layer_region_get_surface(*(undefined4 *)(param_3 + 0x350),param_3 + 0x354);
  if (iVar2 != 0) {
    fusion_ref_down(*(int *)(param_3 + 0x350) + 0x20,0);
    return iVar2;
  }
  iVar3 = *(int *)(param_3 + 0x350) + 0x20;
  iVar2 = fusion_ref_up(iVar3,1);
  if ((iVar2 == 0) && (iVar2 = fusion_ref_down(iVar3,0), iVar2 != 0)) {
    fusion_ref_down(iVar3,1);
  }
  iVar3 = *(int *)(param_3 + 0x354) + 0x20;
  iVar2 = fusion_ref_up(iVar3,1);
  if ((iVar2 == 0) && (iVar2 = fusion_ref_down(iVar3,0), iVar2 != 0)) {
    fusion_ref_down(iVar3,1);
  }
  uVar1 = dfb_core_world(*param_2);
  fusion_skirmish_init2(param_3 + 0x370,"WM/Update",uVar1,*(undefined1 *)(fusion_config + 0xc));
  fusion_reactor_attach
            (*(undefined4 *)(*(int *)(param_3 + 0x354) + 0x80),&LAB_00011eb4_1,param_3,
             param_3 + 0x358);
  return 0;
}
