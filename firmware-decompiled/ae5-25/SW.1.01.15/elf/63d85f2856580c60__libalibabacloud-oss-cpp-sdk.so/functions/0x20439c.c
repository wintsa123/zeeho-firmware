// 功能：构造 ObjectCallbackBuilder 对象。
// 名称：ObjectCallbackBuilder
// 地址：0x20439c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectCallbackBuilder::ObjectCallbackBuilder(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&,
   AlibabaCloud::OSS::ObjectCallbackBuilder::Type) */

ObjectCallbackBuilder * __thiscall
AlibabaCloud::OSS::ObjectCallbackBuilder::ObjectCallbackBuilder
          (ObjectCallbackBuilder *this,string *param_1,string *param_2,string *param_3,
          undefined4 param_5)

{
  std::__cxx11::string::string((string *)this,param_1);
  std::__cxx11::string::string((string *)(this + 0x18),param_3);
  std::__cxx11::string::string((string *)(this + 0x30),param_2);
  *(undefined4 *)(this + 0x48) = param_5;
  return this;
}
