// 功能：销毁 H1 解码器：非空时释放其内部 aws_byte_buf 行缓冲，再按记录的内存分配器释放解码器本体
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
