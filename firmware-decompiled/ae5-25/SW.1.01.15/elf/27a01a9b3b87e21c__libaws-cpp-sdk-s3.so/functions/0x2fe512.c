// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x2fe512
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>
   >::allocator(std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> > const&) */

allocator *
std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
allocator(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
  new_allocator((new_allocator *)param_1);
  return param_1;
}
