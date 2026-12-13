// 功能：析构 ObjectIdentifier 对象。
// 名称：~ObjectIdentifier
// 地址：0x2b2f0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectIdentifier::~ObjectIdentifier() */

ObjectIdentifier * __thiscall
Aws::S3::Model::ObjectIdentifier::~ObjectIdentifier(ObjectIdentifier *this)

{
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
