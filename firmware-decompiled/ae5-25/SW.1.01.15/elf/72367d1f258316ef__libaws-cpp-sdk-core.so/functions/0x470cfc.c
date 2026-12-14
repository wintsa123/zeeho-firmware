// 功能：调用 aws_raise_error_private 传递错误码后返回 -1
// 名称：FUN_00470cfc
// 地址：0x470cfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00470cfc(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
