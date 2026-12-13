// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
// 地址：0x3094c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(allocator *param_1)

{
  allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(param_1);
  return;
}
