// 功能：判断设备是否已绑定驱动：检查 device 的 klist_driver 节点是否挂在链表上。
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
