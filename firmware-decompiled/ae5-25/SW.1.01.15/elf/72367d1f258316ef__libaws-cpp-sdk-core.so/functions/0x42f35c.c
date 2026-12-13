// 功能：功能未能确认；可见对 aws_byte_buf_clean_up、aws_mem_release 的调用。
// 名称：aws_h1_decoder_destroy
// 地址：0x42f35c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_decoder_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_byte_buf_clean_up(param_1 + 1);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
