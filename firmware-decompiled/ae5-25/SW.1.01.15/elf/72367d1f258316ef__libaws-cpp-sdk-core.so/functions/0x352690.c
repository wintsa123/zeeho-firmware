// 功能：功能未能确认；可见对 Malloc 的调用。
// 名称：New<Aws::Utils::Crypto::SymmetricCryptoBufSrc,std::istream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&>
// 地址：0x352690
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc* Aws::New<Aws::Utils::Crypto::SymmetricCryptoBufSrc,
   std::istream&, Aws::Utils::Crypto::SymmetricCipher&, Aws::Utils::Crypto::CipherMode&, unsigned
   int&>(char const*, std::istream&, Aws::Utils::Crypto::SymmetricCipher&,
   Aws::Utils::Crypto::CipherMode&, unsigned int&) */

SymmetricCryptoBufSrc *
Aws::
New<Aws::Utils::Crypto::SymmetricCryptoBufSrc,std::istream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&>
          (char *param_1,istream *param_2,SymmetricCipher *param_3,CipherMode *param_4,uint *param_5
          )

{
  void *pvVar1;
  istream *piVar2;
  SymmetricCipher *pSVar3;
  undefined4 *puVar4;
  uint *puVar5;
  SymmetricCryptoBufSrc *pSVar6;
  uint uVar7;
  undefined4 uVar8;

  pvVar1 = (void *)Malloc(param_1,0x44);
  piVar2 = std::forward<std::istream&>((type *)param_2);
  pSVar3 = std::forward<Aws::Utils::Crypto::SymmetricCipher&>((type *)param_3);
  puVar4 = (undefined4 *)std::forward<Aws::Utils::Crypto::CipherMode&>((type *)param_4);
  uVar8 = *puVar4;
  puVar5 = std::forward<unsigned_int&>((type *)param_5);
  uVar7 = *puVar5;
  pSVar6 = operator_new(0x44,pvVar1);
  Utils::Crypto::SymmetricCryptoBufSrc::SymmetricCryptoBufSrc(pSVar6,piVar2,pSVar3,uVar8,uVar7);
  return pSVar6;
}
