// 功能：递归统计 ctl_table 数组中的子目录/子表数量：遍历每个表项（stride 0x24），若 table->child（+0x10）为空计 1；child 非空但首项 procname 为空计 1，否则递归统计 child 数组；返回所有表项统计之和。
// 名称：count_subheaders.part.0
// 地址：0xc04ca814
// 组件：Linux
// 反编译器：Ghidra 12.2

int count_subheaders_part_0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  if (*param_1 != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      piVar2 = (int *)param_1[4];
      if (piVar2 == (int *)0x0) {
        iVar3 = 1;
      }
      else {
        if (*piVar2 == 0) {
          iVar1 = 1;
        }
        else {
          iVar1 = count_subheaders_part_0(piVar2);
        }
        iVar4 = iVar4 + iVar1;
      }
      param_1 = param_1 + 9;
    } while (*param_1 != 0);
    iVar3 = iVar3 + iVar4;
  }
  return iVar3;
}
