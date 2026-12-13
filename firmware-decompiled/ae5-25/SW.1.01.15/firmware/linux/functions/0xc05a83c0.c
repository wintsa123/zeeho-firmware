// 功能：功能未能确认；可见对 try_module_get、module_put 的调用。
// 名称：__get_mtd_device
// 地址：0xc05a83c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __get_mtd_device(int param_1)

{
  int iVar1;

  iVar1 = try_module_get(*(undefined4 *)(param_1 + 0xf0));
  if (iVar1 == 0) {
    iVar1 = -0x13;
  }
  else {
    if ((*(code **)(param_1 + 0xc0) != (code *)0x0) &&
       (iVar1 = (**(code **)(param_1 + 0xc0))(param_1), iVar1 != 0)) {
      module_put(*(undefined4 *)(param_1 + 0xf0));
      return iVar1;
    }
    iVar1 = 0;
    *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  }
  return iVar1;
}
