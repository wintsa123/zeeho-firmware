// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
// 地址：0x3cb4f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer> >,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&) */

__shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
          (__shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3,type *param_4,type *param_5)

{
  shared_ptr *psVar1;
  char **ppcVar2;
  string *psVar3;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>(param_3);
  ppcVar2 = forward<char_const*>(param_4);
  psVar3 = forward<std::__cxx11::string_const&>(param_5);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Client::AWSAuthEventStreamV4Signer,std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1,ppcVar2,
             psVar3);
  _M_enable_shared_from_this_with<Aws::Client::AWSAuthEventStreamV4Signer,Aws::Client::AWSAuthEventStreamV4Signer>
            ((AWSAuthEventStreamV4Signer *)this);
  return this;
}
