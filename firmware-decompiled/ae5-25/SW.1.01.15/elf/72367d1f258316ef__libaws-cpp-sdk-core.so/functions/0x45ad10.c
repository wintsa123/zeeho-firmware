// 功能：调用 aws_future_impl_new_by_value 并返回其结果。
// 名称：aws_future_bool_new
// 地址：0x45ad10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_bool_new(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_future_impl_new_by_value(param_1,1);
  return uVar1;
}
