// 功能：功能未能确认。
// 名称：MakeUnique<Aws::Utils::Crypto::Sha256HMAC>
// 地址：0x3b066a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC, Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC> >
   Aws::MakeUnique<Aws::Utils::Crypto::Sha256HMAC>(char const*) */

Aws * __thiscall Aws::MakeUnique<Aws::Utils::Crypto::Sha256HMAC>(Aws *this,char *param_1)

{
  Sha256HMAC *pSVar1;

  pSVar1 = New<Aws::Utils::Crypto::Sha256HMAC>(param_1);
  std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
  unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,void>
            ((unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
              *)this,pSVar1);
  return this;
}
