// 功能：释放块设备打开引用：mutex 下递减 bd_holders 与 bd_openers，计数未归零则仅 iput；归零时写回页缓存、kill_bdev 清空页缓存、对脏 inode 反复 write_inode_now（失败经 bdevname/printk 限速告警）、调用磁盘 release 回调并释放 holder 分区引用、put_disk/module_put
// 名称：__blkdev_put
// 地址：0xc04b3318
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blkdev_put(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_48 [36];

  do {
    iVar6 = param_1 + 0x10;
    iVar7 = *(int *)(param_1 + 0x48);
    mutex_lock(iVar6);
    if (param_3 != 0) {
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    }
    iVar4 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar4;
    if (iVar4 == 0) {
      if ((*(int *)(param_1 + 0x24) != 0) && (DAT_c083478a == '\0')) {
        DAT_c083478a = '\x01';
        warn_slowpath_null("fs/block_dev.c",0x63c);
      }
      if (param_1 != 0) {
        filemap_write_and_wait(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20));
      }
      kill_bdev(param_1);
      iVar4 = *(int *)(param_1 + 8);
      while ((*(uint *)(iVar4 + 0x60) & 7) != 0) {
        iVar1 = write_inode_now(iVar4,1);
        if ((iVar1 != 0) && (iVar2 = ___ratelimit(&DAT_c0819ae0,"bdev_write_inode"), iVar2 != 0)) {
          uVar3 = bdevname(param_1,auStack_48);
          printk(&DAT_c07561e4,uVar3,iVar1);
        }
      }
      if (*(int *)(param_1 + 0x34) == param_1) goto LAB_c04b3410;
    }
    else {
      if (*(int *)(param_1 + 0x34) != param_1) goto LAB_c04b33fe;
LAB_c04b3410:
      pcVar5 = *(code **)(*(int *)(iVar7 + 0x208) + 4);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(iVar7,param_2);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
LAB_c04b33fe:
      mutex_unlock(iVar6);
      iput(*(undefined4 *)(param_1 + 8));
      return;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x208) + 0x30);
    if (*(int *)(param_1 + 0x3c) != 0) {
      put_device(*(int *)(param_1 + 0x3c) + 0x28);
    }
    iVar4 = *(int *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (iVar4 == param_1) {
      put_disk(iVar7);
      module_put(uVar3);
      goto LAB_c04b33fe;
    }
    put_disk(iVar7);
    module_put(uVar3);
    mutex_unlock(iVar6);
    iput(*(undefined4 *)(param_1 + 8));
    param_3 = 1;
    if (iVar4 == 0) {
      return;
    }
    param_1 = iVar4;
  } while( true );
}
