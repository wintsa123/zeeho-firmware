// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_、AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_、AlibabaCloud::OSS::GetObjectMetaRequest::GetObjectMetaRequest、AlibabaCloud::OSS::OssResumableBaseRequest::Request…
// 名称：FUN_0018fa78
// 地址：0x18fa78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018fa78(undefined4 param_1,undefined4 param_2,OssResumableBaseRequest *param_3)

{
  char cVar1;
  char *pcVar2;
  string *psVar3;
  string *psVar4;
  int iVar5;
  undefined4 uVar6;
  ObjectMetaData *this;
  string *psVar7;
  string *psVar8;
  vector *pvVar9;
  vector *pvVar10;
  map *pmVar11;
  function *this_00;
  TransferProgress *pTVar12;
  GetObjectResult *this_01;
  bool bVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined1 auStack_93c [260];
  GetObjectRequest aGStack_838 [328];
  shared_ptr asStack_6f0 [8];
  undefined1 auStack_6e8 [788];
  undefined1 auStack_3d4 [148];
  GetObjectMetaRequest aGStack_340 [144];
  OssError aOStack_2b0 [96];
  string asStack_250 [24];
  allocator aaStack_238 [4];
  string asStack_234 [24];
  allocator aaStack_21c [4];
  function afStack_218 [16];
  DownloadObjectRequest aDStack_208 [472];
  undefined8 local_30;
  int local_28;
  OssResumableBaseRequest *local_24;

  local_24 = param_3;
  local_28 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
  if (local_28 == 0) {
    psVar3 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_(param_3);
    psVar4 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_(param_3);
    AlibabaCloud::OSS::GetObjectMetaRequest::GetObjectMetaRequest(aGStack_340,psVar3,psVar4);
    iVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer(param_3);
    if (iVar5 == 2) {
      uVar6 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer(param_3);
      AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)aGStack_340,uVar6);
    }
    AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_(param_3);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      psVar3 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_(param_3);
      AlibabaCloud::OSS::OssObjectRequest::setVersionId((OssObjectRequest *)aGStack_340,psVar3);
    }
    FUN_0018d48c(auStack_3d4,param_2,aGStack_340);
    cVar1 = FUN_0017ddee(auStack_3d4);
    if (cVar1 == '\x01') {
      this = (ObjectMetaData *)FUN_00196cae(auStack_3d4);
      local_30 = AlibabaCloud::OSS::ObjectMetaData::ContentLength(this);
      uVar14 = AlibabaCloud::OSS::OssResumableBaseRequest::PartSize(param_3);
      iVar5 = (int)((ulonglong)uVar14 >> 0x20);
      bVar13 = (uint)local_30 < (uint)uVar14;
      if ((int)((local_30._4_4_ - iVar5) - (uint)bVar13) < 0 ==
          (SBORROW4(local_30._4_4_,iVar5) != SBORROW4(local_30._4_4_ - iVar5,(uint)bVar13))) {
        FUN_0019233c(auStack_6e8,param_3,param_2,local_30._4_4_,local_30);
        FUN_0021ad6a(param_1,auStack_6e8);
        FUN_001929cc(auStack_6e8);
      }
      else {
        psVar3 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_(param_3);
        psVar4 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_(param_3);
        psVar7 = (string *)
                 AlibabaCloud::OSS::DownloadObjectRequest::ModifiedSinceConstraint_abi_cxx11_
                           ((DownloadObjectRequest *)param_3);
        psVar8 = (string *)
                 AlibabaCloud::OSS::DownloadObjectRequest::UnmodifiedSinceConstraint_abi_cxx11_
                           ((DownloadObjectRequest *)param_3);
        pvVar9 = (vector *)
                 AlibabaCloud::OSS::DownloadObjectRequest::MatchingETagsConstraint_abi_cxx11_
                           ((DownloadObjectRequest *)param_3);
        pvVar10 = (vector *)
                  AlibabaCloud::OSS::DownloadObjectRequest::NonmatchingETagsConstraint_abi_cxx11_
                            ((DownloadObjectRequest *)param_3);
        pmVar11 = (map *)AlibabaCloud::OSS::DownloadObjectRequest::
                         ResponseHeaderParameters_abi_cxx11_((DownloadObjectRequest *)param_3);
        AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest
                  (aGStack_838,psVar3,psVar4,psVar7,psVar8,pvVar9,pvVar10,pmVar11);
        iVar5 = AlibabaCloud::OSS::DownloadObjectRequest::RangeIsSet
                          ((DownloadObjectRequest *)param_3);
        if (iVar5 != 0) {
          lVar15 = AlibabaCloud::OSS::DownloadObjectRequest::RangeStart
                             ((DownloadObjectRequest *)param_3);
          AlibabaCloud::OSS::DownloadObjectRequest::RangeEnd((DownloadObjectRequest *)param_3);
          AlibabaCloud::OSS::GetObjectRequest::setRange(CONCAT44(aGStack_838,aGStack_838),lVar15);
        }
        this_00 = (function *)
                  AlibabaCloud::OSS::ServiceRequest::TransferProgress((ServiceRequest *)param_3);
        bVar13 = std::function::operator_cast_to_bool(this_00);
        if (bVar13) {
          pTVar12 = (TransferProgress *)
                    AlibabaCloud::OSS::ServiceRequest::TransferProgress((ServiceRequest *)param_3);
          AlibabaCloud::OSS::ServiceRequest::setTransferProgress
                    ((ServiceRequest *)aGStack_838,pTVar12);
        }
        iVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer(param_3);
        if (iVar5 == 2) {
          uVar6 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer(param_3);
          AlibabaCloud::OSS::OssObjectRequest::setRequestPayer
                    ((OssObjectRequest *)aGStack_838,uVar6);
        }
        lVar15 = AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit(param_3);
        if (lVar15 != 0) {
          AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit(param_3);
          AlibabaCloud::OSS::GetObjectRequest::setTrafficLimit(CONCAT44(aGStack_838,aGStack_838));
        }
        AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_(param_3);
        cVar1 = std::__cxx11::string::empty();
        if (cVar1 != '\x01') {
          psVar3 = (string *)
                   AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_(param_3);
          AlibabaCloud::OSS::OssObjectRequest::setVersionId((OssObjectRequest *)aGStack_838,psVar3);
        }
        AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest
                  (aDStack_208,(DownloadObjectRequest *)param_3);
        FUN_001910c4(afStack_218,aDStack_208);
        AlibabaCloud::OSS::ServiceRequest::setResponseStreamFactory
                  ((ServiceRequest *)aGStack_838,afStack_218);
        std::function<std::shared_ptr<std::iostream>()>::~function
                  ((function<std::shared_ptr<std::iostream>()> *)afStack_218);
        FUN_0018fa3e(aDStack_208);
        FUN_0018ce54(auStack_93c,param_2,aGStack_838);
        std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)asStack_6f0);
        this_01 = (GetObjectResult *)FUN_00196ce0(auStack_93c);
        AlibabaCloud::OSS::GetObjectResult::setContent(this_01,asStack_6f0);
        uVar6 = AlibabaCloud::OSS::DownloadObjectRequest::TempFilePath_abi_cxx11_
                          ((DownloadObjectRequest *)param_3);
        iVar5 = FUN_002256b8(uVar6);
        if (iVar5 != 0) {
          uVar6 = AlibabaCloud::OSS::DownloadObjectRequest::TempFilePath_abi_cxx11_
                            ((DownloadObjectRequest *)param_3);
          FUN_002255ea(uVar6);
        }
        FUN_0017d34c(param_1,auStack_93c);
        std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_6f0);
        FUN_0017bc18(auStack_93c);
        AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest(aGStack_838);
      }
    }
    else {
      uVar6 = FUN_00196c96(auStack_3d4);
      FUN_00195588(param_1,uVar6);
    }
    FUN_0017bcbe(auStack_3d4);
    AlibabaCloud::OSS::GetObjectMetaRequest::~GetObjectMetaRequest(aGStack_340);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_250,"ValidateError",aaStack_238);
    pcVar2 = (char *)AlibabaCloud::OSS::OssResumableBaseRequest::validateMessage(local_24,local_28);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_234,pcVar2,aaStack_21c);
    AlibabaCloud::OSS::OssError::OssError(aOStack_2b0,asStack_250,asStack_234);
    FUN_0019600e(param_1,aOStack_2b0);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_2b0);
    std::__cxx11::string::~string(asStack_234);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_21c);
    std::__cxx11::string::~string(asStack_250);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_238);
  }
  return param_1;
}
