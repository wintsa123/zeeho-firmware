// 功能：功能未能确认；可见对 aws_ref_count_release 的调用。
// 名称：aws_custom_key_op_handler_release
// 地址：0x46f0fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_custom_key_op_handler_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1 + 8);
  }
  return 0;
}
