// 功能：尝试把 bio 与 mq 派发链表中的现有请求合并：最多检查 8 个候选请求，blk_rq_merge_ok/blk_try_merge 判定后执行前向或后向合并。
// 名称：blk_mq_attempt_merge
// 地址：0xc0520b50
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_mq_attempt_merge(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_2 + 4);
  if (param_2 != iVar2) {
    iVar3 = 8;
    while (iVar1 = blk_rq_merge_ok(iVar2,param_3), iVar1 == 0) {
LAB_c0520b80:
      iVar2 = *(int *)(iVar2 + 4);
      if (param_2 == iVar2) {
        return 0;
      }
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return 0;
      }
    }
    iVar1 = blk_try_merge(iVar2,param_3);
    if (iVar1 == 2) {
      iVar2 = bio_attempt_back_merge(param_1,iVar2,param_3);
    }
    else {
      if (iVar1 != 1) goto LAB_c0520b80;
      iVar2 = bio_attempt_front_merge(param_1,iVar2,param_3);
    }
    if (iVar2 != 0) {
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
      return iVar2;
    }
  }
  return 0;
}
