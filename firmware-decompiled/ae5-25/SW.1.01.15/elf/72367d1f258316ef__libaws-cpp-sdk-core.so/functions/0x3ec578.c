// 功能：功能未能确认；可见对 aws_byte_buf_from_array、aws_byte_buf_init_copy 的调用。
// 名称：ByteBufNewCopy
// 地址：0x3ec578
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteBufNewCopy(aws_allocator*, unsigned char const*, unsigned int) */

Crt * __thiscall
Aws::Crt::ByteBufNewCopy(Crt *this,aws_allocator *param_1,uchar *param_2,uint param_3)

{
  undefined1 auStack_18 [16];

  aws_byte_buf_from_array(auStack_18,param_2,param_3);
  aws_byte_buf_init_copy(this,param_1,auStack_18);
  return this;
}
