// 功能：获取设备的 master 上层设备：检查 rtnl 锁，遍历 upper 邻接列表返回 master 邻接项对应的 dev 指针，无 master 返回 NULL。
// 名称：netdev_master_upper_dev_get
// 地址：0xc062431c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_master_upper_dev_get(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x152a);
    dump_stack();
  }
  if ((int *)(param_1 + 100) == *(int **)(param_1 + 100)) {
    return 0;
  }
  uVar2 = 0;
  if (*(char *)(*(int *)(param_1 + 100) + -8) != '\0') {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 100) + -0xc);
  }
  return uVar2;
}
