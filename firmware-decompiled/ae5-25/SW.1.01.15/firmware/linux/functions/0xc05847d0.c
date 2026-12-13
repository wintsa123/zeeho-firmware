// 功能：功能未能确认；可见对 kobject_get、sysfs_create_file_ns 的调用。
// 名称：bus_create_file
// 地址：0xc05847d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bus_create_file(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xffffffea;
  if (param_1 != 0) {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x48) != 0) {
      kobject_get(*(int *)(param_1 + 0x48) + 8);
      iVar1 = *(int *)(param_1 + 0x48);
    }
    uVar2 = sysfs_create_file_ns(iVar1 + 8,param_2,0);
    kobject_put(*(int *)(param_1 + 0x48) + 8);
  }
  return uVar2;
}
