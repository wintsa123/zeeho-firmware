// 功能：功能未能确认；可见对 blocking_notifier_call_chain、sysfs_create_link 的调用。
// 名称：driver_sysfs_add
// 地址：0xc058550c
// 组件：Linux
// 反编译器：Ghidra 12.2

int driver_sysfs_add(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x40) != 0) {
    blocking_notifier_call_chain(*(int *)(*(int *)(param_1 + 0x40) + 0x48) + 0x6c,4,param_1);
  }
  iVar1 = sysfs_create_link(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x3c),param_1 + 8,
                            *(undefined4 *)(param_1 + 8));
  if ((iVar1 == 0) &&
     (iVar2 = sysfs_create_link(param_1 + 8,*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x3c),
                                "driver"), iVar1 = 0, iVar2 != 0)) {
    sysfs_remove_link(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x3c),*(undefined4 *)(param_1 + 8))
    ;
    return iVar2;
  }
  return iVar1;
}
