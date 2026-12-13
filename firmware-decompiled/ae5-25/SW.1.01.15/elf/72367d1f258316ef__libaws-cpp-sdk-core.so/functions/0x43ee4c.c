// 功能：功能未能确认；可见对 aws_http_headers_release、aws_byte_buf_clean_up 的调用。
// 名称：FUN_0043ee4c
// 地址：0x43ee4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0043ee4c(int param_1)

{
  aws_http_headers_release(*(undefined4 *)(param_1 + 0x1c));
  aws_byte_buf_clean_up(param_1 + 0x34);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
