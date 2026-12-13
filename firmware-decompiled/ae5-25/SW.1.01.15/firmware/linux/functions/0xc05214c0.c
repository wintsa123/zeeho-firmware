// 功能：功能未能确认；块设备的退出路径（blk_mq_exit_hctx.constprop.0），调用 __blk_mq_tag_idle、__cpuhp_state_remove_instance、blk_free_flush_queue。
// 名称：blk_mq_exit_hctx.constprop.0
// 地址：0xc05214c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_exit_hctx_constprop_0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (((*(int *)(param_2 + 0x4c) != 0) && (*(int *)(param_2 + 0x54) != 0)) &&
     (*(int *)(param_2 + 0x28) << 0x1e < 0)) {
    __blk_mq_tag_idle(param_2);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
    (**(code **)(iVar1 + 0x1c))
              (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(*(int *)(param_2 + 0x30) + 0x20),
               param_3,iVar2 + param_3);
    iVar1 = *(int *)(param_1 + 4);
  }
  if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
    (**(code **)(iVar1 + 0x14))(param_2,param_3);
  }
  __cpuhp_state_remove_instance(0x18,param_2 + 0xb8,0);
  blk_free_flush_queue(*(undefined4 *)(param_2 + 0x30));
  kfree(*(undefined4 *)(param_2 + 0x44));
  *(undefined4 *)(param_2 + 0x44) = 0;
  return;
}
