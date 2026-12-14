// 功能：清理 URI：内部字节缓冲非空时调用 aws_byte_buf_clean_up，随后把 100 字节 URI 结构清零
// 名称：aws_uri_clean_up
// 地址：0x571118
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_uri_clean_up(void *param_1)

{
  if (*(int *)((int)param_1 + 0x14) != 0) {
    aws_byte_buf_clean_up((int)param_1 + 8);
  }
  memset(param_1,0,100);
  return;
}
