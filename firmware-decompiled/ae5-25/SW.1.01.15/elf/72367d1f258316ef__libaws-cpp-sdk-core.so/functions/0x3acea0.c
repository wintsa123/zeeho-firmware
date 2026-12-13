// 功能：构造 SymmetricCipher 对象。
// 名称：SymmetricCipher
// 地址：0x3acea0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipher::SymmetricCipher(Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&) */

SymmetricCipher * __thiscall
Aws::Utils::Crypto::SymmetricCipher::SymmetricCipher
          (SymmetricCipher *this,CryptoBuffer *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3)

{
  *(undefined **)this = &DAT_0065f948;
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 4),param_1);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x10),param_2);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x1c),param_3);
  this[0x28] = (SymmetricCipher)0x0;
  return this;
}
