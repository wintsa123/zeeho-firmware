// 功能：实现 Transform：转换、编码或序列化数据；调用 Value、Threading::WriterLockGuard::WriterLockGuard、function、Threading::WriterLockGuard::~WriterLockGuard。
// 名称：Transform
// 地址：0x2bcf6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Transform(std::function<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value (std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&)>) */

void __thiscall
Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Transform
          (ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this,function *param_2)

{
  WriterLockGuard aWStack_34 [4];
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value&)>
  afStack_30 [16];
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  afStack_20 [20];

  Threading::WriterLockGuard::WriterLockGuard(aWStack_34,(ReaderWriterLock *)(this + 0x20));
  std::
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  ::function(afStack_20,param_2);
  std::
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value&)>
  ::
  function<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>,void,void>
            (afStack_30,afStack_20);
  Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Transform
            ((Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)this,afStack_30);
  std::
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value&)>
  ::~function(afStack_30);
  std::
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  ::~function(afStack_20);
  Threading::WriterLockGuard::~WriterLockGuard(aWStack_34);
  return;
}
