// 功能：功能未能确认；可见将 param_1 写入 DAT_006929e0 的操作。
// 名称：aws_set_global_error_handler_fn
// 地址：0x562e70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_set_global_error_handler_fn(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = DAT_006929e0;
  DAT_006929e0 = param_1;
  DAT_006929e4 = param_2;
  return uVar1;
}
