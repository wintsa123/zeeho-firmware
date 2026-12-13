// 功能：功能未能确认；可见对 aws_byte_buf_clean_up 的调用。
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
