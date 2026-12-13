// 功能：析构 ConcurrentCache 对象。
// 名称：~ConcurrentCache
// 地址：0x30dd54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ConcurrentCache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::~ConcurrentCache()
    */

ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> * __thiscall
Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::~ConcurrentCache
          (ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this)

{
  Threading::ReaderWriterLock::~ReaderWriterLock((ReaderWriterLock *)(this + 0x20));
  Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::~Cache
            ((Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)this);
  return this;
}
