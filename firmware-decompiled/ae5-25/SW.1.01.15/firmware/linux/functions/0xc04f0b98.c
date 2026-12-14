// 功能：递归裁剪 tnode：按层级检查 8 路子节点，全部为空时调用 yaffs_free_raw_tnode 释放当前 tnode、清空父槽位并递减 tnode 计数，返回清理后的指针。
// 名称：yaffs_prune_worker
// 地址：0xc04f0b98
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_prune_worker(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  if (param_2 != 0) {
    if (param_3 == 0) {
      uVar2 = *(uint *)(param_1 + 0xd4) >> 2;
      if (uVar2 == 0) {
        bVar1 = true;
      }
      else {
        piVar5 = (int *)(param_2 + -4);
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 1;
        } while (*piVar5 == 0 && iVar3 < (int)uVar2);
        bVar1 = *piVar5 == 0;
      }
    }
    else {
      iVar3 = 0;
      piVar5 = (int *)(param_2 + -4);
      iVar4 = 0;
LAB_c04f0bca:
      do {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
        if (iVar6 != 0) {
          if (iVar4 == 0) {
            iVar6 = yaffs_prune_worker(param_1,iVar6,param_3 + -1,param_4);
            *piVar5 = iVar6;
            if (iVar6 == 0) {
              iVar4 = 1;
              goto LAB_c04f0bca;
            }
          }
          else {
            iVar6 = yaffs_prune_worker(param_1,iVar6,param_3 + -1,1);
            *piVar5 = iVar6;
            if (iVar6 == 0) goto LAB_c04f0bc0;
          }
          iVar3 = iVar3 + 1;
        }
LAB_c04f0bc0:
        iVar4 = iVar4 + 1;
      } while (iVar4 != 8);
      bVar1 = iVar3 == 0;
    }
    if (param_4 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      yaffs_free_raw_tnode(param_1,param_2);
      param_2 = 0;
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
    }
  }
  return param_2;
}
