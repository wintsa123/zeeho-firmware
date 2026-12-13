// 功能：构造 S3ExpressIdentity 对象。
// 名称：S3ExpressIdentity
// 地址：0x2b1f36
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentity::S3ExpressIdentity() */

S3ExpressIdentity * __thiscall
Aws::S3::S3ExpressIdentity::S3ExpressIdentity(S3ExpressIdentity *this)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30));
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x48));
  return this;
}
