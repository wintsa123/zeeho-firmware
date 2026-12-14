// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 AlibabaCloud::OSS::Part::Part、lock_guard、empty、front、begin，操作全局量 LAB_002223c8_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0022041c
// 地址：0x22041c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0022041c(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  Part *pPVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  string *psVar8;
  string *psVar9;
  TransferProgress *pTVar10;
  PutObjectResult *pPVar11;
  undefined4 extraout_r1;
  uint uVar12;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *pvVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  longlong lVar17;
  Part aPStack_288 [16];
  undefined8 local_278;
  string asStack_258 [24];
  undefined1 auStack_240 [200];
  UploadPartRequest aUStack_178 [264];
  lock_guard<std::mutex> alStack_70 [4];
  function<void(unsigned_int,long_long,long_long,void*)> afStack_6c [16];
  int local_5c;
  lock_guard<std::mutex> alStack_58 [4];
  TransferProgress aTStack_54 [20];
  __shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  shared_ptr<std::iostream> asStack_30 [8];
  undefined8 local_28;
  undefined4 local_20;
  int iStack_1c;

  AlibabaCloud::OSS::Part::Part(aPStack_288);
  while( true ) {
    std::lock_guard<std::mutex>::lock_guard(alStack_58,(mutex *)(*param_1 + 0x38));
    iVar3 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::empty
                      ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
                       param_1[1]);
    if (iVar3 == 0) {
      pPVar4 = (Part *)std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                       ::front((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                *)param_1[1]);
      AlibabaCloud::OSS::Part::operator=(aPStack_288,pPVar4);
      pvVar13 = (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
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
                (pvVar13,local_38);
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_58);
    if (iVar3 != 0) break;
    cVar1 = FUN_001a0506(*(undefined4 *)(*param_1 + 0x128));
    if (cVar1 != '\x01') break;
    uVar14 = *(uint *)(*param_1 + 0x60);
    iVar15 = *(int *)(*param_1 + 100);
    iVar3 = AlibabaCloud::OSS::Part::PartNumber(aPStack_288);
    uVar12 = iVar3 - 1;
    lVar17 = (ulonglong)uVar14 * (ulonglong)uVar12;
    local_20 = (undefined4)lVar17;
    iStack_1c = uVar14 * ((int)uVar12 >> 0x1f) + uVar12 * iVar15 + (int)((ulonglong)lVar17 >> 0x20);
    uVar16 = AlibabaCloud::OSS::Part::Size(aPStack_288);
    local_28 = uVar16;
    uVar5 = AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_
                      (*(UploadObjectRequest **)(*param_1 + 0x68));
    uVar6 = AlibabaCloud::OSS::UploadObjectRequest::FilePathW_abi_cxx11_
                      (*(UploadObjectRequest **)(*param_1 + 0x68));
    uVar7 = std::operator|(8,4);
    FUN_002256da(a_Stack_40,uVar5,uVar6,uVar7);
    uVar6 = std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_40);
    iVar3 = iStack_1c;
    uVar5 = local_20;
    std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (a_Stack_40);
    std::istream::seekg(uVar6,extraout_r1,uVar5,iVar3,0);
    psVar8 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                       (*(OssResumableBaseRequest **)(*param_1 + 0x68));
    psVar9 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                       (*(OssResumableBaseRequest **)(*param_1 + 0x68));
    iVar3 = AlibabaCloud::OSS::Part::PartNumber(aPStack_288);
    iVar15 = *param_1;
    std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>
              (asStack_30,(shared_ptr *)a_Stack_40);
    AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest
              (aUStack_178,psVar8,psVar9,iVar3,(string *)(iVar15 + 300),(shared_ptr *)asStack_30);
    std::shared_ptr<std::iostream>::~shared_ptr(asStack_30);
    AlibabaCloud::OSS::UploadPartRequest::setContentLength(CONCAT44(aUStack_178,aUStack_178));
    pTVar10 = (TransferProgress *)
              AlibabaCloud::OSS::ServiceRequest::TransferProgress
                        (*(ServiceRequest **)(*param_1 + 0x68));
    AlibabaCloud::OSS::TransferProgress::TransferProgress(aTStack_54,pTVar10);
    bVar2 = std::function::operator_cast_to_bool((function *)aTStack_54);
    if (bVar2) {
      std::function<void(unsigned_int,long_long,long_long,void*)>::
      function<void(*)(unsigned_int,long_long,long_long,void*),void,void>
                (afStack_6c,(_func_void_uint_longlong_longlong_void_ptr *)&LAB_002223c8_1);
      local_5c = *param_1;
      AlibabaCloud::OSS::ServiceRequest::setTransferProgress
                ((ServiceRequest *)aUStack_178,(TransferProgress *)afStack_6c);
      AlibabaCloud::OSS::TransferProgress::~TransferProgress((TransferProgress *)afStack_6c);
    }
    iVar3 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                      (*(OssResumableBaseRequest **)(*param_1 + 0x68));
    if (iVar3 == 2) {
      uVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                        (*(OssResumableBaseRequest **)(*param_1 + 0x68));
      AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)aUStack_178,uVar5);
    }
    lVar17 = AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit
                       (*(OssResumableBaseRequest **)(*param_1 + 0x68));
    if (lVar17 != 0) {
      AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit
                (*(OssResumableBaseRequest **)(*param_1 + 0x68));
      AlibabaCloud::OSS::UploadPartRequest::setTrafficLimit(CONCAT44(aUStack_178,aUStack_178));
    }
    (**(code **)(*(int *)*param_1 + 0x24))(auStack_240,*param_1,aUStack_178);
    iVar3 = FUN_002235b0(auStack_240);
    uVar16 = local_278;
    if (iVar3 != 0) {
      pPVar11 = (PutObjectResult *)FUN_002235c8(auStack_240);
      psVar8 = (string *)AlibabaCloud::OSS::PutObjectResult::ETag_abi_cxx11_(pPVar11);
      std::__cxx11::string::operator=(asStack_258,psVar8);
      pPVar11 = (PutObjectResult *)FUN_002235c8(auStack_240);
      uVar16 = AlibabaCloud::OSS::PutObjectResult::CRC64(pPVar11);
    }
    local_278 = uVar16;
    std::lock_guard<std::mutex>::lock_guard(alStack_70,(mutex *)(*param_1 + 0x38));
    std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::push_back
              ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)param_1[2]
               ,aPStack_288);
    FUN_002235e0(param_1[3],auStack_240);
    std::lock_guard<std::mutex>::~lock_guard(alStack_70);
    FUN_0017bc74(auStack_240);
    AlibabaCloud::OSS::TransferProgress::~TransferProgress(aTStack_54);
    AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest(aUStack_178);
    std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)a_Stack_40);
  }
  AlibabaCloud::OSS::Part::~Part(aPStack_288);
  return;
}
