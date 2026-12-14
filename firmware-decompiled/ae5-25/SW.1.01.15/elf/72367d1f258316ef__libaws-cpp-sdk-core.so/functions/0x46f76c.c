// 功能：调用 aws_raise_error_private 记录错误并返回 -1 的错误透传桩
// 名称：FUN_0046f76c
// 地址：0x46f76c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046f76c(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
