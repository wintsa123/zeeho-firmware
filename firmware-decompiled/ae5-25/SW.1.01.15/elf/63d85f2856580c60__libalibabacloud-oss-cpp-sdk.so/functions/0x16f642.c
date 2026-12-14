// 功能：实现 SetBucketWebsite：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetBucketWebsite、SetBucketWebsiteRequest::SetBucketWebsiteRequest、SetBucketWebsiteRequest::setIndexDocument、FUN_0017cf3a、FUN_0018975e，读写参数对象字段，返回处理结果。
// 名称：SetBucketWebsite
// 地址：0x16f642
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketWebsite(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

string * AlibabaCloud::OSS::OssClient::SetBucketWebsite(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  string *in_r3;
  SetBucketWebsiteRequest aSStack_b4 [172];

  SetBucketWebsiteRequest::SetBucketWebsiteRequest(aSStack_b4,in_r2);
  SetBucketWebsiteRequest::setIndexDocument(aSStack_b4,in_r3);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0018975e(param_1,uVar1,aSStack_b4);
  SetBucketWebsiteRequest::~SetBucketWebsiteRequest(aSStack_b4);
  return param_1;
}
