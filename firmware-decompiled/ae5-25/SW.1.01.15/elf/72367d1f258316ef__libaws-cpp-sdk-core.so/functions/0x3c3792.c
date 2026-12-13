// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3c3792
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider>::shared_ptr<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider> >,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) */

shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider> * __thiscall
std::shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider>::
shared_ptr<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider> *this,undefined4 param_2,
          type *param_3,type *param_4,type *param_5,type *param_6)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;

  psVar1 = forward<std::__cxx11::string_const&>(param_3);
  psVar2 = forward<std::__cxx11::string_const&>(param_4);
  psVar3 = forward<std::__cxx11::string_const&>(param_5);
  psVar4 = forward<std::__cxx11::string_const&>(param_6);
  __shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            ((__shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)
             this,param_2,psVar1,psVar2,psVar3,psVar4);
  return this;
}
