// 功能：构造 SymmetricCryptoBufSink 对象。
// 名称：SymmetricCryptoBufSink
// 地址：0x350dc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSink::SymmetricCryptoBufSink(std::ostream&,
   Aws::Utils::Crypto::SymmetricCipher&, Aws::Utils::Crypto::CipherMode, unsigned int, short) */

SymmetricCryptoBufSink * __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSink::SymmetricCryptoBufSink
          (SymmetricCryptoBufSink *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          uint param_5,undefined2 param_6)

{
  char *pcVar1;

  CryptoBuf::CryptoBuf((CryptoBuf *)this);
  *(undefined ***)this = &PTR__SymmetricCryptoBufSink_0065d8e4;
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x20),param_5);
  *(undefined4 *)(this + 0x2c) = param_2;
  *(undefined4 *)(this + 0x30) = param_1;
  *(undefined4 *)(this + 0x34) = param_4;
  this[0x38] = (SymmetricCryptoBufSink)0x0;
  *(undefined2 *)(this + 0x3a) = param_6;
  if ((0xf < *(short *)(this + 0x3a)) || (*(short *)(this + 0x3a) < 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_blockOffset < 16 && m_blockOffset >= 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/CryptoBuf.cpp"
                  ,0xe9,
                  "Aws::Utils::Crypto::SymmetricCryptoBufSink::SymmetricCryptoBufSink(Aws::OStream&, Aws::Utils::Crypto::SymmetricCipher&, Aws::Utils::Crypto::CipherMode, size_t, int16_t)"
                 );
  }
  pcVar1 = (char *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x20));
  std::streambuf::setp((char *)this,pcVar1);
  return this;
}
