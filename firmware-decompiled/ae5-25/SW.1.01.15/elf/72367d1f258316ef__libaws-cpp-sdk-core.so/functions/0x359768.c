// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>
// 地址：0x359768
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>
   >) */

__shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>
          (__shared_ptr<Aws::Utils::Crypto::MD5OpenSSLImpl,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Utils::Crypto::MD5OpenSSLImpl,std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<Aws::Utils::Crypto::MD5OpenSSLImpl,Aws::Utils::Crypto::MD5OpenSSLImpl>
            ((MD5OpenSSLImpl *)this);
  return this;
}
