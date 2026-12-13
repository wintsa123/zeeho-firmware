// 功能：功能未能确认；可见对 aws_raise_error_private 的调用。
// 名称：FUN_0056b8c4
// 地址：0x56b8c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056b8c4(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
