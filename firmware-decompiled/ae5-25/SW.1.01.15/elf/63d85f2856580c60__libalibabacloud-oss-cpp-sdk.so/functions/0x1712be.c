// 功能：功能未能确认；可见对 PutObjectByUrlRequest::PutObjectByUrlRequest、PutObjectByUrlRequest 的调用。
// 名称：PutObjectByUrl
// 地址：0x1712be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::PutObjectByUrl(std::__cxx11::string const&,
   std::shared_ptr<std::iostream > const&, AlibabaCloud::OSS::ObjectMetaData const&) const */

string * AlibabaCloud::OSS::OssClient::PutObjectByUrl
                   (string *param_1,shared_ptr *param_2,ObjectMetaData *param_3)

{
  undefined4 uVar1;
  shared_ptr *in_r3;
  ObjectMetaData *in_stack_00000000;
  PutObjectByUrlRequest aPStack_8c [128];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  PutObjectByUrlRequest::PutObjectByUrlRequest(aPStack_8c,(string *)param_3,in_r3,in_stack_00000000)
  ;
  FUN_0018e9e4(param_1,uVar1,aPStack_8c);
  PutObjectByUrlRequest::~PutObjectByUrlRequest(aPStack_8c);
  return param_1;
}
