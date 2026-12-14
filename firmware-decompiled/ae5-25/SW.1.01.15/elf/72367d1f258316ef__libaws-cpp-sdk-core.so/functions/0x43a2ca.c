// 功能：销毁 HTTP/2 解码器：清理数组列表与 HPACK 解码器，释放字符串与临时缓冲，清理输出字节缓冲和配置字段，最后释放主结构内存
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
