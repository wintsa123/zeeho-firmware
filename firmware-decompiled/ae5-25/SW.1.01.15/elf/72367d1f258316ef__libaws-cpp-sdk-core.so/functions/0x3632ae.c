// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
// 地址：0x3632ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::destroy<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(Aws::Utils::Crypto::Sha256HMACOpenSSLImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::
destroy<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> *this,
          Sha256HMACOpenSSLImpl *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
