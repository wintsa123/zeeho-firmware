// 功能：功能未能确认；可见对 ListObjectVersionsRequest::ListObjectVersionsRequest、ListObjectVersionsRequest 的调用。
// 名称：ListObjectVersions
// 地址：0x17044a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListObjectVersions(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::ListObjectVersions(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  ListObjectVersionsRequest aLStack_118 [268];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  ListObjectVersionsRequest::ListObjectVersionsRequest(aLStack_118,in_r2);
  FUN_0018cc94(param_1,uVar1,aLStack_118);
  ListObjectVersionsRequest::~ListObjectVersionsRequest(aLStack_118);
  return param_1;
}
