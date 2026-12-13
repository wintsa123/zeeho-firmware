// 功能：构造 Bucket 对象。
// 名称：Bucket
// 地址：0x19353a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Bucket::Bucket(AlibabaCloud::OSS::Bucket const&) */

Bucket * __thiscall AlibabaCloud::OSS::Bucket::Bucket(Bucket *this,Bucket *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  Owner::Owner((Owner *)(this + 0x7c),(Owner *)(param_1 + 0x7c));
  return this;
}
