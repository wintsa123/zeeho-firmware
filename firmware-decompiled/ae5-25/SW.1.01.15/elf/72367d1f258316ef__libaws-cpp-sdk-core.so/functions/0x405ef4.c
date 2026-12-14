// 功能：错误返回包装：记录传入的 AWS 错误码并返回 -1。
// 名称：FUN_00405ef4
// 地址：0x405ef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00405ef4(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}
