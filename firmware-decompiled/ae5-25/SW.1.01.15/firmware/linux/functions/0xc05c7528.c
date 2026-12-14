// 功能：usbfs 打开设备：按字符设备号查找 usb_device，加锁自动恢复，初始化 usb_devfs_handle 的异步链表与等待队列；设备被内核驱动占用时返回 -EBUSY。
// 名称：usbdev_open
// 地址：0xc05c7528
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usbdev_open(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_20;

  uStack_20 = param_4;
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (piVar2 == (int *)0x0) {
    iVar5 = -0xc;
  }
  else {
    mutex_lock(&DAT_c0825984);
    if ((*(uint *)(param_1 + 0x2c) >> 0x14 == 0xbd) &&
       (iVar3 = bus_find_device(&DAT_c082527c,0,*(uint *)(param_1 + 0x2c),0xc05c7295), iVar3 != 0))
    {
      iVar7 = iVar3 + -0x70;
      mutex_unlock(&DAT_c0825984);
      if (iVar7 == 0) {
        iVar5 = -0x13;
      }
      else {
        iVar6 = iVar3 + 0x34;
        iVar5 = -0x13;
        mutex_lock(iVar6);
        if ((*(int *)(iVar3 + -0x58) != 0) && (iVar5 = usb_autoresume_device(iVar7), iVar5 == 0)) {
          *piVar2 = (int)piVar2;
          piVar2[4] = (int)(piVar2 + 4);
          piVar2[6] = (int)(piVar2 + 6);
          piVar2[5] = (int)(piVar2 + 4);
          piVar2[7] = (int)(piVar2 + 6);
          piVar2[8] = (int)(piVar2 + 8);
          piVar2[9] = (int)(piVar2 + 8);
          piVar2[2] = iVar7;
          piVar2[3] = param_2;
          piVar2[1] = (int)piVar2;
          piVar2[0x14] = -1;
          __init_waitqueue_head(piVar2 + 10,"&ps->wait",&DAT_c084a508);
          piVar4 = *(int **)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x224);
          if (piVar4 != (int *)0x0) {
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = *piVar4 + 1;
          }
          piVar2[0xd] = (int)piVar4;
          piVar4 = *(int **)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308);
          HintPreloadData(piVar4);
          piVar4[0x1c] = 0;
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          piVar2[0xe] = (int)piVar4;
          piVar2[0x11] = 0;
          piVar4 = *(int **)(iVar3 + 0x1f8);
          *(int **)(iVar3 + 0x1f8) = piVar2;
          *piVar2 = iVar3 + 500;
          piVar2[1] = (int)piVar4;
          *piVar4 = (int)piVar2;
          *(int **)(param_2 + 0x78) = piVar2;
          mutex_unlock(iVar6);
          if (DAT_c084a508 == '\0') {
            return 0;
          }
          iVar5 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
          _dev_info(iVar3,"opened by process %d: %s\n",*(undefined4 *)(iVar5 + 0x1e8),iVar5 + 0x30c)
          ;
          return 0;
        }
        mutex_unlock(iVar6);
        usb_put_dev(iVar7);
      }
    }
    else {
      iVar5 = -0x13;
      mutex_unlock(&DAT_c0825984);
    }
  }
  kfree(piVar2);
  return iVar5;
}
