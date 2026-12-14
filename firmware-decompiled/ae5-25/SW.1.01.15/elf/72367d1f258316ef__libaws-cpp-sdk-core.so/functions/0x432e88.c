// 功能：设置 AWS 最后错误码并返回 -1 的统一失败返回包装
// 名称：FUN_00432e88
// 地址：0x432e88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00432e88(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
