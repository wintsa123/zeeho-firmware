// 功能：功能未能确认。
// 名称：rtnl_link_get_broadcast
// 地址：0x2e310
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_get_broadcast(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x100) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x68);
  }
  return uVar1;
}
