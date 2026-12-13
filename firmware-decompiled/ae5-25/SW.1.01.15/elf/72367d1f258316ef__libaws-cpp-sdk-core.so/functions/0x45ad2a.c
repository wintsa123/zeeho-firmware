// 功能：功能未能确认；可见对 aws_future_impl_set_result_by_move 的调用。
// 名称：aws_future_bool_set_result
// 地址：0x45ad2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_future_bool_set_result(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_d;
  undefined4 local_c;

  local_d = param_2;
  local_c = param_1;
  aws_future_impl_set_result_by_move(param_1,&local_d);
  return;
}
