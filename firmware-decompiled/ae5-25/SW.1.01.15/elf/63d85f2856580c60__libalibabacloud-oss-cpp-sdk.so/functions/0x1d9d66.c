// 功能：HttpRequest：设置 Method。
// 名称：setMethod
// 地址：0x1d9d66
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::setMethod(AlibabaCloud::OSS::Http::Method) */

void __thiscall AlibabaCloud::OSS::HttpRequest::setMethod(HttpRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x24) = param_2;
  return;
}
