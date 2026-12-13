// 功能：析构 CryptoBuf 对象。
// 名称：~CryptoBuf
// 地址：0x3514d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CryptoBuf::~CryptoBuf() */

CryptoBuf * __thiscall Aws::Utils::Crypto::CryptoBuf::~CryptoBuf(CryptoBuf *this)

{
  *(undefined ***)this = &PTR__CryptoBuf_0065d984;
  std::streambuf::~streambuf((streambuf *)this);
  return this;
}
