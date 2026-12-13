// 功能：功能未能确认；可见对 PutObjectRequest::PutObjectRequest、PutObjectRequest 的调用。
// 名称：PutObject
// 地址：0x17081a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::PutObject(std::__cxx11::string const&, std::__cxx11::string const&,
   std::shared_ptr<std::iostream > const&) const */

string * AlibabaCloud::OSS::OssClient::PutObject
                   (string *param_1,string *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  string *in_r3;
  shared_ptr *in_stack_00000000;
  PutObjectRequest aPStack_d8 [204];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  PutObjectRequest::PutObjectRequest(aPStack_d8,(string *)param_3,in_r3,in_stack_00000000);
  FUN_0018cf36(param_1,uVar1,aPStack_d8);
  PutObjectRequest::~PutObjectRequest(aPStack_d8);
  return param_1;
}
