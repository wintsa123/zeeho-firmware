// 功能：功能未能确认；可见对 mutex_lock、warn_slowpath_null 的调用。
// 名称：blkdev_put
// 地址：0xc04b36f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkdev_put(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  mutex_lock(param_1 + 0x10);
  if (param_2 << 0x18 < 0) {
    iVar1 = *(int *)(param_1 + 0x24) + -1;
    *(int *)(param_1 + 0x24) = iVar1;
    if ((iVar1 < 0) && (DAT_c083478b == '\0')) {
      DAT_c083478b = '\x01';
      warn_slowpath_null("fs/block_dev.c",0x66d);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x24) + -1;
    *(int *)(*(int *)(param_1 + 0x34) + 0x24) = iVar1;
    if ((iVar1 < 0) && (DAT_c083478c == '\0')) {
      DAT_c083478c = '\x01';
      warn_slowpath_null("fs/block_dev.c",0x66e);
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x34) + 0x24) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x20) = 0;
    }
    if ((iVar1 == 0) && (*(char *)(param_1 + 0x28) != '\0')) {
      disk_unblock_events(*(undefined4 *)(param_1 + 0x48));
      *(undefined1 *)(param_1 + 0x28) = 0;
    }
  }
  disk_flush_events(*(undefined4 *)(param_1 + 0x48),1);
  mutex_unlock(param_1 + 0x10);
  __blkdev_put(param_1,param_2,0,param_4);
  return;
}
