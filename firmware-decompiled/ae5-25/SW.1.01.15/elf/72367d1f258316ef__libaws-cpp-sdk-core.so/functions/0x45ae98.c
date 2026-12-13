// 功能：功能未能确认；可见对 aws_future_impl_set_result_by_move 的调用。
// 名称：aws_future_size_set_result
// 地址：0x45ae98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_future_size_set_result(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  aws_future_impl_set_result_by_move(param_1,&local_10);
  return;
}
