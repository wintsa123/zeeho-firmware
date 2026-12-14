// 功能：导出 tcf_exts 首个动作的统计信息：存在动作时调用 tcf_action_copy_stats 把统计写入 skb，返回结果符号位（0 或 -1）。
// 名称：tcf_exts_dump_stats
// 地址：0xc0640730
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_exts_dump_stats(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if ((*(int *)(param_2 + 4) != 0) && (iVar2 = **(int **)(param_2 + 8), iVar1 = 0, iVar2 != 0)) {
    iVar1 = tcf_action_copy_stats(param_1,iVar2,1,iVar2,param_4);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}
