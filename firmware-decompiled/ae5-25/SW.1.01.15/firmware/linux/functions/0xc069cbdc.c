// 功能：IPv6 接口 seq_file 下一项回调：从当前设备链/哈希桶取下一设备并递增 seq。
// 名称：if6_seq_next
// 地址：0xc069cbdc
// 组件：Linux
// 反编译器：Ghidra 12.2

int if6_seq_next(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  piVar2 = *(int **)(param_1 + 0x48);
  if ((*(int *)(param_2 + 0x6c) == 0) || (iVar1 = *(int *)(param_2 + 0x6c) + -0x6c, iVar1 == 0)) {
    piVar2[1] = 0;
    iVar4 = *piVar2 + 1;
    *piVar2 = iVar4;
    while (iVar4 < 0x10) {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      if ((*(int *)(&DAT_c084eb30 + iVar1) != 0) &&
         (iVar1 = *(int *)(&DAT_c084eb30 + iVar1) + -0x6c, iVar1 != 0)) goto LAB_c069cbf0;
      *piVar2 = iVar4;
    }
    iVar1 = 0;
  }
  else {
    piVar2[1] = piVar2[1] + 1;
  }
LAB_c069cbf0:
  uVar3 = *param_3;
  *param_3 = uVar3 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar3);
  return iVar1;
}
