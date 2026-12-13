// 功能：功能未能确认；可见对 PutObjectRequest::PutObjectRequest、PutObject 的调用。
// 名称：PutObject
// 地址：0x1ad1d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::PutObject(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<std::iostream > const&) const */

string * AlibabaCloud::OSS::OssEncryptionClient::PutObject
                   (string *param_1,string *param_2,shared_ptr *param_3)

{
  string *in_r3;
  shared_ptr *in_stack_00000000;
  PutObjectRequest aPStack_d0 [200];

  PutObjectRequest::PutObjectRequest(aPStack_d0,(string *)param_3,in_r3,in_stack_00000000);
  PutObject((PutObjectRequest *)param_1);
  PutObjectRequest::~PutObjectRequest(aPStack_d0);
  return param_1;
}
