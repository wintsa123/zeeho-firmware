// 功能：构造 CryptoBuffer 对象。
// 名称：CryptoBuffer
// 地址：0x351480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::CryptoBuffer(std::vector<Aws::Utils::Array<unsigned char>*,
   std::allocator<Aws::Utils::Array<unsigned char>*> >&&) */

CryptoBuffer * __thiscall Aws::Utils::CryptoBuffer::CryptoBuffer(CryptoBuffer *this,vector *param_1)

{
  type *ptVar1;

  ptVar1 = std::
           move<std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>&>
                     (param_1);
  Array<unsigned_char>::Array((Array<unsigned_char> *)this,(vector *)ptVar1);
  *(undefined ***)this = &PTR__CryptoBuffer_0065d58c;
  return this;
}
