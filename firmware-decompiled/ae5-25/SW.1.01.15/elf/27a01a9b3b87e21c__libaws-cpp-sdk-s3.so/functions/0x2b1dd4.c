// 功能：析构 S3ExpressIdentity 对象。
// 名称：~S3ExpressIdentity
// 地址：0x2b1dd4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentity::~S3ExpressIdentity() */

S3ExpressIdentity * __thiscall
Aws::S3::S3ExpressIdentity::~S3ExpressIdentity(S3ExpressIdentity *this)

{
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
