// 功能：AsyncCallerContext：设置 Uuid。
// 名称：setUuid
// 地址：0x19fb26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AsyncCallerContext::setUuid(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::AsyncCallerContext::setUuid(AsyncCallerContext *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 4),param_1);
  return;
}
