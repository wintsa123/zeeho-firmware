// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x317ba4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Crt::Io::TlsConnectionOptions>,
   Aws::Crt::Io::TlsConnectionOptions>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Crt::Io::TlsConnectionOptions>
   >, Aws::Crt::Io::TlsConnectionOptions&&) */

__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
          (__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  TlsConnectionOptions *pTVar1;

  *(undefined4 *)this = 0;
  pTVar1 = forward<Aws::Crt::Io::TlsConnectionOptions>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pTVar1);
  _M_enable_shared_from_this_with<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
            ((TlsConnectionOptions *)this);
  return this;
}
