// 功能：功能未能确认；可见对 skb_put、__memzero 的调用。
// 名称：__nla_reserve_64bit
// 地址：0xc05445ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 *
__nla_reserve_64bit(undefined4 param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_3 + 7U & 0xfffffffc;
  uVar2 = param_3 + 4;
  puVar1 = (undefined2 *)skb_put(param_1,uVar3,param_3,param_4,param_4);
  puVar1[1] = param_2;
  *puVar1 = (short)uVar2;
  if (uVar3 == uVar2) {
    return puVar1;
  }
  __memzero((int)puVar1 + (uVar2 & 0xffff));
  return puVar1;
}
