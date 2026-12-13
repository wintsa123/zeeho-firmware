// 功能：功能未能确认；可见对 drop_partitions、check_disk_size_change 的调用。
// 名称：invalidate_partitions
// 地址：0xc05268cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int invalidate_partitions(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if ((*(int *)(param_2 + 0x44) == 0) || (iVar1 = drop_partitions(), iVar1 != 0)) {
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  check_disk_size_change(param_1,param_2);
  *(undefined4 *)(param_2 + 0x44) = 0;
  kobject_uevent(param_1 + 0x70,2);
  return 0;
}
