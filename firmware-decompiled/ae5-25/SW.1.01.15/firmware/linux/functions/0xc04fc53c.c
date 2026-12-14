// 功能：退出复杂模式时把 pending 队列按信号量编号重新挂回各 sem 的普通等待链表：仅当 complex_count 为 0 时执行，遍历 sma->pending 链表并插入对应 sem 的 +0x10 队列。
// 名称：unmerge_queues
// 地址：0xc04fc53c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmerge_queues(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (*(int *)(param_1 + 0x4c) != 0) {
    return;
  }
  piVar1 = (int *)(param_1 + 0x30);
  piVar2 = (undefined4 *)*piVar1;
  piVar3 = *(int **)*piVar1;
  while (piVar2 != piVar1) {
    iVar4 = (uint)*(ushort *)piVar2[6] * 0x1c + *(int *)(param_1 + 0x2c);
    piVar5 = *(int **)(iVar4 + 0xc);
    *(int **)(iVar4 + 0xc) = piVar2;
    *piVar2 = iVar4 + 8;
    piVar2[1] = (int)piVar5;
    *piVar5 = (int)piVar2;
    piVar2 = piVar3;
    piVar3 = (int *)*piVar3;
  }
  *(int **)(param_1 + 0x30) = piVar1;
  *(int **)(param_1 + 0x34) = piVar1;
  return;
}
