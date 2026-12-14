// 功能：判断 compaction 是否需要重启：检查失败计数与 defer_shift 达到重启条件。
// 名称：compaction_restarting
// 地址：0xc0477988
// 组件：Linux
// 反编译器：Ghidra 12.2

bool compaction_restarting(int param_1,int param_2)

{
  if ((param_2 < *(int *)(param_1 + 0x298)) || (*(int *)(param_1 + 0x294) != 6)) {
    return false;
  }
  return *(uint *)(param_1 + 0x290) >> 6 != 0;
}
