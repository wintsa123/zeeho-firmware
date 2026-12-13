// 功能：析构 ObjectIdentifier 对象。
// 名称：~ObjectIdentifier
// 地址：0x1875b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectIdentifier::~ObjectIdentifier() */

ObjectIdentifier * __thiscall
AlibabaCloud::OSS::ObjectIdentifier::~ObjectIdentifier(ObjectIdentifier *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
