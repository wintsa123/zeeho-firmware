// 功能：功能未能确认；可见对 klist_node_attached 的调用。
// 名称：device_is_bound
// 地址：0xc0585960
// 组件：Linux
// 反编译器：Ghidra 12.2

bool device_is_bound(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 4) == 0) {
    return false;
  }
  iVar1 = klist_node_attached(*(int *)(param_1 + 4) + 0x20);
  return iVar1 != 0;
}
