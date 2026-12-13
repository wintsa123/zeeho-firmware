// 功能：Error：设置 Code。
// 名称：setCode
// 地址：0x1a0682
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Error::setCode(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Error::setCode(Error *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 4),param_1);
  return;
}
