// 功能：邻居统计 seq_file 的 start 回调：pos 为 0 时返回表头标记 1，pos 为 1 时把位置设为 1 并返回每 CPU 统计区指针，其他位置返回 NULL。
// 名称：neigh_stat_seq_start
// 地址：0xc062ecc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_stat_seq_start(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_2 == 0 && param_2[1] == 0) {
    uVar1 = 1;
  }
  else if (*param_2 + -1 < 1) {
    iVar2 = *(int *)(param_1 + 0x48);
    *param_2 = 1;
    param_2[1] = 0;
    uVar1 = *(undefined4 *)(iVar2 + 0x10c);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
