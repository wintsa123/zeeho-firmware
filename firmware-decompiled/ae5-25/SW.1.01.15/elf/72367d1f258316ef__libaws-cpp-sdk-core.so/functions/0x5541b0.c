// 功能：功能未能确认；可见对 aws_string_destroy、aws_endpoints_value_clean_up 的调用。
// 名称：aws_endpoints_scope_value_destroy
// 地址：0x5541b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_scope_value_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_string_destroy(param_1[3]);
    aws_endpoints_value_clean_up(param_1 + 4);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
