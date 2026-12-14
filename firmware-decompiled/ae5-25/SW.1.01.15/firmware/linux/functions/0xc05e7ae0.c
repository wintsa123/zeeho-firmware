// 功能：打开 evdev 设备：分配客户端缓冲与结构，关联输入设备并 open，失败时释放资源。
// 名称：evdev_open
// 地址：0xc05e7ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

int evdev_open(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x110);
  piVar4 = (int *)(iVar5 + -0x180);
  uVar3 = *(int *)(*(int *)(iVar5 + -0x170) + 0xa8) << 3;
  if (uVar3 < 0x40) {
    uVar3 = 0x40;
  }
  uVar3 = 0x20 - LZCOUNT(uVar3 - 1);
  iVar6 = (0x10 << (uVar3 & 0xff)) + 0xa8;
  iVar1 = __kmalloc(iVar6,0x24082c0);
  if ((iVar1 == 0) && (iVar1 = vzalloc(iVar6), iVar1 == 0)) {
    return -0xc;
  }
  *(int *)(iVar1 + 0xa4) = 1 << (uVar3 & 0xff);
  *(int **)(iVar1 + 0x10) = piVar4;
  piVar2 = *(int **)(iVar5 + -0x148);
  *(int *)(iVar1 + 0x14) = iVar5 + -0x14c;
  *(int **)(iVar1 + 0x18) = piVar2;
  *piVar2 = iVar1 + 0x14;
  *(int *)(iVar5 + -0x148) = iVar1 + 0x14;
  iVar7 = iVar5 + -0x144;
  iVar6 = mutex_lock_interruptible(iVar7);
  if (iVar6 == 0) {
    if (*(char *)(iVar5 + 0x3c) == '\0') {
      iVar6 = -0x13;
      mutex_unlock(iVar7);
    }
    else {
      iVar6 = *piVar4;
      *piVar4 = iVar6 + 1;
      if ((iVar6 != 0) || (iVar6 = input_open_device(iVar5 + -0x17c), iVar6 == 0)) {
        mutex_unlock(iVar7);
        *(int *)(param_2 + 0x78) = iVar1;
        nonseekable_open(param_1,param_2);
        return 0;
      }
      *piVar4 = *piVar4 + -1;
      mutex_unlock(iVar7);
    }
  }
  piVar4 = *(int **)(iVar1 + 0x18);
  iVar5 = *(int *)(iVar1 + 0x14);
  *(int **)(iVar5 + 4) = piVar4;
  *piVar4 = iVar5;
  *(undefined4 *)(iVar1 + 0x18) = 0x200;
  synchronize_sched();
  kvfree(iVar1);
  return iVar6;
}
