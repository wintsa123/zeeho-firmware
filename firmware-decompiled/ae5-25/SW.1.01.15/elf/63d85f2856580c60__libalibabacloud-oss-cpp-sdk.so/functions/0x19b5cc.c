// 功能：析构 DeleteMarkerSummary 对象。
// 名称：~DeleteMarkerSummary
// 地址：0x19b5cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteMarkerSummary::~DeleteMarkerSummary() */

DeleteMarkerSummary * __thiscall
AlibabaCloud::OSS::DeleteMarkerSummary::~DeleteMarkerSummary(DeleteMarkerSummary *this)

{
  Owner::~Owner((Owner *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
