// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3b068c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC, Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>
   >::~unique_ptr() */

unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>> * __thiscall
std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
~unique_ptr(unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
            *this)

{
  Sha256HMAC **ppSVar1;
  Deleter<Aws::Utils::Crypto::Sha256HMAC> *this_00;
  type *ptVar2;

  ppSVar1 = (Sha256HMAC **)
            __uniq_ptr_impl<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                      *)this);
  if (*ppSVar1 != (Sha256HMAC *)0x0) {
    this_00 = (Deleter<Aws::Utils::Crypto::Sha256HMAC> *)get_deleter(this);
    ptVar2 = move<Aws::Utils::Crypto::Sha256HMAC*&>(ppSVar1);
    Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>::operator()(this_00,*(Sha256HMAC **)ptVar2);
  }
  *ppSVar1 = (Sha256HMAC *)0x0;
  return this;
}
