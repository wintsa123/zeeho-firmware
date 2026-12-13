// 功能：通过过程链接表转发对 controller_module_deinit 的调用。
// 名称：controller_module_deinit
// 地址：0x1058c
// 组件：libbt_controller.so
// 反编译器：Ghidra 12.2

void controller_module_deinit(void)

{
  controller_module_deinit();
  return;
}
