// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x181038
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string
   const&>(std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> >,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

__shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (__shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,(__gnu_cxx::_Lock_policy)2>
           *this,undefined4 param_2,type *param_3,type *param_4,type *param_5)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::__cxx11::string_const&>(param_3);
  psVar2 = forward<std::__cxx11::string_const&>(param_4);
  psVar3 = forward<std::__cxx11::string_const&>(param_5);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1,psVar2,
             psVar3);
  _M_enable_shared_from_this_with<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::SimpleCredentialsProvider>
            ((SimpleCredentialsProvider *)this);
  return this;
}
