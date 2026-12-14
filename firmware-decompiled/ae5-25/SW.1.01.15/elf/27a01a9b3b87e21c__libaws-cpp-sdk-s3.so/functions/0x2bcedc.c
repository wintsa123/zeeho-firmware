// 功能：实现 Filter：处理相关业务逻辑；调用 Threading::WriterLockGuard::WriterLockGuard、function、Threading::WriterLockGuard::~WriterLockGuard。
// 名称：Filter
// 地址：0x2bcedc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Filter(std::function<bool (std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&)>) */

void __thiscall
Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Filter
          (ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this,function *param_2)

{
  WriterLockGuard aWStack_24 [4];
  function<bool(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  afStack_20 [20];

  Threading::WriterLockGuard::WriterLockGuard(aWStack_24,(ReaderWriterLock *)(this + 0x20));
  std::
  function<bool(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  ::function(afStack_20,param_2);
  Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Filter
            ((Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)this,afStack_20);
  std::
  function<bool(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  ::~function(afStack_20);
  Threading::WriterLockGuard::~WriterLockGuard(aWStack_24);
  return;
}
