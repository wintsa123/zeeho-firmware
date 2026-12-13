// 功能：将调用转交给 aws_endpoints_scope_value_destroy。
// 名称：s_scope_value_destroy_cb
// 地址：0x54cc68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_scope_value_destroy_cb(undefined4 param_1)

{
  aws_endpoints_scope_value_destroy(param_1);
  return;
}
