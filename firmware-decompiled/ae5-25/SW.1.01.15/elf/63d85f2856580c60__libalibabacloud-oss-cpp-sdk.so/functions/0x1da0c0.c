// 功能：HttpResponse：设置 StatusMsg。
// 名称：setStatusMsg
// 地址：0x1da0c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpResponse::setStatusMsg(char const*) */

void __thiscall AlibabaCloud::OSS::HttpResponse::setStatusMsg(HttpResponse *this,char *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
  return;
}
