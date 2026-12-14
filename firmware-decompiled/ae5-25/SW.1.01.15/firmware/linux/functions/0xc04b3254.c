// 功能：拆除块设备 holder 链接：mutex 下遍历 holder 链表找到指定 disk 的记录并递减引用，归零时删除两条 sysfs 链接、kobject_put、从链表摘除并 kfree，记录不存在时触发 warn_slowpath
// 名称：bd_unlink_disk_holder
// 地址：0xc04b3254
// 组件：Linux
// 反编译器：Ghidra 12.2

void bd_unlink_disk_holder(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar4 = param_1 + 0x10;
  mutex_lock(iVar4);
  piVar3 = *(int **)(param_1 + 0x2c);
  do {
    if (piVar3 == (int *)(param_1 + 0x2c)) {
LAB_c04b32ce:
      if (DAT_c0834789 == '\0') {
        DAT_c0834789 = '\x01';
        warn_slowpath_null("fs/block_dev.c",0x452);
      }
LAB_c04b3286:
      mutex_unlock(iVar4);
      return;
    }
    if (param_2 == piVar3[2]) {
      if (piVar3 != (int *)0x0) {
        iVar1 = piVar3[3];
        piVar3[3] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          sysfs_remove_link(*(undefined4 *)(param_2 + 0x218),
                            *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x30));
          sysfs_remove_link(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x160),
                            *(undefined4 *)(param_2 + 0x70));
          kobject_put(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x160));
          iVar1 = *piVar3;
          piVar2 = (int *)piVar3[1];
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          *piVar3 = (int)piVar3;
          piVar3[1] = (int)piVar3;
          kfree(piVar3);
          mutex_unlock(iVar4);
          return;
        }
        goto LAB_c04b3286;
      }
      goto LAB_c04b32ce;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
