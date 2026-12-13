// 功能：功能未能确认；可见对 driver_sysfs_add、driver_bound 的调用。
// 名称：device_bind_driver
// 地址：0xc058584c
// 组件：Linux
// 反编译器：Ghidra 12.2

int device_bind_driver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = driver_sysfs_add();
  if (iVar1 == 0) {
    driver_bound(param_1);
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 != 0) {
    blocking_notifier_call_chain(*(int *)(iVar2 + 0x48) + 0x6c,8,param_1,iVar2,param_4);
  }
  return iVar1;
}
