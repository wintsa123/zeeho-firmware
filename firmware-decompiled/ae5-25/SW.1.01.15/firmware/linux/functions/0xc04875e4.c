// 功能：/proc/swaps 的 open 回调：调用 seq_open 绑定 swap_seq_ops（start/next/stop/show），初始化 seq_file 私有状态并返回结果。
// 名称：swaps_open
// 地址：0xc04875e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swaps_open(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = seq_open(param_2,&PTR_swap_start_1_c06d260c);
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x78) + 0x40) = _DAT_c0843184;
  }
  return;
}
