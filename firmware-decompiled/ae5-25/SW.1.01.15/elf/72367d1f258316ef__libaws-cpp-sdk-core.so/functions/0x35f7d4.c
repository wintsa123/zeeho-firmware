// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::Sha1OpenSSLImpl>
// 地址：0x35f7d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>::construct<Aws::Utils::Crypto::Sha1OpenSSLImpl>(Aws::Utils::Crypto::Sha1OpenSSLImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>::
construct<Aws::Utils::Crypto::Sha1OpenSSLImpl>
          (new_allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl> *this,Sha1OpenSSLImpl *param_1)

{
  Sha1OpenSSLImpl *this_00;

  this_00 = operator_new(8,param_1);
  Aws::Utils::Crypto::Sha1OpenSSLImpl::Sha1OpenSSLImpl(this_00);
  return;
}
