// 功能：设置 AWS 最后错误码并统一返回 -1，作为内部失败返回包装
// 名称：FUN_0042d9e4
// 地址：0x42d9e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042d9e4(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
