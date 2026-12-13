// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2d2812
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::~allocator() */

allocator<Aws::S3::DefaultS3ExpressIdentityProvider> * __thiscall
std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::~allocator
          (allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::~new_allocator
            ((new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *)this);
  return this;
}
