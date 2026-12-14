// 功能：注销 MTD 设备及其分区：先注销重启通知，删除分区，再调用 del_mtd_device 注销主设备。
// 名称：mtd_device_unregister
// 地址：0xc05a8cac
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_device_unregister(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0xbc) != 0) {
    unregister_reboot_notifier(param_1 + 0xcc);
  }
  iVar1 = del_mtd_partitions(param_1);
  if ((iVar1 == 0) && ((int)((uint)*(byte *)(param_1 + 0x120) << 0x1e) < 0)) {
    del_mtd_device(param_1);
    return;
  }
  return;
}
