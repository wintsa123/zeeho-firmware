// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
// 地址：0x2ecd32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>::shared_ptr<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>
   >) */

shared_ptr<Aws::S3::Endpoint::S3EndpointProvider> * __thiscall
std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>::
shared_ptr<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
          (shared_ptr<Aws::S3::Endpoint::S3EndpointProvider> *this,undefined4 param_2)

{
  __shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
            ((__shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2);
  return this;
}
