// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
// 地址：0x17ff2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>::shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,
   AlibabaCloud::OSS::Credentials
   const&>(std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> >,
   AlibabaCloud::OSS::Credentials const&) */

shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>::
shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
          (shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider> *this,undefined4 param_2,
          type *param_3)

{
  Credentials *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::Credentials_const&>(param_3);
  __shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
            ((__shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,(__gnu_cxx::_Lock_policy)2>
              *)this,param_2,pCVar1);
  return this;
}
