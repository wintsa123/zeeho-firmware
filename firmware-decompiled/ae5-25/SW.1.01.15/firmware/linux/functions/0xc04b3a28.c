// 功能：磁盘介质变更时的刷新处理：调用 __invalidate_device 使缓存失效，仍有未清理 inode 时打印告警；若磁盘容量变化或分区数超过 1 且磁盘仍在线，则在设备上设置需要重新验证分区的标志
// 名称：flush_disk
// 地址：0xc04b3a28
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_disk(int param_1)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __invalidate_device();
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x48) == 0) {
      puVar2 = &DAT_c07556d8;
    }
    else {
      puVar2 = (undefined1 *)(*(int *)(param_1 + 0x48) + 0xc);
    }
    printk(&DAT_c0756228,puVar2);
  }
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) &&
     (((*(int *)(iVar1 + 0x214) << 0x19 < 0 || (1 < *(int *)(iVar1 + 8))) &&
      (-1 < *(int *)(iVar1 + 0x214) << 0x16)))) {
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  return;
}
