// 功能：将调用转交给 aws_future_impl_set_error。
// 名称：aws_future_http_message_set_error
// 地址：0x44f946
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_future_http_message_set_error(undefined4 param_1,undefined4 param_2)

{
  aws_future_impl_set_error(param_1,param_2);
  return;
}
