// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
// 地址：0x183586
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::construct<AlibabaCloud::OSS::SimpleCredentialsProvider,
   AlibabaCloud::OSS::Credentials const&>(AlibabaCloud::OSS::SimpleCredentialsProvider*,
   AlibabaCloud::OSS::Credentials const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::
construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
          (new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *this,
          SimpleCredentialsProvider *param_1,Credentials *param_2)

{
  Credentials *pCVar1;
  SimpleCredentialsProvider *this_00;

  pCVar1 = std::forward<AlibabaCloud::OSS::Credentials_const&>((type *)param_2);
  this_00 = operator_new(0x4c,param_1);
  AlibabaCloud::OSS::SimpleCredentialsProvider::SimpleCredentialsProvider(this_00,pCVar1);
  return;
}
