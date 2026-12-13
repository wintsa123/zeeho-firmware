// 功能：功能未能确认；可见对 aws_raise_error_private 的调用。
// 名称：FUN_004749a0
// 地址：0x4749a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004749a0(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
