// 功能：销毁整个 u32 过滤器：遍历 tp_c 的 hnode 链，逐桶清理 knode 并延迟释放，删除哈希表与 hnode 链，释放所有分配对象。
// 名称：u32_destroy
// 地址：0xc064488c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 u32_destroy(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 4);
  piVar5 = *(int **)(param_1 + 0x1c);
  if (iVar6 == 0) {
    warn_slowpath_null("net/sched/cls_u32.c",0x24f,param_3,param_4,param_4);
    if (param_2 == 0) goto LAB_c06448f8;
LAB_c06448a6:
    iVar6 = piVar5[2];
    piVar5[2] = iVar6 + -1;
    if (iVar6 + -1 != 0) goto LAB_c06448e8;
  }
  else {
    if (param_2 != 0) {
LAB_c064489c:
      iVar2 = *(int *)(iVar6 + 0x10) + -1;
      *(int *)(iVar6 + 0x10) = iVar2;
      if (iVar2 == 0) {
        u32_destroy_hnode(param_1,iVar6);
      }
      goto LAB_c06448a6;
    }
    if (1 < *(int *)(iVar6 + 0x10)) {
      return 0;
    }
    if (*(int *)(iVar6 + 0x10) == 1) {
      piVar4 = (int *)(iVar6 + 0x20);
      uVar1 = 0;
      do {
        iVar2 = *piVar4;
        uVar1 = uVar1 + 1;
        piVar4 = piVar4 + 1;
        if (iVar2 != 0) {
          return 0;
        }
      } while (uVar1 <= *(uint *)(iVar6 + 0x14));
    }
LAB_c06448f8:
    iVar2 = piVar5[2];
    if (1 < iVar2) {
      return 0;
    }
    if (iVar2 != 1) {
      if (iVar6 == 0) {
        piVar5[2] = iVar2 + -1;
        goto LAB_c06448e8;
      }
      goto LAB_c064489c;
    }
    for (piVar4 = (int *)*piVar5; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      piVar3 = piVar4 + 8;
      uVar1 = 0;
      do {
        iVar2 = *piVar3;
        uVar1 = uVar1 + 1;
        piVar3 = piVar3 + 1;
        if (iVar2 != 0) {
          return 0;
        }
      } while (uVar1 <= (uint)piVar4[5]);
    }
    if (iVar6 != 0) goto LAB_c064489c;
    piVar5[2] = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x28) = 0;
  piVar4 = (int *)*piVar5;
  if (piVar4 != (int *)0x0) {
    do {
      piVar4[4] = piVar4[4] + -1;
      u32_clear_hnode(param_1,piVar4);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    piVar4 = (int *)*piVar5;
    while (piVar4 != (int *)0x0) {
      *piVar5 = *piVar4;
      call_rcu_sched(piVar4 + 6,0x18);
      piVar4 = (int *)*piVar5;
    }
  }
  kfree(piVar5);
LAB_c06448e8:
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 1;
}
