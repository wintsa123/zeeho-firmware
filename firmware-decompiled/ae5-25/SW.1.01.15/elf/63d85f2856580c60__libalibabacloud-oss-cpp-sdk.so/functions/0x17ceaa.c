// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
// 地址：0x17ceaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>
   std::make_shared<AlibabaCloud::OSS::SimpleCredentialsProvider, AlibabaCloud::OSS::Credentials
   const&>(AlibabaCloud::OSS::Credentials const&) */

Credentials *
std::make_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,AlibabaCloud::OSS::Credentials_const&>
          (Credentials *param_1)

{
  type *in_r1;
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> aaStack_c [4];

  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::allocator(aaStack_c);
  forward<AlibabaCloud::OSS::Credentials_const&>(in_r1);
  allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
            ((allocator *)param_1,(Credentials *)aaStack_c);
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::~allocator(aaStack_c);
  return param_1;
}
