// 功能：功能未能确认；函数体调用了 FUN_0004bf70。
// 名称：rtnl_qdisc_mqprio_get_priomap
// 地址：0x45c14
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_qdisc_mqprio_get_priomap(void)

{
  int iVar1;

  iVar1 = FUN_0004bf70();
  if (iVar1 != 0) {
    if ((*(uint *)(iVar1 + 0x158) & 2) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
