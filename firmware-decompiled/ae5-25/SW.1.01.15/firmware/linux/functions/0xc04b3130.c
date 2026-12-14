// 功能：建立块设备与底层磁盘/分区的 sysfs holder 链接：mutex 下按 disk 查找已有记录并递增计数，否则分配节点并在双方 sysfs 目录各建一条链接，成功后 kobject_get 并插入 bdev 的 holder 链表，失败删除已建链接并释放节点
// 名称：bd_link_disk_holder
// 地址：0xc04b3130
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bd_link_disk_holder(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = param_1 + 0x10;
  mutex_lock(iVar5);
  if ((*(int *)(param_1 + 0x20) == 0) && (DAT_c0834788 == '\0')) {
    DAT_c0834788 = '\x01';
    warn_slowpath_null("fs/block_dev.c",0x410,1,&DAT_c0834788,param_4);
  }
  if ((*(int *)(param_2 + 0x218) == 0) || (*(int *)(*(int *)(param_1 + 0x3c) + 0x160) == 0)) {
    warn_slowpath_null("fs/block_dev.c",0x413);
    mutex_unlock(iVar5);
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x2c);
  for (piVar4 = (int *)*piVar1; piVar1 != piVar4; piVar4 = (int *)*piVar4) {
    if (param_2 == piVar4[2]) {
      if (piVar4 != (int *)0x0) {
        iVar3 = 0;
        piVar4[3] = piVar4[3] + 1;
        goto LAB_c04b317c;
      }
      break;
    }
  }
  piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar4 == (int *)0x0) {
    iVar3 = -0xc;
LAB_c04b317c:
    mutex_unlock(iVar5);
    return iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x3c);
  *piVar4 = (int)piVar4;
  piVar4[1] = (int)piVar4;
  piVar4[2] = param_2;
  piVar4[3] = 1;
  puVar2 = (undefined4 *)(iVar3 + 0x30);
  iVar3 = sysfs_create_link(*(undefined4 *)(param_2 + 0x218),puVar2,*puVar2);
  if (iVar3 == 0) {
    iVar3 = sysfs_create_link(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x160),
                              (undefined4 *)(param_2 + 0x70),*(undefined4 *)(param_2 + 0x70));
    if (iVar3 == 0) {
      kobject_get(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x160));
      iVar3 = *(int *)(param_1 + 0x2c);
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      piVar4[1] = (int)piVar1;
      *(int **)(param_1 + 0x2c) = piVar4;
      iVar3 = 0;
      goto LAB_c04b317c;
    }
    sysfs_remove_link(*(undefined4 *)(param_2 + 0x218),
                      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x30));
  }
  kfree(piVar4);
  mutex_unlock(iVar5);
  return iVar3;
}
