// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
// 地址：0x181094
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,
   AlibabaCloud::OSS::Credentials
   const&>(std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> >,
   AlibabaCloud::OSS::Credentials const&) */

__shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
          (__shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,(__gnu_cxx::_Lock_policy)2>
           *this,undefined4 param_2,type *param_3)

{
  Credentials *pCVar1;

  *(undefined4 *)this = 0;
  pCVar1 = forward<AlibabaCloud::OSS::Credentials_const&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pCVar1);
  _M_enable_shared_from_this_with<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::SimpleCredentialsProvider>
            ((SimpleCredentialsProvider *)this);
  return this;
}
