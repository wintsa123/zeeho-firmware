// 功能：从 proxy neighbour 哈希表按游标取下一个非空表项：扫描当前桶及后续桶，找到后返回该 pneigh 项。
// 名称：pneigh_get_next
// 地址：0xc062f934
// 组件：Linux
// 反编译器：Ghidra 12.2

int pneigh_get_next(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x48);
  iVar1 = *param_2;
  if (iVar1 == 0) {
    uVar2 = piVar4[3];
    do {
      uVar2 = uVar2 + 1;
      piVar4[3] = uVar2;
      if (0xf < uVar2) {
        return 0;
      }
      iVar1 = *(int *)(*(int *)(*piVar4 + 0x114) + uVar2 * 4);
    } while (iVar1 == 0);
  }
  if (param_3 == (int *)0x0) {
    return iVar1;
  }
  iVar3 = *param_3;
  *param_3 = iVar3 + -1;
  param_3[1] = param_3[1] + -1 + (uint)(iVar3 != 0);
  return iVar1;
}
