// 功能：OssResumableBaseRequest：设置 ObjectMtime。
// 名称：setObjectMtime
// 地址：0x19e11e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setObjectMtime(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::setObjectMtime
          (OssResumableBaseRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xbc),param_1);
  return;
}
