// 功能：将调用转交给 aws_future_bool_set_result。
// 名称：aws_future_void_set_result
// 地址：0x45b002
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_future_void_set_result(undefined4 param_1)

{
  aws_future_bool_set_result(param_1,0);
  return;
}
