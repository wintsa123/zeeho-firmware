// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,void>
// 地址：0x3bb702
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC, Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>
   >::unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,
   void>(Aws::Utils::Crypto::Sha256HMAC*) */

unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>> * __thiscall
std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,void>
          (unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
           *this,Sha256HMAC *param_1)

{
  __uniq_ptr_impl<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
  __uniq_ptr_impl((__uniq_ptr_impl<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                   *)this,param_1);
  return this;
}
