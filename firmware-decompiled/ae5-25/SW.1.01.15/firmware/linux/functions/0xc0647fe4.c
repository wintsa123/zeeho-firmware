// 功能：把 skb 发送到目标 socket 并释放临时引用：调用 __netlink_sendskb，然后递减 sk_refcnt，归零时 sk_free。
// 名称：netlink_sendskb
// 地址：0xc0647fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netlink_sendskb(_STACK *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  _STACK *p_Var4;

  uVar2 = __netlink_sendskb();
  p_Var4 = param_1 + 5;
  HintPreloadData(p_Var4);
  do {
    ExclusiveAccess(p_Var4);
    iVar3 = p_Var4->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var4);
  } while (!bVar1);
  p_Var4->num = iVar3;
  if (iVar3 == 0) {
    sk_free(param_1);
    return uVar2;
  }
  return uVar2;
}
