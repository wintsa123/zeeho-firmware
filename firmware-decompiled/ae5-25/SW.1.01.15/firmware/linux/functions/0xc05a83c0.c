// 功能：获取 MTD 设备引用：尝试获取所属模块引用（try_module_get），为驱动调用获取设备回调并递增使用计数，失败时回滚模块引用返回空。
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
