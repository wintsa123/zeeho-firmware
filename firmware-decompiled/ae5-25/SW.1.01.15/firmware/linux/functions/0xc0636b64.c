// 功能：功能未能确认；可见对 nla_find 的调用。
// 名称：__skb_get_nlattr
// 地址：0xc0636b64
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong __skb_get_nlattr(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                         undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  if ((((*(int *)(param_1 + 0x58) == 0) && (uVar2 = *(uint *)(param_1 + 0x54), 3 < uVar2)) &&
      (param_3 <= uVar2 - 4)) &&
     (iVar1 = nla_find(param_3 + *(int *)(param_1 + 0xa8),uVar2 - param_3,param_5), iVar1 != 0)) {
    return (longlong)(iVar1 - *(int *)(param_1 + 0xa8));
  }
  return 0;
}
