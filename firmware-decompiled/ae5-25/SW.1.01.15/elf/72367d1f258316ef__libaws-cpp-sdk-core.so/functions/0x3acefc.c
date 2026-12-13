// 功能：构造 SymmetricCipher 对象。
// 名称：SymmetricCipher
// 地址：0x3acefc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCipher::SymmetricCipher(Aws::Utils::CryptoBuffer&&,
   Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&) */

SymmetricCipher * __thiscall
Aws::Utils::Crypto::SymmetricCipher::SymmetricCipher
          (SymmetricCipher *this,CryptoBuffer *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3)

{
  type *ptVar1;

  *(undefined **)this = &DAT_0065f948;
  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>(param_1);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 4),(CryptoBuffer *)ptVar1);
  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>(param_2);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x10),(CryptoBuffer *)ptVar1);
  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>(param_3);
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x1c),(CryptoBuffer *)ptVar1);
  this[0x28] = (SymmetricCipher)0x0;
  return this;
}
