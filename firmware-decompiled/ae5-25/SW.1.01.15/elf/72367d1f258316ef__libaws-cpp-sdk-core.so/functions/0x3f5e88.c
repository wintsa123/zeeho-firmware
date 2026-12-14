// 功能：错误上报桩：把 param_1 交给 aws_raise_error_private 并返回 -1，用于 string_view 相关包装的错误路径。
// 名称：FUN_003f5e88
// 地址：0x3f5e88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f5e88(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
