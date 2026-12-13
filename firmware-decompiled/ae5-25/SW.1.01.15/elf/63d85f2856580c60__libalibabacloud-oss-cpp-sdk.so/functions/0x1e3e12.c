// 功能：DeletedObject：设置 Key。
// 名称：setKey
// 地址：0x1e3e12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeletedObject::setKey(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::DeletedObject::setKey(DeletedObject *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}
