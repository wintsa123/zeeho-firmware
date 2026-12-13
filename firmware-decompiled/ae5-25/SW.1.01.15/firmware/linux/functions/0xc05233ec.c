// 功能：功能未能确认；块设备的初始化路径（blk_mq_sysfs_init），调用 kobject_init。
// 名称：blk_mq_sysfs_init
// 地址：0xc05233ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_sysfs_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  kobject_init(param_1 + 0x238,&DAT_c081c770);
  kobject_init(*(int *)(param_1 + 0x74) + 0x28,&DAT_c081c784,extraout_r2,param_4);
  return;
}
