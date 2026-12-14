// 功能：nfulnl_log 实例列表的 next 回调：递增 64 位位置，若当前实例非空返回同一链表下一节点，链尾时沿 16 个哈希桶扫描到下一个非空桶实例，结束返回 NULL。
// 名称：seq_next
// 地址：0xc064c410
// 组件：Linux
// 反编译器：Ghidra 12.2

int seq_next(int param_1,int *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  iVar3 = *param_2;
  puVar1 = *(uint **)(param_1 + 0x48);
  if (iVar3 == 0) {
    uVar2 = *puVar1;
    do {
      *puVar1 = uVar2 + 1;
      if (0xf < uVar2 + 1) {
        return 0;
      }
      uVar2 = *puVar1;
      iVar3 = *(int *)(*(int *)(DAT_c082e988 + 8) + uVar2 * 4);
    } while (iVar3 == 0);
  }
  return iVar3;
}
