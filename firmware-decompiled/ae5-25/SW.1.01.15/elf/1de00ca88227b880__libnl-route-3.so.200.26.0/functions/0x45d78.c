// 功能：功能未能确认；函数体调用了 FUN_0004bf70。
// 名称：rtnl_qdisc_mqprio_get_mode
// 地址：0x45d78
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_qdisc_mqprio_get_mode(void)

{
  int iVar1;

  iVar1 = FUN_0004bf70();
  if (iVar1 == 0) {
    return 0xfffffff9;
  }
  if (*(int *)(iVar1 + 0x158) << 0x1b < 0) {
    return (uint)*(ushort *)(iVar1 + 0x52);
  }
  return 0xfffffff2;
}
