// 功能：nfqnetlink_queue 实例列表的 next 回调：递增 64 位位置，若当前实例非空取同一链表下一节点，链尾时沿 16 个桶向后寻找下一个非空实例。
// 名称：seq_next
// 地址：0xc064b238
// 组件：Linux
// 反编译器：Ghidra 12.2

int seq_next(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  uVar4 = *param_3;
  *param_3 = uVar4 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar4);
  iVar1 = *param_2;
  puVar3 = *(uint **)(param_1 + 0x48);
  if (iVar1 == 0) {
    uVar4 = *puVar3;
    while (*puVar3 = uVar4 + 1, uVar4 + 1 < 0x10) {
      uVar4 = *puVar3;
      iVar2 = *(int *)(*(int *)(DAT_c082e988 + 8) + uVar4 * 4);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}
