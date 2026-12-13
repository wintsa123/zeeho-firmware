// 功能：功能未能确认；可见对 driver_remove_file、driver_remove_groups 的调用。
// 名称：bus_remove_driver
// 地址：0xc05853f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_remove_driver(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    driver_remove_file(param_1,&DAT_c08215a4);
    driver_remove_file(param_1,&DAT_c0821594);
    iVar1 = *(int *)(param_1 + 4);
  }
  driver_remove_groups(param_1,*(undefined4 *)(iVar1 + 0x18));
  driver_remove_file(param_1,&DAT_c0821584);
  klist_remove(*(int *)(param_1 + 0x3c) + 0x34);
  driver_detach(param_1);
  module_remove_driver(param_1);
  kobject_put(*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  kobject_put(*(int *)(*(int *)(param_1 + 4) + 0x48) + 8);
  return;
}
