// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x30039a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,true> *this)

{
  allocator<Aws::S3::Endpoint::S3EndpointProvider>::~allocator
            ((allocator<Aws::S3::Endpoint::S3EndpointProvider> *)this);
  return this;
}
