// 功能：hub 复位后处理：等待所有端口运行时 PM 完成，再调用 hub_activate 重新激活。
// 名称：hub_post_reset
// 地址：0xc05ba8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hub_post_reset(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x6c);
  *(byte *)(iVar1 + 0x84) = *(byte *)(iVar1 + 0x84) & 0xf7;
  hub_pm_barrier_for_all_ports(iVar1);
  hub_activate(iVar1,3);
  return 0;
}
