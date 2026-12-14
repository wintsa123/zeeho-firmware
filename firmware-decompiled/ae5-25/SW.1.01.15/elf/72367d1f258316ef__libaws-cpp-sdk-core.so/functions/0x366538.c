// 功能：调用 aws_raise_error_private 上报错误码后固定返回 -1，为 C 风格错误返回约定提供包装。
// 名称：FUN_00366538
// 地址：0x366538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00366538(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
