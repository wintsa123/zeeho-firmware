// 功能：构造 CryptoBuffer 对象。
// 名称：CryptoBuffer
// 地址：0x351444
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::CryptoBuffer(unsigned char const*, unsigned int) */

CryptoBuffer * __thiscall
Aws::Utils::CryptoBuffer::CryptoBuffer(CryptoBuffer *this,uchar *param_1,uint param_2)

{
  Array<unsigned_char>::Array((Array<unsigned_char> *)this,param_1,param_2);
  *(undefined ***)this = &PTR__CryptoBuffer_0065d58c;
  return this;
}
