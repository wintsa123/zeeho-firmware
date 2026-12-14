// 功能：错误返回包装：调用 aws_raise_error_private 设置错误码并返回 -1。
// 名称：FUN_0040bd84
// 地址：0x40bd84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040bd84(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
