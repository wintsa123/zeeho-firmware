// 功能：功能未能确认；可见对 aws_hpack_decoder_clean_up、aws_byte_buf_clean_up 的调用。
// 名称：aws_h2_decoder_destroy
// 地址：0x43a2ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h2_decoder_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_00439b9e(param_1 + 0x53);
    aws_hpack_decoder_clean_up(param_1 + 2);
    FUN_0043a25c(param_1);
    aws_byte_buf_clean_up(param_1 + 0x4c);
    aws_byte_buf_clean_up(param_1 + 0x3a);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
