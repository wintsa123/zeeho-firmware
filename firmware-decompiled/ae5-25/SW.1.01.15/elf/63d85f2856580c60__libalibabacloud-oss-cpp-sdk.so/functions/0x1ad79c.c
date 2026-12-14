// 功能：实现 ResumableDownloadObject：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssEncryptionClient::ResumableDownloadObject、OssResumableBaseRequest::Bucket_abi_cxx11_、OssResumableBaseRequest::Key_abi_cxx11_、HeadObjectRequest::HeadObjectRequest、OssResumableBaseRequest::RequestPa…
// 名称：ResumableDownloadObject
// 地址：0x1ad79c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::ResumableDownloadObject(AlibabaCloud::OSS::DownloadObjectRequest
   const&) const */

DownloadObjectRequest *
AlibabaCloud::OSS::OssEncryptionClient::ResumableDownloadObject(DownloadObjectRequest *param_1)

{
  char cVar1;
  string *psVar2;
  string *psVar3;
  int iVar4;
  undefined4 uVar5;
  ObjectMetaData *pOVar6;
  GetObjectResult *this;
  char *pcVar7;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar8;
  undefined4 uVar9;
  ObjectMetaData *in_r1;
  uint uVar10;
  OssResumableBaseRequest *in_r2;
  bool bVar11;
  undefined8 uVar12;
  GetObjectRequest aGStack_62c [260];
  GetObjectRequest aGStack_528 [792];
  undefined1 auStack_210 [148];
  HeadObjectRequest aHStack_17c [144];
  shared_ptr asStack_ec [8];
  OssError aOStack_e4 [96];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  undefined4 local_4c;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  undefined4 local_2c;
  int local_28;
  OssResumableBaseRequest *local_24;
  undefined8 local_20;

  psVar2 = (string *)OssResumableBaseRequest::Bucket_abi_cxx11_(in_r2);
  psVar3 = (string *)OssResumableBaseRequest::Key_abi_cxx11_(in_r2);
  HeadObjectRequest::HeadObjectRequest(aHStack_17c,psVar2,psVar3);
  iVar4 = OssResumableBaseRequest::RequestPayer(in_r2);
  if (iVar4 == 2) {
    uVar5 = OssResumableBaseRequest::RequestPayer(in_r2);
    OssObjectRequest::setRequestPayer((OssObjectRequest *)aHStack_17c,uVar5);
  }
  OssResumableBaseRequest::VersionId_abi_cxx11_(in_r2);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    psVar2 = (string *)OssResumableBaseRequest::VersionId_abi_cxx11_(in_r2);
    OssObjectRequest::setVersionId((OssObjectRequest *)aHStack_17c,psVar2);
  }
  uVar5 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018d3fc(auStack_210,uVar5,aHStack_17c);
  cVar1 = FUN_0017ddee(auStack_210);
  if (cVar1 == '\x01') {
    pOVar6 = (ObjectMetaData *)FUN_00196cae(auStack_210);
    local_20 = ObjectMetaData::ContentLength(pOVar6);
    uVar12 = OssResumableBaseRequest::PartSize(in_r2);
    uVar10 = (uint)((ulonglong)uVar12 >> 0x20);
    bVar11 = local_20._4_4_ <= uVar10;
    if (uVar10 == local_20._4_4_) {
      bVar11 = (uint)local_20 <= (uint)uVar12;
    }
    if (bVar11) {
      FUN_001ac7ce(aGStack_528,in_r2);
      FUN_00196cae(auStack_210);
      GetObjectInternal(aGStack_62c,in_r1);
      iVar4 = FUN_001a8764(aGStack_62c);
      if (iVar4 != 0) {
        this = (GetObjectResult *)FUN_00196ce0(aGStack_62c);
        std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)asStack_ec);
        GetObjectResult::setContent(this,asStack_ec);
        std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_ec);
      }
      FUN_0017d34c(param_1,aGStack_62c);
      FUN_0017bc18(aGStack_62c);
      GetObjectRequest::~GetObjectRequest(aGStack_528);
    }
    else {
      local_24 = in_r2;
      local_28 = (**(code **)(*(int *)in_r2 + 0x14))(in_r2);
      if (local_28 == 0) {
        pOVar6 = (ObjectMetaData *)FUN_00196cae(auStack_210);
        pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)ObjectMetaData::UserMetaData_abi_cxx11_(pOVar6);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_48,"client-side-encryption-key",aaStack_30);
        local_4c = std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::find(pmVar8,asStack_48);
        pOVar6 = (ObjectMetaData *)FUN_00196cae(auStack_210);
        pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)ObjectMetaData::UserMetaData_abi_cxx11_(pOVar6);
        local_2c = std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::end(pmVar8);
        iVar4 = std::operator!=((_Rb_tree_iterator *)&local_4c,(_Rb_tree_iterator *)&local_2c);
        std::__cxx11::string::~string(asStack_48);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
        if (iVar4 == 0) {
          uVar5 = FUN_0017ffc0(in_r1 + 4);
          FUN_0019233c(aGStack_528,in_r2,uVar5,local_20._4_4_,local_20);
          FUN_0021ad6a(param_1,aGStack_528);
          FUN_001929cc(aGStack_528);
        }
        else {
          uVar5 = FUN_00196cae(auStack_210);
          uVar9 = FUN_0017ffc0(in_r1 + 4);
          FUN_001b51d0(aGStack_528,in_r2,uVar5,in_r1,uVar9);
          FUN_0021ad6a(param_1,aGStack_528);
          FUN_001b5aa4(aGStack_528);
        }
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_84,"ValidateError",aaStack_6c);
        pcVar7 = (char *)OssResumableBaseRequest::validateMessage(local_24,local_28);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_68,pcVar7,aaStack_50);
        OssError::OssError(aOStack_e4,asStack_84,asStack_68);
        FUN_0019600e(param_1,aOStack_e4);
        OssError::~OssError(aOStack_e4);
        std::__cxx11::string::~string(asStack_68);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
        std::__cxx11::string::~string(asStack_84);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
      }
    }
  }
  else {
    uVar5 = FUN_00196c96(auStack_210);
    FUN_00195588(param_1,uVar5);
  }
  FUN_0017bcbe(auStack_210);
  HeadObjectRequest::~HeadObjectRequest(aHStack_17c);
  return param_1;
}
