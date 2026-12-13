// 功能：构造 ContentCryptoMaterial 对象。
// 名称：ContentCryptoMaterial
// 地址：0x34fd58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::ContentCryptoMaterial::ContentCryptoMaterial() */

ContentCryptoMaterial * __thiscall
Aws::Utils::Crypto::ContentCryptoMaterial::ContentCryptoMaterial(ContentCryptoMaterial *this)

{
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)this,0);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0xc),0);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x18),0);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x24),0);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x30),0);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x3c),0);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x48),0);
  *(undefined4 *)(this + 0x54) = 0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x58));
  *(undefined4 *)(this + 0x70) = 4;
  *(undefined4 *)(this + 0x74) = 3;
  return this;
}
