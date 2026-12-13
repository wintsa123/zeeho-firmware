// 功能：析构 Checksum 对象。
// 名称：~Checksum
// 地址：0x2b445e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Checksum::~Checksum() */

Checksum * __thiscall Aws::S3::Model::Checksum::~Checksum(Checksum *this)

{
  std::__cxx11::string::~string((string *)(this + 0x54));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
