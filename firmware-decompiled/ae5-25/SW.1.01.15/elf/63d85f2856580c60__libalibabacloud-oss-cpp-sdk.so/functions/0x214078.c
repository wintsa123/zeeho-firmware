// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 AlibabaCloud::OSS::Part::Part、lock_guard、empty、front、begin，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00214078
// 地址：0x214078
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00214078(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  Part *pPVar4;
  string *psVar5;
  string *psVar6;
  string *psVar7;
  string *psVar8;
  string *psVar9;
  string *psVar10;
  string *psVar11;
  string *psVar12;
  undefined4 uVar13;
  UploadPartCopyResult *this;
  TransferProgress *pTVar14;
  uint uVar15;
  int iVar16;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *pvVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  Part aPStack_2f8 [48];
  string asStack_2c8 [28];
  undefined1 auStack_2ac [228];
  UploadPartCopyRequest aUStack_1c8 [372];
  TransferProgress aTStack_54 [16];
  void *local_44;
  lock_guard<std::mutex> alStack_40 [4];
  lock_guard<std::mutex> alStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  uint local_28;
  int iStack_24;

  AlibabaCloud::OSS::Part::Part(aPStack_2f8);
  while( true ) {
    std::lock_guard<std::mutex>::lock_guard(alStack_3c,(mutex *)(*param_1 + 0x38));
    iVar3 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::empty
                      ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
                       param_1[1]);
    if (iVar3 == 0) {
      pPVar4 = (Part *)std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                       ::front((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                *)param_1[1]);
      AlibabaCloud::OSS::Part::operator=(aPStack_2f8,pPVar4);
      pvVar17 = (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
                param_1[1];
      local_34 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::begin
                           ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                             *)param_1[1]);
      __gnu_cxx::
      __normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
      ::__normal_iterator<AlibabaCloud::OSS::Part*>
                ((__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                  *)&local_38,(__normal_iterator *)&local_34);
      std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::erase
                (pvVar17,local_38);
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_3c);
    if (iVar3 != 0) break;
    cVar1 = FUN_001a0506(*(undefined4 *)(*param_1 + 0x2a8));
    if (cVar1 != '\x01') break;
    uVar18 = *(uint *)(*param_1 + 0x60);
    iVar19 = *(int *)(*param_1 + 100);
    iVar3 = AlibabaCloud::OSS::Part::PartNumber(aPStack_2f8);
    uVar15 = iVar3 - 1;
    lVar20 = (ulonglong)uVar18 * (ulonglong)uVar15;
    local_28 = (uint)lVar20;
    iStack_24 = uVar18 * ((int)uVar15 >> 0x1f) + uVar15 * iVar19 + (int)((ulonglong)lVar20 >> 0x20);
    lVar20 = AlibabaCloud::OSS::Part::Size(aPStack_2f8);
    local_30 = lVar20;
    psVar5 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                       ((OssResumableBaseRequest *)(*param_1 + 0x68));
    psVar6 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                       ((OssResumableBaseRequest *)(*param_1 + 0x68));
    psVar7 = (string *)
             AlibabaCloud::OSS::MultiCopyObjectRequest::SrcBucket_abi_cxx11_
                       ((MultiCopyObjectRequest *)(*param_1 + 0x68));
    psVar8 = (string *)
             AlibabaCloud::OSS::MultiCopyObjectRequest::SrcKey_abi_cxx11_
                       ((MultiCopyObjectRequest *)(*param_1 + 0x68));
    iVar19 = *param_1;
    iVar3 = AlibabaCloud::OSS::Part::PartNumber(aPStack_2f8);
    psVar9 = (string *)
             AlibabaCloud::OSS::MultiCopyObjectRequest::SourceIfMatchEtag_abi_cxx11_
                       ((MultiCopyObjectRequest *)(*param_1 + 0x68));
    psVar10 = (string *)
              AlibabaCloud::OSS::MultiCopyObjectRequest::SourceIfNotMatchEtag_abi_cxx11_
                        ((MultiCopyObjectRequest *)(*param_1 + 0x68));
    psVar11 = (string *)
              AlibabaCloud::OSS::MultiCopyObjectRequest::SourceIfModifiedSince_abi_cxx11_
                        ((MultiCopyObjectRequest *)(*param_1 + 0x68));
    psVar12 = (string *)
              AlibabaCloud::OSS::MultiCopyObjectRequest::SourceIfUnModifiedSince_abi_cxx11_
                        ((MultiCopyObjectRequest *)(*param_1 + 0x68));
    AlibabaCloud::OSS::UploadPartCopyRequest::UploadPartCopyRequest
              (aUStack_1c8,psVar5,psVar6,psVar7,psVar8,(string *)(iVar19 + 0x2ac),iVar3,psVar9,
               psVar10,psVar11,psVar12);
    iVar19 = (uint)local_30 + local_28 + -1;
    iVar16 = local_30._4_4_ + iStack_24 + (uint)CARRY4((uint)local_30,local_28) + -1 +
             (uint)((uint)local_30 + local_28 != 0);
    AlibabaCloud::OSS::UploadPartCopyRequest::setCopySourceRange
              (CONCAT44(aUStack_1c8,aUStack_1c8),CONCAT44(iStack_24,local_28));
    iVar3 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                      ((OssResumableBaseRequest *)(*param_1 + 0x68));
    if (iVar3 == 2) {
      uVar13 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                         ((OssResumableBaseRequest *)(*param_1 + 0x68));
      AlibabaCloud::OSS::OssObjectRequest::setRequestPayer
                ((OssObjectRequest *)aUStack_1c8,uVar13,uVar13,(OssObjectRequest *)aUStack_1c8,
                 iVar19,iVar16);
    }
    lVar20 = AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit
                       ((OssResumableBaseRequest *)(*param_1 + 0x68));
    if (lVar20 != 0) {
      AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit
                ((OssResumableBaseRequest *)(*param_1 + 0x68));
      AlibabaCloud::OSS::UploadPartCopyRequest::setTrafficLimit(CONCAT44(aUStack_1c8,aUStack_1c8));
    }
    AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
              ((OssResumableBaseRequest *)(*param_1 + 0x68));
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      psVar5 = (string *)
               AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
                         ((OssResumableBaseRequest *)(*param_1 + 0x68));
      AlibabaCloud::OSS::OssObjectRequest::setVersionId((OssObjectRequest *)aUStack_1c8,psVar5);
    }
    FUN_0018ed56(auStack_2ac,*(undefined4 *)(*param_1 + 0x2a8),aUStack_1c8);
    std::lock_guard<std::mutex>::lock_guard(alStack_40,(mutex *)(*param_1 + 0x38));
    iVar3 = FUN_002178e0(auStack_2ac);
    if (iVar3 != 0) {
      this = (UploadPartCopyResult *)FUN_002178f8(auStack_2ac);
      psVar5 = (string *)AlibabaCloud::OSS::UploadPartCopyResult::ETag_abi_cxx11_(this);
      std::__cxx11::string::operator=(asStack_2c8,psVar5);
      std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::push_back
                ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
                 param_1[2],aPStack_2f8);
    }
    FUN_00217910(param_1[3],auStack_2ac);
    iVar3 = FUN_002178e0(auStack_2ac);
    if (iVar3 != 0) {
      pTVar14 = (TransferProgress *)
                AlibabaCloud::OSS::ServiceRequest::TransferProgress
                          ((ServiceRequest *)(*param_1 + 0x68));
      AlibabaCloud::OSS::TransferProgress::TransferProgress(aTStack_54,pTVar14);
      bVar2 = std::function::operator_cast_to_bool((function *)aTStack_54);
      if (bVar2) {
        *(longlong *)(*param_1 + 0x58) = local_30 + *(longlong *)(*param_1 + 0x58);
        std::function<void(unsigned_int,long_long,long_long,void*)>::operator()
                  ((uint)aTStack_54,*(longlong *)(*param_1 + 0x58),*(longlong *)(*param_1 + 0x50),
                   local_44);
      }
      AlibabaCloud::OSS::TransferProgress::~TransferProgress(aTStack_54);
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_40);
    FUN_0017bd1c(auStack_2ac);
    AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest(aUStack_1c8);
  }
  AlibabaCloud::OSS::Part::~Part(aPStack_2f8);
  return;
}
