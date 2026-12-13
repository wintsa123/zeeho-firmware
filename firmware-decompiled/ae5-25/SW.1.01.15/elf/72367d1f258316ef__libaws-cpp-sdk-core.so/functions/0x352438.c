// 功能：构造 SymmetricCryptoStream 对象。
// 名称：SymmetricCryptoStream
// 地址：0x352438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoStream::SymmetricCryptoStream(Aws::Utils::Crypto::SymmetricCryptoBufSink&)
    */

SymmetricCryptoStream * __thiscall
Aws::Utils::Crypto::SymmetricCryptoStream::SymmetricCryptoStream
          (SymmetricCryptoStream *this,SymmetricCryptoBufSink *param_1)

{
  std::ios::ios((ios *)(this + 0x14));
  std::iostream::iostream((iostream *)this,(streambuf *)&PTR_DAT_0065da0c);
  *(undefined4 *)this = 0x65d9d8;
  *(undefined4 *)(this + 0x14) = 0x65da00;
  *(undefined4 *)(this + 8) = 0x65d9ec;
  *(SymmetricCryptoBufSink **)(this + 0xc) = param_1;
  this[0x10] = (SymmetricCryptoStream)0x0;
  return this;
}
