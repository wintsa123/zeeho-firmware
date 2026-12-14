// 功能：释放 skb 头部关联状态：释放 dst 引用、递减 secpath 引用并在归零时销毁、清除 skb 标志，最后调用 skb 自带的 destructor 回调。
// 名称：skb_release_head_state
// 地址：0xc061b5d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_release_head_state(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  undefined1 auStack_88 [128];

  uVar2 = *(uint *)(param_1 + 0x48);
  if (uVar2 != 0) {
    if (-1 < (int)(uVar2 << 0x1f)) {
      dst_release(uVar2 & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x50);
  if (piVar3 != (int *)0x0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __secpath_destroy();
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x4c);
      goto joined_r0xc061b62a;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x4c);
joined_r0xc061b62a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0xf0000) != 0) {
    warn_slowpath_null("net/core/skbuff.c",0x292);
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x4c);
  }
                    /* WARNING: Could not recover jumptable at 0xc061b620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
