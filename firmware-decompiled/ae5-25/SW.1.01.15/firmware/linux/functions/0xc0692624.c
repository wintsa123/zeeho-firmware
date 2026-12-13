// 功能：功能未能确认；可见对 __alloc_skb、dump_one_state 的调用。
// 名称：xfrm_state_netlink
// 地址：0xc0692624
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_state_netlink(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;

  iVar1 = __alloc_skb(0xf40,0x2080020,0,0xffffffff);
  if (iVar1 == 0) {
    return -0xc;
  }
  uStack_1c = 0;
  uStack_28 = param_1;
  iStack_24 = iVar1;
  uStack_20 = param_3;
  iVar2 = dump_one_state(param_2,0,&uStack_28);
  if (iVar2 == 0) {
    return iVar1;
  }
  kfree_skb(iVar1);
  return iVar2;
}
