// 功能：功能未能确认；可见对 GetObjectMetaRequest::GetObjectMetaRequest、GetObjectMetaRequest 的调用。
// 名称：GetObjectMeta
// 地址：0x170be6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetObjectMeta(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

string * AlibabaCloud::OSS::OssClient::GetObjectMeta(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  string *in_r3;
  GetObjectMetaRequest aGStack_a0 [148];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  GetObjectMetaRequest::GetObjectMetaRequest(aGStack_a0,in_r2,in_r3);
  FUN_0018d48c(param_1,uVar1,aGStack_a0);
  GetObjectMetaRequest::~GetObjectMetaRequest(aGStack_a0);
  return param_1;
}
