// 功能：在 skb 尾部预留不带属性头的 netlink 数据区：调用 skb_put 并清零，返回数据指针。
// 名称：__nla_reserve_nohdr
// 地址：0xc0544690
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __nla_reserve_nohdr(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_2 + 3U & 0xfffffffc;
  uVar1 = skb_put(param_1,uVar2,param_3,param_4,param_4);
  if (uVar2 == 0) {
    return uVar1;
  }
  __memzero(uVar1,uVar2);
  return uVar1;
}
