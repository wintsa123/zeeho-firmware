// 功能：释放无对象的 zspage：trylock_zspage 失败则 queue_work_on 延迟异步释放；成功则从链表摘除、扣减 class 计数并 __free_zspage
// 名称：free_zspage
// 地址：0xc048ebcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_zspage(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = trylock_zspage(param_3);
  if (iVar1 == 0) {
    queue_work_on(1,0,param_1 + 0x40);
    return;
  }
  piVar2 = *(int **)(param_3 + 0x14);
  iVar1 = *(int *)(param_3 + 0x10);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_3 + 0x10) = param_3 + 0x10;
  *(int *)(param_3 + 0x14) = param_3 + 0x10;
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + -1;
  __free_zspage(param_1,param_2,param_3);
  return;
}
