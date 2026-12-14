// 功能：卸载文件系统：停止后台 GC 线程，持全局锁刷写超级块并 yaffs_deinitialise，把 dev 从全局链表摘除，释放缓存与 dev 结构并 yaffs_put_mtd_device 归还 MTD 设备。
// 名称：yaffs_put_super
// 地址：0xc04ef744
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_put_super(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = *(int *)(param_1 + 600);
  uVar5 = *(undefined4 *)(iVar3 + 0xb0);
  if ((DAT_c081a3c0 & 0xf0000002) != 0) {
    printk(&DAT_c075ae20);
  }
  if ((DAT_c081a3c0 & 0x200002) != 0) {
    printk(&DAT_c075ae3c);
  }
  iVar4 = *(int *)(iVar3 + 0xac);
  *(undefined4 *)(iVar4 + 0x14) = 0;
  if (*(int *)(iVar4 + 0x10) != 0) {
    kthread_stop();
    *(undefined4 *)(iVar4 + 0x10) = 0;
  }
  if ((DAT_c081a3c0 & 0x200002) != 0) {
    printk(&DAT_c075ae6c);
  }
  yaffs_gross_lock(iVar3);
  yaffs_flush_super(param_1,1);
  yaffs_deinitialise(iVar3);
  yaffs_gross_unlock(iVar3);
  mutex_lock(0xc0845d68);
  piVar2 = *(int **)(iVar3 + 0xac);
  iVar4 = *piVar2;
  piVar1 = (int *)piVar2[1];
  *(int **)(iVar4 + 4) = piVar1;
  *piVar1 = iVar4;
  *piVar2 = (int)piVar2;
  piVar2[1] = (int)piVar2;
  mutex_unlock(0xc0845d68);
  if (*(int *)(*(int *)(iVar3 + 0xac) + 0x24) != 0) {
    kfree();
    *(undefined4 *)(*(int *)(iVar3 + 0xac) + 0x24) = 0;
  }
  kfree(iVar3);
  yaffs_put_mtd_device(uVar5);
  if ((DAT_c081a3c0 & 0xf0000002) == 0) {
    return;
  }
  printk(&DAT_c075ae98,extraout_r1,DAT_c081a3c0,param_4);
  return;
}
