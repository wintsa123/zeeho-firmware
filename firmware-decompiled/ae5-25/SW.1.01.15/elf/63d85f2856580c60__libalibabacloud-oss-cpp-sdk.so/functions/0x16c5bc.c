// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
// 地址：0x16c5bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::
construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
          (new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *this,
          SimpleCredentialsProvider *param_1,Credentials *param_2)

{
  construct<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
            (this,param_1,param_2);
  return;
}
