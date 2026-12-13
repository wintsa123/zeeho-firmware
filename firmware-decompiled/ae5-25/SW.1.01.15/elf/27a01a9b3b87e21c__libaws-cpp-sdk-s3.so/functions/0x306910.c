// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Endpoint::S3EndpointProvider>
// 地址：0x306910
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Endpoint::S3EndpointProvider>::construct<Aws::S3::Endpoint::S3EndpointProvider>(Aws::S3::Endpoint::S3EndpointProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Endpoint::S3EndpointProvider>::
construct<Aws::S3::Endpoint::S3EndpointProvider>
          (new_allocator<Aws::S3::Endpoint::S3EndpointProvider> *this,S3EndpointProvider *param_1)

{
  S3EndpointProvider *this_00;

  this_00 = operator_new(0x28,param_1);
  Aws::S3::Endpoint::S3EndpointProvider::S3EndpointProvider(this_00);
  return;
}
