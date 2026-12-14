// 功能：对 hub 所有端口执行运行时 PM barrier，等待挂起/恢复完成。
// 名称：hub_pm_barrier_for_all_ports
// 地址：0xc05b977c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hub_pm_barrier_for_all_ports(int param_1)

{
  int iVar1;
  int iVar2;

  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x26c)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      pm_runtime_barrier(*(int *)(*(int *)(param_1 + 0x114) + iVar1) + 8);
    } while (iVar2 < *(int *)(*(int *)(param_1 + 4) + 0x26c));
  }
  return;
}
