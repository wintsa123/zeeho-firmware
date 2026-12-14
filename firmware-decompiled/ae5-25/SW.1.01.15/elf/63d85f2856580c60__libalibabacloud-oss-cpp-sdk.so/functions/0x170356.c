// 功能：实现 ListObjects：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ListObjects、FUN_0017cf3a、ListObjectsRequest::ListObjectsRequest、FUN_0018c914、ListObjectsRequest::~ListObjectsRequest，返回处理结果。
// 名称：ListObjects
// 地址：0x170356
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListObjects(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::ListObjects(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  ListObjectsRequest aLStack_100 [244];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  ListObjectsRequest::ListObjectsRequest(aLStack_100,in_r2);
  FUN_0018c914(param_1,uVar1,aLStack_100);
  ListObjectsRequest::~ListObjectsRequest(aLStack_100);
  return param_1;
}
