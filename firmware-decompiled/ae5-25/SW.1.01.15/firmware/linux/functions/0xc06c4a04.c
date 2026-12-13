// 功能：功能未能确认；可见对 pfkey_xfrm_policy2msg_size、__alloc_skb 的调用。
// 名称：pfkey_xfrm_policy2msg_prep
// 地址：0xc06c4a04
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_xfrm_policy2msg_prep(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = pfkey_xfrm_policy2msg_size();
  iVar1 = __alloc_skb(iVar1 + 0x10,0x2080020,0,0xffffffff,in_r3);
  if (iVar1 == 0) {
    iVar1 = -0x69;
  }
  return iVar1;
}
