// 功能：构造 DeleteMarkerSummary 对象。
// 名称：DeleteMarkerSummary
// 地址：0x2000dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteMarkerSummary::DeleteMarkerSummary(AlibabaCloud::OSS::DeleteMarkerSummary
   const&) */

DeleteMarkerSummary * __thiscall
AlibabaCloud::OSS::DeleteMarkerSummary::DeleteMarkerSummary
          (DeleteMarkerSummary *this,DeleteMarkerSummary *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  this[0x48] = param_1[0x48];
  Owner::Owner((Owner *)(this + 0x4c),(Owner *)(param_1 + 0x4c));
  return this;
}
