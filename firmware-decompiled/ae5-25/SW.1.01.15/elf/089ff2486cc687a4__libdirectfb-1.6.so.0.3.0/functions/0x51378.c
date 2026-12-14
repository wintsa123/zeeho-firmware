// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_layer_at、CoreLayerContext_Deinit_Dispatch、dfb_layer_remove_context、dfb_windowstack_detach_devices、dfb_layer_context_lock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00051378
// 地址：0x51378
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00051378(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  uVar1 = dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
  CoreLayerContext_Deinit_Dispatch(param_1 + 0x1b4);
  dfb_layer_remove_context(uVar1,param_1);
  if (*(int *)(param_1 + 0x1ac) != 0) {
    dfb_windowstack_detach_devices();
  }
  dfb_layer_context_lock(param_1);
  if (*(int *)(param_1 + 0x1ac) != 0) {
    dfb_windowstack_destroy();
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  fusion_vector_destroy(param_1 + 0xf8);
  fusion_skirmish_destroy(param_1 + 0xb0);
  uVar1 = 0;
  uVar2 = extraout_r2;
  if (*(int *)(param_1 + 0x164) != 0) {
    fusion_shfree(*(undefined4 *)(param_1 + 0x1b0));
    uVar1 = extraout_r1;
    uVar2 = extraout_r2_00;
  }
  fusion_object_destroy(param_1,uVar1,uVar2,param_4);
  return;
}
