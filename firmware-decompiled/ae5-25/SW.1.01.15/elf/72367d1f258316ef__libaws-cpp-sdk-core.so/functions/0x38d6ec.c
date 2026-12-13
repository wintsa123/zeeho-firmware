// 功能：构造 OpenSSLCipher 对象。
// 名称：OpenSSLCipher
// 地址：0x38d6ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::OpenSSLCipher(Aws::Utils::CryptoBuffer&&,
   Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&) */

OpenSSLCipher * __thiscall
Aws::Utils::Crypto::OpenSSLCipher::OpenSSLCipher
          (OpenSSLCipher *this,CryptoBuffer *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>(param_1);
  ptVar2 = std::move<Aws::Utils::CryptoBuffer&>(param_2);
  ptVar3 = std::move<Aws::Utils::CryptoBuffer&>(param_3);
  SymmetricCipher::SymmetricCipher
            ((SymmetricCipher *)this,(CryptoBuffer *)ptVar1,(CryptoBuffer *)ptVar2,
             (CryptoBuffer *)ptVar3);
  *(undefined **)this = &DAT_0065e65c;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (OpenSSLCipher)0x0;
  Init(this);
  return this;
}
