// 功能：功能未能确认；可见对 hub_quiesce、hub_pm_barrier_for_all_ports 的调用。
// 名称：hub_pre_reset
// 地址：0xc05bbfc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hub_pre_reset(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x6c);
  hub_quiesce(iVar1,1);
  *(byte *)(iVar1 + 0x84) = *(byte *)(iVar1 + 0x84) | 8;
  hub_pm_barrier_for_all_ports(iVar1);
  return 0;
}
