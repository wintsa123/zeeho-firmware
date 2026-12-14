// 功能：设置 AWS 错误码并返回失败值 -1 的辅助函数。
// 名称：FUN_00416de8
// 地址：0x416de8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00416de8(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
