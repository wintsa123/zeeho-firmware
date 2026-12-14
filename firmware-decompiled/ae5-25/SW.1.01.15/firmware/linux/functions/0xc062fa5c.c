// 功能：邻居 netlink 遍历的 next 回调：先继续普通邻居哈希遍历，普通表耗完后切换到 proxy neighbour 表，遍历结束返回 NULL 并递增位置。
// 名称：neigh_seq_next
// 地址：0xc062fa5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_seq_next(int param_1,int param_2,uint *param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  if (param_2 == 1) {
    neigh_get_first();
  }
  else {
    iVar6 = *(int *)(param_1 + 0x48);
    uVar5 = *(uint *)(iVar6 + 0x10);
    if ((uVar5 & 2) == 0) {
      iVar2 = neigh_get_next();
      if ((iVar2 == 0) && ((*(uint *)(iVar6 + 0x10) & 1) == 0)) {
        piVar3 = *(int **)(param_1 + 0x48);
        piVar3[4] = piVar3[4] | 2;
        piVar4 = (int *)(*(int *)(*piVar3 + 0x114) + -4);
        iVar6 = 0;
        do {
          piVar4 = piVar4 + 1;
          if (*piVar4 != 0) break;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x10);
        piVar3[3] = iVar6;
      }
    }
    else {
      if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc062fac2);
        (*pcVar1)();
      }
      pneigh_get_next();
    }
  }
  uVar5 = *param_3;
  *param_3 = uVar5 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar5);
  return;
}
