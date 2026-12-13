// 功能：功能未能确认；可见对 aws_future_impl_get_result_address 的调用。
// 名称：aws_future_http_message_peek_result
// 地址：0x44f8fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_http_message_peek_result(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)aws_future_impl_get_result_address(param_1);
  return *puVar1;
}
