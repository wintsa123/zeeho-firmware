// 功能：功能未能确认；可见对 GetObjectByUrlRequest::GetObjectByUrlRequest、GetObjectByUrlRequest 的调用。
// 名称：GetObjectByUrl
// 地址：0x170ff2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetObjectByUrl(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::GetObjectByUrl(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  GetObjectByUrlRequest aGStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  GetObjectByUrlRequest::GetObjectByUrlRequest(aGStack_84,in_r2);
  FUN_0018e874(param_1,uVar1,aGStack_84);
  GetObjectByUrlRequest::~GetObjectByUrlRequest(aGStack_84);
  return param_1;
}
