// 功能：HttpRequest：设置 CheckCrc64。
// 名称：setCheckCrc64
// 地址：0x1916aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::setCheckCrc64(bool) */

void __thiscall AlibabaCloud::OSS::HttpRequest::setCheckCrc64(HttpRequest *this,bool param_1)

{
  this[0xf8] = (HttpRequest)param_1;
  return;
}
