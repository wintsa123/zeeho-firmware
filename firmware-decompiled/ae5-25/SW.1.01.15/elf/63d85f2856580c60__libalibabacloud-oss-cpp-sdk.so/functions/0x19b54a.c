// 功能：析构 ObjectVersionSummary 对象。
// 名称：~ObjectVersionSummary
// 地址：0x19b54a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectVersionSummary::~ObjectVersionSummary() */

ObjectVersionSummary * __thiscall
AlibabaCloud::OSS::ObjectVersionSummary::~ObjectVersionSummary(ObjectVersionSummary *this)

{
  Owner::~Owner((Owner *)(this + 0x9c));
  std::__cxx11::string::~string((string *)(this + 0x78));
  std::__cxx11::string::~string((string *)(this + 0x60));
  std::__cxx11::string::~string((string *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
