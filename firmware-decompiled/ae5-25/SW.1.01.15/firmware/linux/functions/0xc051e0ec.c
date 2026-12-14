// 功能：销毁 io_context 的 icq：从 ioc 的 radix tree 删除队列对应项、解除队列链表关联，调用 icq exit 回调并通过 RCU 释放对象。
// 名称：ioc_destroy_icq
// 地址：0xc051e0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void ioc_destroy_icq(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  iVar5 = param_1[1];
  piVar6 = (int *)**(undefined4 **)(*param_1 + 0xc);
  radix_tree_delete(iVar5 + 0x18,*(undefined4 *)(*param_1 + 0x208));
  piVar3 = (int *)param_1[5];
  if (piVar3 != (int *)0x0) {
    iVar1 = param_1[4];
    *piVar3 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar3;
    }
    param_1[4] = 0;
    param_1[5] = 0;
  }
  piVar3 = (int *)param_1[3];
  iVar1 = param_1[2];
  *(int **)(iVar1 + 4) = piVar3;
  *piVar3 = iVar1;
  param_1[2] = (int)(param_1 + 2);
  param_1[3] = (int)(param_1 + 2);
  if (param_1 == *(int **)(iVar5 + 0x20)) {
    *(undefined4 *)(iVar5 + 0x20) = 0;
  }
  uVar4 = param_1[6];
  if (-1 < (int)(uVar4 << 0x1d)) {
    pcVar2 = *(code **)(**(int **)(*param_1 + 0xc) + 0x3c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1);
      uVar4 = param_1[6];
    }
    param_1[6] = uVar4 | 4;
  }
  param_1[2] = *piVar6;
  call_rcu_sched(param_1 + 4,0xc051e0e1);
  return;
}
