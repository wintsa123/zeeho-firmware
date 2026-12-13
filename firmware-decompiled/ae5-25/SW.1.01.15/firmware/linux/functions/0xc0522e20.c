// 功能：功能未能确认；块设备的释放路径（blk_mq_free_tags），调用 free_percpu。
// 名称：blk_mq_free_tags
// 地址：0xc0522e20
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_free_tags(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  kfree(*(undefined4 *)(param_1 + 0x28));
  free_percpu(*(undefined4 *)(param_1 + 0x1c));
  kfree(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  kfree(*(undefined4 *)(param_1 + 0x4c));
  free_percpu(*(undefined4 *)(param_1 + 0x40));
  kfree(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  kfree(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
