// 功能：功能未能确认；函数体调用了 FUN_0004bf70。
// 名称：rtnl_qdisc_mqprio_get_hw_offload
// 地址：0x45c5c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_qdisc_mqprio_get_hw_offload(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0004bf70();
  if (iVar1 == 0) {
    return 0xfffffff9;
  }
  uVar2 = 0;
  if ((*(uint *)(iVar1 + 0x158) & 4) != 0) {
    uVar2 = (uint)*(byte *)(iVar1 + 0x11);
  }
  return uVar2;
}
