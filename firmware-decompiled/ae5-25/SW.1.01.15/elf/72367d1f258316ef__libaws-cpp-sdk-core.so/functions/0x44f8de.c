// 功能：功能未能确认；可见对 aws_future_impl_get_result_by_move 的调用。
// 名称：aws_future_http_message_get_result_by_move
// 地址：0x44f8de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_http_message_get_result_by_move(undefined4 param_1)

{
  undefined4 local_c;

  aws_future_impl_get_result_by_move(param_1,&local_c);
  return local_c;
}
