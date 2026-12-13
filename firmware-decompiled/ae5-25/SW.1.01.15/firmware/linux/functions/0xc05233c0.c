// 功能：功能未能确认；块设备的注销路径（blk_mq_unregister_dev），调用 blk_mq_disable_hotplug、__blk_mq_unregister_dev、blk_mq_enable_hotplug。
// 名称：blk_mq_unregister_dev
// 地址：0xc05233c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_unregister_dev(undefined4 param_1,undefined4 param_2)

{
  blk_mq_disable_hotplug();
  __blk_mq_unregister_dev(param_1,param_2);
  blk_mq_enable_hotplug();
  return;
}
