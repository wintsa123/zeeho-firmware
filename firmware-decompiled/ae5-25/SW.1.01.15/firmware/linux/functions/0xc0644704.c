// 功能：销毁 u32 hnode：校验句柄与使用计数后调用 u32_clear_hnode 清空全部 knode，摘除 hnode 链表并通过 call_rcu_sched 延迟释放，同时删除硬件节点。
// 名称：u32_destroy_hnode
// 地址：0xc0644704
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 u32_destroy_hnode(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [32];

  piVar3 = *(int **)(param_1 + 0x1c);
  if (param_2[4] != 0) {
    warn_slowpath_null("net/sched/cls_u32.c",0x22c);
  }
  u32_clear_hnode(param_1,param_2);
  piVar2 = (int *)*piVar3;
  if (piVar2 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (param_2 != piVar2) {
    do {
      piVar3 = piVar2;
      piVar2 = (int *)*piVar3;
      if (piVar2 == (int *)0x0) {
        return 0xfffffffe;
      }
    } while (param_2 != piVar2);
  }
  iVar5 = *(int *)(param_1 + 0x18);
  iVar4 = **(int **)(iVar5 + 0x2c);
  puStack_3c = mmioset(auStack_38,0,0x20);
  uStack_40 = 1;
  if ((((*(uint *)(iVar4 + 0x8c) & 0x8000) != 0) && (*(int *)(*(int *)(iVar4 + 0x130) + 0x8c) != 0))
     && ((iVar5 = *(int *)(*(int *)(iVar5 + 0x10) + 4), iVar5 == 0 ||
         ((pcVar1 = *(code **)(iVar5 + 0x28), pcVar1 == (code *)0x0 ||
          (iVar5 = (*pcVar1)(*(undefined4 *)(param_1 + 0x14)), iVar5 != 0)))))) {
    *puStack_3c = 5;
    puStack_3c[3] = param_2[5];
    puStack_3c[1] = param_2[1];
    puStack_3c[2] = param_2[2];
    (**(code **)(*(int *)(iVar4 + 0x130) + 0x8c))
              (iVar4,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x20),*(undefined2 *)(param_1 + 0xc)
               ,&uStack_40);
  }
  *piVar3 = *param_2;
  call_rcu_sched(param_2 + 6,0x18);
  return 0;
}
