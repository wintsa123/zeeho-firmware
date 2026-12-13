// 功能：功能未能确认；可见对 aws_raise_error_private 的调用。
// 名称：FUN_0046c8a4
// 地址：0x46c8a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046c8a4(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
