// 功能：从字节数组构造可写 ByteBuf 视图：调用 aws_byte_buf_from_array，以指针和长度初始化 buffer 结构。
// 名称：ByteBufFromArray
// 地址：0x3ec558
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteBufFromArray(unsigned char const*, unsigned int) */

Crt * __thiscall Aws::Crt::ByteBufFromArray(Crt *this,uchar *param_1,uint param_2)

{
  aws_byte_buf_from_array(this,param_1,param_2);
  return this;
}
