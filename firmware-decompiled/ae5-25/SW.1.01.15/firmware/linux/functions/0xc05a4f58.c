// 功能：移除 sg 设备：处理打开计数与 detaching 标记、唤醒等待队列、关闭异步通知、移除 sysfs 链接与字符设备节点，最后释放磁盘并销毁 sg_device。
// 名称：sg_remove_device
// 地址：0xc05a4f58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sg_remove_device(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1[0x13];
  if (iVar4 != 0) {
    iVar5 = *param_1;
    piVar3 = (int *)(iVar4 + 0x28);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if (iVar2 + 1 < 2) {
      disableIRQinterrupts();
      for (piVar3 = *(int **)(iVar4 + 0x20); piVar3 != (int *)(iVar4 + 0x20);
          piVar3 = (int *)*piVar3) {
        __wake_up(piVar3 + 3,1,0);
        kill_fasync(piVar3 + 0x12,0x1d,0x20006);
      }
      __wake_up(iVar4 + 4,1,0);
      sysfs_remove_link(iVar5 + 8,"generic");
      device_destroy(_DAT_c0849ad0,*(uint *)(iVar4 + 0x1c) | 0x1500000);
      cdev_del(*(undefined4 *)(iVar4 + 0x3c));
      piVar3 = (int *)(iVar4 + 0x40);
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        sg_device_destroy();
        return;
      }
    }
  }
  return;
}
