// 功能：析构 Error 对象。
// 名称：~Error
// 地址：0x2b35ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Error::~Error() */

Error * __thiscall Aws::S3::Model::Error::~Error(Error *this)

{
  std::__cxx11::string::~string((string *)(this + 0x54));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
