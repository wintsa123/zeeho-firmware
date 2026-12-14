// 功能：错误上报包装：把错误码传入 aws_raise_error_private 后返回 -1。
// 名称：FUN_0056a770
// 地址：0x56a770
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056a770(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
