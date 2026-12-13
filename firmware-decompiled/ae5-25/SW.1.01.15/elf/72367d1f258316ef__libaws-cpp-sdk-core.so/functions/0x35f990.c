// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
// 地址：0x35f990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(Aws::Utils::Crypto::Sha256HMACOpenSSLImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::
construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> *this,
          Sha256HMACOpenSSLImpl *param_1)

{
  Sha256HMACOpenSSLImpl *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  Aws::Utils::Crypto::Sha256HMACOpenSSLImpl::Sha256HMACOpenSSLImpl(this_00);
  return;
}
