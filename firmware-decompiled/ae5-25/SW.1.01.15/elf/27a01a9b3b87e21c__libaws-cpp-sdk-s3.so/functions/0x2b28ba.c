// 功能：析构 Tag 对象。
// 名称：~Tag
// 地址：0x2b28ba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tag::~Tag() */

Tag * __thiscall Aws::S3::Model::Tag::~Tag(Tag *this)

{
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
