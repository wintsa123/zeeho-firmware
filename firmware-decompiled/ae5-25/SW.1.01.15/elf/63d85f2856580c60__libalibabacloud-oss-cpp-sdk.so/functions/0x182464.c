// 功能：析构 ObjectSummary 对象。
// 名称：~ObjectSummary
// 地址：0x182464
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectSummary::~ObjectSummary() */

ObjectSummary * __thiscall AlibabaCloud::OSS::ObjectSummary::~ObjectSummary(ObjectSummary *this)

{
  Owner::~Owner((Owner *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
