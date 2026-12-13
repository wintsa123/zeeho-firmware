// 功能：功能未能确认；检查条件 *param_3 < 1。
// 名称：neigh_stat_seq_next
// 地址：0xc062ecec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_stat_seq_next(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (*param_3 < 1) {
    *param_3 = 1;
    param_3[1] = 0;
    return *(undefined4 *)(iVar1 + 0x10c);
  }
  return 0;
}
