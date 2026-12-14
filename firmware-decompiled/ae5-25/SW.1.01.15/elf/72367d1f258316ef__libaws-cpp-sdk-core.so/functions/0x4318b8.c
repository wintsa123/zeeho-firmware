// 功能：设置 AWS 错误码并返回 -1 的统一失败包装
// 名称：FUN_004318b8
// 地址：0x4318b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004318b8(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
