// 功能：功能未能确认；可见对 rhashtable_walk_stop、rhashtable_walk_exit 的调用。
// 名称：netlink_seq_stop
// 地址：0xc0646240
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_seq_stop(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (*(int *)(iVar1 + 0x20) < 0x20) {
    rhashtable_walk_stop(iVar1);
    rhashtable_walk_exit(iVar1);
    return;
  }
  return;
}
