// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256>,void>
// 地址：0x3bb652
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Crypto::Sha256, Aws::Deleter<Aws::Utils::Crypto::Sha256>
   >::unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256>, void>(Aws::Utils::Crypto::Sha256*) */

unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>> * __thiscall
std::unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256>,void>
          (unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *this,
          Sha256 *param_1)

{
  __uniq_ptr_impl<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
  __uniq_ptr_impl((__uniq_ptr_impl<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                   *)this,param_1);
  return this;
}
