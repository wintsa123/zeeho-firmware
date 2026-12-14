// 功能：抛出指定 AWS 错误码并返回 -1，供 H1 编码器校验路径统一报错
// 名称：FUN_0042f4e8
// 地址：0x42f4e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042f4e8(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
