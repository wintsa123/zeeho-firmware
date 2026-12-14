// 功能：把任务从一个 pid 结构转移到另一个：解除旧 pid 的 tasks 链表关联，再插入新 pid 的同类链表，保持 pid 引用关系。
// 名称：transfer_pid
// 地址：0xc042e748
// 组件：Linux
// 反编译器：Ghidra 12.2

void transfer_pid(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_3 * 0xc;
  iVar3 = param_1 + iVar1;
  iVar2 = param_2 + iVar1;
  param_2 = iVar1 + 0x21c + param_2;
  *(undefined4 *)(iVar2 + 0x224) = *(undefined4 *)(iVar3 + 0x224);
  iVar1 = *(int *)(iVar3 + 0x21c);
  *(int *)(iVar2 + 0x21c) = iVar1;
  *(undefined4 *)(iVar2 + 0x220) = *(undefined4 *)(iVar3 + 0x220);
  **(int **)(iVar2 + 0x220) = param_2;
  if (iVar1 != 0) {
    *(int *)(*(int *)(iVar2 + 0x21c) + 4) = param_2;
  }
  *(undefined4 *)(param_3 * 0xc + param_1 + 0x220) = 0x200;
  return;
}
