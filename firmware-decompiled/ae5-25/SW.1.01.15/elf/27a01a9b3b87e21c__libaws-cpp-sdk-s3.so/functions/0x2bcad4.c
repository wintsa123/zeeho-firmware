// 功能：实现 MakeShared<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,int_const&>：处理相关业务逻辑；调用 Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,int_const&>、allocator、std::forward<int_const&>、Aws::Utils::Concur…
// 名称：MakeShared<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,int_const&>
// 地址：0x2bcad4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string, Aws::S3::S3ExpressIdentity> >
   Aws::MakeShared<Aws::Utils::ConcurrentCache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>,
   int const&>(char const*, int const&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,int_const&>
          (Aws *this,char *param_1,int *param_2)

{
  allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
  aaStack_c [4];

  std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
  allocator(aaStack_c);
  std::forward<int_const&>((type *)param_2);
  std::
  allocate_shared<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>,int_const&>
            ((allocator *)this,(int *)aaStack_c);
  std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
  ~allocator(aaStack_c);
  return this;
}
