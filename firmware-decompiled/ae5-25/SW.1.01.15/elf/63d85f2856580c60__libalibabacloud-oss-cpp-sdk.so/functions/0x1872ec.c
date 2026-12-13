// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>
// 地址：0x1872ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>(AlibabaCloud::OSS::SimpleCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::
destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>
          (new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *this,
          SimpleCredentialsProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
