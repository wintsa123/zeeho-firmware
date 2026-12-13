// 功能：将调用转交给 aws_future_impl_set_result_by_move。
// 名称：aws_future_http_message_set_result_by_move
// 地址：0x44f8c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_future_http_message_set_result_by_move(undefined4 param_1,undefined4 param_2)

{
  aws_future_impl_set_result_by_move(param_1,param_2);
  return;
}
