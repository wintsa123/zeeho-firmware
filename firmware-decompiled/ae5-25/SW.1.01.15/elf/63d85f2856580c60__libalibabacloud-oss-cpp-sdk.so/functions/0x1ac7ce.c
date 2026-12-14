// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_、AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_、AlibabaCloud::OSS::DownloadObjectRequest::ModifiedSinceConstraint_abi_cxx11_、AlibabaCloud::OSS::DownloadObjectReq…
// 名称：FUN_001ac7ce
// 地址：0x1ac7ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

GetObjectRequest * FUN_001ac7ce(GetObjectRequest *param_1,OssResumableBaseRequest *param_2)

{
  bool bVar1;
  char cVar2;
  string *psVar3;
  string *psVar4;
  string *psVar5;
  string *psVar6;
  vector *pvVar7;
  vector *pvVar8;
  map *pmVar9;
  int iVar10;
  function *this;
  TransferProgress *pTVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  longlong lVar13;
  function afStack_30 [16];

  psVar3 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_(param_2);
  psVar4 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_(param_2);
  psVar5 = (string *)
           AlibabaCloud::OSS::DownloadObjectRequest::ModifiedSinceConstraint_abi_cxx11_
                     ((DownloadObjectRequest *)param_2);
  psVar6 = (string *)
           AlibabaCloud::OSS::DownloadObjectRequest::UnmodifiedSinceConstraint_abi_cxx11_
                     ((DownloadObjectRequest *)param_2);
  pvVar7 = (vector *)
           AlibabaCloud::OSS::DownloadObjectRequest::MatchingETagsConstraint_abi_cxx11_
                     ((DownloadObjectRequest *)param_2);
  pvVar8 = (vector *)
           AlibabaCloud::OSS::DownloadObjectRequest::NonmatchingETagsConstraint_abi_cxx11_
                     ((DownloadObjectRequest *)param_2);
  pmVar9 = (map *)AlibabaCloud::OSS::DownloadObjectRequest::ResponseHeaderParameters_abi_cxx11_
                            ((DownloadObjectRequest *)param_2);
  AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest
            (param_1,psVar3,psVar4,psVar5,psVar6,pvVar7,pvVar8,pmVar9);
  iVar10 = AlibabaCloud::OSS::DownloadObjectRequest::RangeIsSet((DownloadObjectRequest *)param_2);
  if (iVar10 != 0) {
    lVar13 = AlibabaCloud::OSS::DownloadObjectRequest::RangeStart((DownloadObjectRequest *)param_2);
    AlibabaCloud::OSS::DownloadObjectRequest::RangeEnd((DownloadObjectRequest *)param_2);
    AlibabaCloud::OSS::GetObjectRequest::setRange(CONCAT44(extraout_r1,param_1),lVar13);
  }
  this = (function *)AlibabaCloud::OSS::ServiceRequest::TransferProgress((ServiceRequest *)param_2);
  bVar1 = std::function::operator_cast_to_bool(this);
  if (bVar1) {
    pTVar11 = (TransferProgress *)
              AlibabaCloud::OSS::ServiceRequest::TransferProgress((ServiceRequest *)param_2);
    AlibabaCloud::OSS::ServiceRequest::setTransferProgress((ServiceRequest *)param_1,pTVar11);
  }
  iVar10 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer(param_2);
  if (iVar10 == 2) {
    uVar12 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer(param_2);
    AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)param_1,uVar12);
  }
  lVar13 = AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit(param_2);
  if (lVar13 != 0) {
    AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit(param_2);
    AlibabaCloud::OSS::GetObjectRequest::setTrafficLimit(CONCAT44(extraout_r1_00,param_1));
  }
  AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_(param_2);
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    psVar3 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_(param_2);
    AlibabaCloud::OSS::OssObjectRequest::setVersionId((OssObjectRequest *)param_1,psVar3);
  }
  FUN_001aebc0(afStack_30,param_2);
  AlibabaCloud::OSS::ServiceRequest::setResponseStreamFactory((ServiceRequest *)param_1,afStack_30);
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)afStack_30);
  return param_1;
}
