// 功能：统一错误上报桩：把参数错误码交给 aws_raise_error_private 记录并返回 -1，供本组包装函数在参数/状态无效时复用。
// 名称：FUN_003f16f0
// 地址：0x3f16f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f16f0(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
