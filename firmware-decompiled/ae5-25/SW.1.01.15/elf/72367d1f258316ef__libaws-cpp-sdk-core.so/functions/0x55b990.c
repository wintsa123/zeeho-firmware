// 功能：功能未能确认；可见对 aws_byte_buf_secure_zero 的调用。
// 名称：aws_byte_buf_reset
// 地址：0x55b990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_byte_buf_reset(undefined4 *param_1,char param_2)

{
  if (param_2 != '\0') {
    aws_byte_buf_secure_zero(param_1);
  }
  *param_1 = 0;
  return;
}
