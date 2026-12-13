// 功能：功能未能确认；函数体调用了 FUN_0006f194。
// 名称：FUN_0006f43c
// 地址：0x6f43c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0006f43c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0006f194("ip addr add %address%/%bnmask%[[ broadcast %broadcast%]] dev %iface%[[ peer %pointopoint%]][[ label %label%]]"
                       ,param_1,param_2);
  iVar2 = FUN_0006f194("ip link set[[ mtu %mtu%]][[ addr %hwaddress%]] %iface% up",param_1,param_2);
  iVar3 = FUN_0006f194("[[ip route add default via %gateway% dev %iface%[[ metric %metric%]]]]",
                       param_1,param_2);
  iVar3 = iVar3 + iVar1 + iVar2;
  if (iVar3 != 3) {
    iVar3 = 0;
  }
  return iVar3;
}
