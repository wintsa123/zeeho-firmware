// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>
// 地址：0x1870a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>
   >::destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>(std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>&,
   AlibabaCloud::OSS::SimpleCredentialsProvider*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>>::
     destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>
               (allocator *param_1,SimpleCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::
  destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>
            ((new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *)param_1,param_2);
  return;
}
