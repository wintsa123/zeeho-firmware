// 功能：功能未能确认；可见对 aws_raise_error_private 的调用。
// 名称：FUN_00461f7c
// 地址：0x461f7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00461f7c(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
