// 功能：在发送完成路径克隆 skb，把时间戳写入错误扩展后通过 sock_queue_err_skb 上报，并释放原 skb 与 socket 引用。
// 名称：skb_complete_tx_timestamp
// 地址：0xc061d4cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc061d53a) */

void skb_complete_tx_timestamp(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  _STACK *p_Var3;
  _STACK *p_Var4;
  undefined4 uVar5;

  p_Var3 = *(_STACK **)(param_1 + 0x10);
  p_Var4 = p_Var3 + 5;
  HintPreloadData(p_Var4);
  do {
    ExclusiveAccess(p_Var4);
    iVar2 = p_Var4->num;
    if (iVar2 == 0) goto LAB_c061d506;
    bVar1 = (bool)hasExclusiveAccess(p_Var4);
  } while (!bVar1);
  p_Var4->num = iVar2 + 1;
LAB_c061d506:
  if (iVar2 == 0) {
    kfree_skb(param_1);
    return;
  }
  uVar5 = param_2[1];
  iVar2 = *(int *)(param_1 + 0xa0);
  *(undefined4 *)(iVar2 + 0x10) = *param_2;
  *(undefined4 *)(iVar2 + 0x14) = uVar5;
  __skb_complete_tx_timestamp(param_1,p_Var3);
  HintPreloadData(p_Var4);
  do {
    ExclusiveAccess(p_Var4);
    iVar2 = p_Var4->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var4);
  } while (!bVar1);
  p_Var4->num = iVar2;
  if (iVar2 == 0) {
    sk_free(p_Var3);
    return;
  }
  return;
}
