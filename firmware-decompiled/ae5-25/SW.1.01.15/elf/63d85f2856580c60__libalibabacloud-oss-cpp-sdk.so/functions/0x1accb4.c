// 功能：实现 GetObject：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssEncryptionClient::GetObject、OssObjectRequest::Bucket_abi_cxx11_、OssObjectRequest::Key_abi_cxx11_、HeadObjectRequest::HeadObjectRequest、OssObjectRequest::RequestPayer，使用字符串 "ValidateError"，根据条件分支处理，返回处理结果。
// 名称：GetObject
// 地址：0x1accb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::GetObject(AlibabaCloud::OSS::GetObjectRequest const&)
   const */

GetObjectRequest * AlibabaCloud::OSS::OssEncryptionClient::GetObject(GetObjectRequest *param_1)

{
  char cVar1;
  char *pcVar2;
  string *psVar3;
  string *psVar4;
  int iVar5;
  undefined4 uVar6;
  ObjectMetaData *in_r1;
  OssRequest *in_r2;
  undefined1 auStack_1d4 [148];
  HeadObjectRequest aHStack_140 [144];
  OssError aOStack_b0 [96];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  int local_18;

  local_18 = (**(code **)(*(int *)in_r2 + 0x14))(in_r2);
  if (local_18 == 0) {
    psVar3 = (string *)OssObjectRequest::Bucket_abi_cxx11_((OssObjectRequest *)in_r2);
    psVar4 = (string *)OssObjectRequest::Key_abi_cxx11_((OssObjectRequest *)in_r2);
    HeadObjectRequest::HeadObjectRequest(aHStack_140,psVar3,psVar4);
    iVar5 = OssObjectRequest::RequestPayer((OssObjectRequest *)in_r2);
    if (iVar5 == 2) {
      uVar6 = OssObjectRequest::RequestPayer((OssObjectRequest *)in_r2);
      OssObjectRequest::setRequestPayer((OssObjectRequest *)aHStack_140,uVar6);
    }
    OssObjectRequest::VersionId_abi_cxx11_((OssObjectRequest *)in_r2);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      psVar3 = (string *)OssObjectRequest::VersionId_abi_cxx11_((OssObjectRequest *)in_r2);
      OssObjectRequest::setVersionId((OssObjectRequest *)aHStack_140,psVar3);
    }
    uVar6 = FUN_0017cf3a(in_r1 + 4);
    FUN_0018d3fc(auStack_1d4,uVar6,aHStack_140);
    cVar1 = FUN_0017ddee(auStack_1d4);
    if (cVar1 == '\x01') {
      FUN_00196cae(auStack_1d4);
      GetObjectInternal(param_1,in_r1);
    }
    else {
      uVar6 = FUN_00196c96(auStack_1d4);
      FUN_00195588(param_1,uVar6);
    }
    FUN_0017bcbe(auStack_1d4);
    HeadObjectRequest::~HeadObjectRequest(aHStack_140);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_50,"ValidateError",aaStack_38);
    pcVar2 = (char *)OssRequest::validateMessage(in_r2,local_18);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,pcVar2,aaStack_1c);
    OssError::OssError(aOStack_b0,asStack_50,asStack_34);
    FUN_0019600e(param_1,aOStack_b0);
    OssError::~OssError(aOStack_b0);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  }
  return param_1;
}
