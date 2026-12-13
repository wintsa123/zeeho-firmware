// 功能：功能未能确认；块设备的注销路径（blk_mq_unregister_hctx.part.0），调用 kobject_del。
// 名称：blk_mq_unregister_hctx.part.0
// 地址：0xc0523298
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_unregister_hctx_part_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  uint uVar2;

  if (*(int *)(param_1 + 0x4c) != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      kobject_del(*(int *)(*(int *)(param_1 + 0x48) + iVar1) + 0x28);
      param_2 = extraout_r1;
      param_3 = extraout_r2;
    } while (uVar2 < *(uint *)(param_1 + 0x4c));
  }
  kobject_del(param_1 + 0xc0,param_2,param_3,param_4);
  return;
}
