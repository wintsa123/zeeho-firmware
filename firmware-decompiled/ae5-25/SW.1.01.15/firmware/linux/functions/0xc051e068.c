// 功能：把分区 bdev 队列的限制栈叠到磁盘队列：调用 bdev_stack_limits 合并并打印拓扑告警，使磁盘正确继承下层限制。
// 名称：disk_stack_limits
// 地址：0xc051e068
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_stack_limits(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [32];

  uVar3 = param_3 >> 9 | param_4 << 0x17;
  uVar1 = **(uint **)(param_2 + 0x3c);
  iVar2 = blk_stack_limits(*(int *)(param_1 + 0x20c) + 0x2f0,
                           *(int *)(*(int *)(param_2 + 0x48) + 0x20c) + 0x2f0,uVar3 + uVar1,
                           (*(uint **)(param_2 + 0x3c))[1] +
                           (param_4 >> 9) + (uint)CARRY4(uVar3,uVar1));
  if (iVar2 < 0) {
    disk_name(param_1,0,auStack_50);
    bdevname(param_2,auStack_30);
    printk(&DAT_c07608d4,auStack_50,auStack_30);
  }
  return;
}
