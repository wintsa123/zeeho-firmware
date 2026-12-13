// 功能：功能未能确认；可见对 netlink_unicast 的调用。
// 名称：rtnl_unicast
// 地址：0xc0632bd8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rtnl_unicast(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = netlink_unicast(*(undefined4 *)(param_2 + 0x98),param_1,param_3,0x40,param_4);
  return uVar1 & (int)uVar1 >> 0x1f;
}
