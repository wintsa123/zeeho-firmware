// 功能：实现 PutObjectByUrl：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::PutObjectByUrl、FUN_0017cf3a、PutObjectByUrlRequest::PutObjectByUrlRequest、FUN_0018e9e4、PutObjectByUrlRequest::~PutObjectByUrlRequest，读写参数对象字段，返回处理结果。
// 名称：PutObjectByUrl
// 地址：0x171274
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::PutObjectByUrl(std::__cxx11::string const&,
   std::shared_ptr<std::iostream > const&) const */

string * AlibabaCloud::OSS::OssClient::PutObjectByUrl(string *param_1,shared_ptr *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  shared_ptr *in_r3;
  PutObjectByUrlRequest aPStack_8c [128];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  PutObjectByUrlRequest::PutObjectByUrlRequest(aPStack_8c,in_r2,in_r3);
  FUN_0018e9e4(param_1,uVar1,aPStack_8c);
  PutObjectByUrlRequest::~PutObjectByUrlRequest(aPStack_8c);
  return param_1;
}
