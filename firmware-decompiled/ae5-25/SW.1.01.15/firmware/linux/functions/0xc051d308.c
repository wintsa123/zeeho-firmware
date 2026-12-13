// 功能：功能未能确认；块设备的注销路径（blk_unregister_queue），调用 warn_slowpath_null、blk_mq_unregister_dev、elv_unregister_queue。
// 名称：blk_unregister_queue
// 地址：0xc051d308
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_unregister_queue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x20c);
  if (iVar1 == 0) {
    warn_slowpath_null("block/blk-sysfs.c",0x2d8,param_3,param_4);
    return;
  }
  if (*(int *)(iVar1 + 0x6c) != 0) {
    blk_mq_unregister_dev(param_1 + 0x68,iVar1);
  }
  if (*(int *)(iVar1 + 0x4c) != 0) {
    elv_unregister_queue(iVar1);
  }
  kobject_uevent(iVar1 + 0x214,1);
  kobject_del(iVar1 + 0x214);
  kobject_put(param_1 + 0x70,extraout_r1,extraout_r2,param_4);
  return;
}
