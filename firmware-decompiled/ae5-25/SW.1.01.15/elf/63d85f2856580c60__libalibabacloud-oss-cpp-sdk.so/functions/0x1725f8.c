// 功能：实现 DoesBucketExist：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::DoesBucketExist、FUN_0017cf3a、GetBucketAclRequest::GetBucketAclRequest、FUN_0018a416、FUN_0017ddd6，返回处理结果。
// 名称：DoesBucketExist
// 地址：0x1725f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DoesBucketExist(std::__cxx11::string const&) const */

undefined4 __thiscall AlibabaCloud::OSS::OssClient::DoesBucketExist(OssClient *this,string *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_13c [184];
  GetBucketAclRequest aGStack_84 [120];

  uVar1 = FUN_0017cf3a(this + 4);
  GetBucketAclRequest::GetBucketAclRequest(aGStack_84,param_1);
  FUN_0018a416(auStack_13c,uVar1,aGStack_84);
  uVar1 = FUN_0017ddd6(auStack_13c);
  FUN_0017bbcc(auStack_13c);
  GetBucketAclRequest::~GetBucketAclRequest(aGStack_84);
  return uVar1;
}
