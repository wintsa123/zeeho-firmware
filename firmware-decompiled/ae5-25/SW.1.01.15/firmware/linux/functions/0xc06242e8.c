// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：netdev_has_any_upper_dev
// 地址：0xc06242e8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool netdev_has_any_upper_dev(int param_1)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1519);
    dump_stack();
  }
  return (int *)(param_1 + 0x74) != *(int **)(param_1 + 0x74);
}
