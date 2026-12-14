// 功能：注销网络设备的 kobject：持有设备 kobject 引用，移除全部 RX/TX 队列 kobject（旧数量→0），注销 queues kset，关闭内存分配无 IO 限制并 device_del 移除设备。
// 名称：netdev_unregister_kobject
// 地址：0xc063b974
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_unregister_kobject(int param_1)

{
  undefined4 uVar1;

  kobject_get(param_1 + 0x2d0);
  uVar1 = *(undefined4 *)(param_1 + 0x230);
  if (*(int *)(param_1 + 0x410) != 0) {
    net_rx_queue_update_kobjects_part_0(param_1,*(undefined4 *)(param_1 + 0x1e4),0);
  }
  netdev_queue_update_kobjects(param_1,uVar1,0);
  kset_unregister(*(undefined4 *)(param_1 + 0x1ac));
  pm_runtime_set_memalloc_noio(param_1 + 0x2c8,0);
  device_del(param_1 + 0x2c8);
  return;
}
