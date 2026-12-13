// 功能：功能未能确认；可见对 kobject_get、net_rx_queue_update_kobjects_part_0 的调用。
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
