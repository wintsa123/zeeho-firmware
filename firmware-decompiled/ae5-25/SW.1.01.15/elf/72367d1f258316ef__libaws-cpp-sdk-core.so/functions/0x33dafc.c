// 功能：析构 CryptoBuffer 对象。
// 名称：~CryptoBuffer
// 地址：0x33dafc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::~CryptoBuffer() */

CryptoBuffer * __thiscall Aws::Utils::CryptoBuffer::~CryptoBuffer(CryptoBuffer *this)

{
  *(undefined ***)this = &PTR__CryptoBuffer_0065d58c;
  Zero(this);
  Array<unsigned_char>::~Array((Array<unsigned_char> *)this);
  return this;
}
