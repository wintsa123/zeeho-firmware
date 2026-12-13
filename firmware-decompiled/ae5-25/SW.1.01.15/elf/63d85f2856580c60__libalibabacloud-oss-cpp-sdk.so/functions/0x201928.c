// 功能：构造 ObjectSummary 对象。
// 名称：ObjectSummary
// 地址：0x201928
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectSummary::ObjectSummary(AlibabaCloud::OSS::ObjectSummary const&) */

ObjectSummary * __thiscall
AlibabaCloud::OSS::ObjectSummary::ObjectSummary(ObjectSummary *this,ObjectSummary *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = uVar1;
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  Owner::Owner((Owner *)(this + 0x80),(Owner *)(param_1 + 0x80));
  return this;
}
