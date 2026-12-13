// 功能：功能未能确认；可见对 aws_ref_count_release 的调用。
// 名称：aws_endpoints_resolved_endpoint_release
// 地址：0x54e434
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_resolved_endpoint_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1 + 4);
  }
  return 0;
}
