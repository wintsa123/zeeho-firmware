// 功能：遍历所有块设备 inode 并调用回调：扫描块设备文件系统 inode 链表，筛选未被释放且页缓存非空的 inode，__iget 取引用后释放上一个，在 bdev mutex 下若 bd_openers 非 0 则调用回调(bdev, param_2)，最后 iput 收尾
// 名称：iterate_bdevs
// 地址：0xc04b4158
// 组件：Linux
// 反编译器：Ghidra 12.2

void iterate_bdevs(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)(DAT_c08009fc + 0x2e8);
  uVar1 = param_2;
  if (*(int **)(DAT_c08009fc + 0x2e8) == piVar2) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)0x0;
    piVar2 = *(int **)(DAT_c08009fc + 0x2e8);
    do {
      if (((piVar2[-0xc] & 0x38U) == 0) && (*(int *)(piVar2[-0x1c] + 0x20) != 0)) {
        __iget(piVar2 + -0x24);
        iput(piVar3);
        mutex_lock(piVar2 + -0x3c);
        if (piVar2[-0x3f] != 0) {
          (*param_1)(piVar2 + -0x40,param_2);
        }
        mutex_unlock(piVar2 + -0x3c);
        uVar1 = extraout_r1;
        piVar3 = piVar2 + -0x24;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)(DAT_c08009fc + 0x2e8));
  }
  iput(piVar3,uVar1,piVar2,param_4);
  return;
}
