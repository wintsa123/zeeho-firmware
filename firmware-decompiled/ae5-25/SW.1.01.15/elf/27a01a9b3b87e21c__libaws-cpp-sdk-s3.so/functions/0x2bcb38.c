// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>&>
// 地址：0x2bcb38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >&>::type&&
   std::move<std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >&>(std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >&) */

type * std::
       move<std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>&>
                 (shared_ptr *param_1)

{
  return (type *)param_1;
}
