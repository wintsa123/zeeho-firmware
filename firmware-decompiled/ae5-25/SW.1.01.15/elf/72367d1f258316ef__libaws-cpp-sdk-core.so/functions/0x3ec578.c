// 功能：分配并复制字节缓冲区：先用 aws_byte_buf_from_array 包装源数据，再调用 aws_byte_buf_init_copy 在给定 allocator 上申请内存并拷贝内容。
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
