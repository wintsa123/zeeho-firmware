// 功能：析构 CompletedPart 对象。
// 名称：~CompletedPart
// 地址：0x2b2c94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompletedPart::~CompletedPart() */

CompletedPart * __thiscall Aws::S3::Model::CompletedPart::~CompletedPart(CompletedPart *this)

{
  std::__cxx11::string::~string((string *)(this + 0x70));
  std::__cxx11::string::~string((string *)(this + 0x54));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
