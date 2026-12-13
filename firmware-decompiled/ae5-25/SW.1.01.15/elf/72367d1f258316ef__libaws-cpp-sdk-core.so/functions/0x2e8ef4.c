// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Utils::Crypto::SymmetricCryptoBufSrc,std::istream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&>
// 地址：0x2e8ef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

SymmetricCryptoBufSrc *
Aws::
New<Aws::Utils::Crypto::SymmetricCryptoBufSrc,std::istream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&>
          (char *param_1,istream *param_2,SymmetricCipher *param_3,CipherMode *param_4,uint *param_5
          )

{
  SymmetricCryptoBufSrc *pSVar1;

  pSVar1 = New<Aws::Utils::Crypto::SymmetricCryptoBufSrc,std::istream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&>
                     (param_1,param_2,param_3,param_4,param_5);
  return pSVar1;
}
