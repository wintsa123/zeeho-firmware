// 功能：重置字节缓冲区写位置：若要求安全清零则先擦除已写内容，再把已写长度置0，保留容量和分配器。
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
