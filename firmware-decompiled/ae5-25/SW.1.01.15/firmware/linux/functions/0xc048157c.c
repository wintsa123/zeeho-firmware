// 功能：匿名页反向映射遍历：page_anon_vma 取 anon_vma，可选加读锁，以 page->index 在 anon_vma 区间树中迭代匹配 VMA，调用 invalid_vma/rmap_one/done 回调并返回结果，支持调用方已持锁模式。
// 名称：rmap_walk_anon
// 地址：0xc048157c
// 组件：Linux
// 反编译器：Ghidra 12.2

int rmap_walk_anon(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;

  if (param_3 == 0) {
    if ((code *)param_2[3] == (code *)0x0) {
      piVar1 = (int *)page_anon_vma();
      if (piVar1 == (int *)0x0) {
        return 1;
      }
      down_read(*piVar1 + 4);
      goto LAB_c0481596;
    }
    piVar1 = (int *)(*(code *)param_2[3])();
  }
  else {
    piVar1 = (int *)page_anon_vma();
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_c0481596:
  uVar8 = *(undefined4 *)(param_1 + 8);
  for (puVar2 = (undefined4 *)anon_vma_interval_tree_iter_first(piVar1 + 7,uVar8,uVar8);
      puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)anon_vma_interval_tree_iter_next(puVar2,uVar8,uVar8)) {
    piVar7 = (int *)*puVar2;
    iVar6 = *(int *)(param_1 + 8);
    iVar4 = piVar7[0x13];
    iVar5 = *piVar7;
    _cond_resched();
    if (((code *)param_2[4] == (code *)0x0) ||
       (iVar3 = (*(code *)param_2[4])(piVar7,*param_2), iVar3 == 0)) {
      iVar4 = (*(code *)param_2[1])(param_1,piVar7,iVar5 + (iVar6 - iVar4) * 0x1000,*param_2);
      if (iVar4 != 1) goto LAB_c04815f6;
      if (((code *)param_2[2] != (code *)0x0) &&
         (iVar4 = (*(code *)param_2[2])(param_1), iVar4 != 0)) break;
    }
  }
  iVar4 = 1;
LAB_c04815f6:
  if (param_3 == 0) {
    up_read(*piVar1 + 4);
    return iVar4;
  }
  return iVar4;
}
