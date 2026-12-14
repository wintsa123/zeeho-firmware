// 功能：设置线程局部 AWS 错误码并返回该错误码
// 名称：FUN_004548e8
// 地址：0x4548e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004548e8(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
