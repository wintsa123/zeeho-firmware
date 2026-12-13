// 功能：功能未能确认；可见对 aws_byte_buf_clean_up、aws_string_destroy 的调用。
// 名称：aws_tls_ctx_options_clean_up
// 地址：0x46e25c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_ctx_options_clean_up(void *param_1)

{
  aws_byte_buf_clean_up((int)param_1 + 0xc);
  aws_string_destroy(*(undefined4 *)((int)param_1 + 0x1c));
  aws_byte_buf_clean_up((int)param_1 + 0x24);
  aws_byte_buf_clean_up_secure((int)param_1 + 0x34);
  aws_string_destroy(*(undefined4 *)((int)param_1 + 0x20));
  aws_custom_key_op_handler_release(*(undefined4 *)((int)param_1 + 0x50));
  memset(param_1,0,0x54);
  return;
}
