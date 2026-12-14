// 功能：克隆 skb 并附加错误扩展信息，通过 socket 错误队列上报 Wi-Fi ACK 结果，随后释放原 skb 与相关 socket 引用。
// 名称：skb_complete_wifi_ack
// 地址：0xc061cb14
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_complete_wifi_ack(int param_1,byte param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  _STACK *p_Var4;
  _STACK *p_Var5;

  p_Var4 = *(_STACK **)(param_1 + 0x10);
  *(byte *)(param_1 + 0x65) = (param_2 & 1) << 6 | 0x20 | *(byte *)(param_1 + 0x65) & 0x9f;
  __memzero(param_1 + 0x18,0x2c);
  p_Var5 = p_Var4 + 5;
  *(undefined4 *)(param_1 + 0x30) = 0x2a;
  *(undefined1 *)(param_1 + 0x34) = 4;
  HintPreloadData(p_Var5);
  do {
    ExclusiveAccess(p_Var5);
    iVar2 = p_Var5->num;
    if (iVar2 == 0) goto LAB_c061cb68;
    bVar1 = (bool)hasExclusiveAccess(p_Var5);
  } while (!bVar1);
  p_Var5->num = iVar2 + 1;
LAB_c061cb68:
  if (iVar2 != 0) {
    iVar2 = sock_queue_err_skb(p_Var4,param_1);
    HintPreloadData(p_Var5);
    do {
      ExclusiveAccess(p_Var5);
      iVar3 = p_Var5->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var5);
    } while (!bVar1);
    p_Var5->num = iVar3;
    if (iVar3 == 0) {
      sk_free(p_Var4);
    }
    if (iVar2 == 0) {
      return;
    }
  }
  kfree_skb(param_1);
  return;
}
