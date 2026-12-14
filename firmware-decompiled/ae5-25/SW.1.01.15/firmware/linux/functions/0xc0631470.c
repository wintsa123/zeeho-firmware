// 功能：邻居统计 proc 文件的 open 回调：把 PDE 数据中的 neighbour_table 绑定到 seq_file private，并委托 single_open。
// 名称：neigh_stat_seq_open
// 地址：0xc0631470
// 组件：Linux
// 反编译器：Ghidra 12.2

int neigh_stat_seq_open(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = seq_open(param_2,&PTR_neigh_stat_seq_start_1_c06f87d4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x78);
    uVar2 = PDE_DATA(param_1);
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    return 0;
  }
  return iVar1;
}
