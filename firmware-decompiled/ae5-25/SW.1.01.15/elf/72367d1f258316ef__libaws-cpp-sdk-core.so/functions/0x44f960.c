// 功能：调用 aws_future_impl_is_done 并返回其结果。
// 名称：aws_future_http_message_is_done
// 地址：0x44f960
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_http_message_is_done(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_future_impl_is_done(param_1);
  return uVar1;
}
