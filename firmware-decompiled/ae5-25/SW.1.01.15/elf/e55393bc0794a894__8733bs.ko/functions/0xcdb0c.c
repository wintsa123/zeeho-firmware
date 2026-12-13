// 功能：通过表中偏移 0x4580 处的函数指针转发调用。
// 名称：phydm_get_hal_def_var_handler_interface
// 地址：0xcdb0c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_hal_def_var_handler_interface(int *param_1)

{
  (**(code **)(*param_1 + 0x4580))();
  return;
}
