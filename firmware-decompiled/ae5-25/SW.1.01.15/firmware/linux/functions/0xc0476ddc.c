// 功能：compaction 释放回调：统计被释放的页面到 migratepages 计数并归还页。
// 名称：compaction_free
// 地址：0xc0476ddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void compaction_free(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *(int *)(iVar1 + 4) = param_1 + 0x14;
  *(int *)(param_1 + 0x14) = iVar1;
  *(int **)(param_1 + 0x18) = param_2;
  *param_2 = param_1 + 0x14;
  param_2[4] = param_2[4] + 1;
  return;
}
