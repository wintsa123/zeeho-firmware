// 功能：处理单个上传分片的异步响应：释放分片缓冲，失败时标记分片失败并触发错误回调，成功时保存 ETag、标记完成并触发进度回调；全部分片完成后发起 CompleteMultipartUpload 并更新传输状态。
// 名称：HandleUploadPartResponse
// 地址：0x3ceb8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::HandleUploadPartResponse(Aws::S3::S3Client const*,
   Aws::S3::Model::UploadPartRequest const&, Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,
   Aws::S3::S3Error> const&, std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) */

void __thiscall
Aws::Transfer::TransferManager::HandleUploadPartResponse
          (TransferManager *this,S3Client *param_1,UploadPartRequest *param_2,Outcome *param_3,
          shared_ptr *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  ostream *poVar8;
  undefined4 uVar9;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *this_00;
  string *psVar10;
  uint uVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  __shared_ptr *p_Var12;
  shared_ptr *psVar13;
  char *pcVar14;
  uint *puVar15;
  TransferHandle *pTVar16;
  AWSError *pAVar17;
  PreallocatedStreamBuf *pPVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_564 [4];
  CompletedMultipartUpload aCStack_560 [4];
  CompletedPart *local_55c;
  CompletedPart *pCStack_558;
  undefined1 local_554;
  map amStack_550 [4];
  _Rb_tree_header a_Stack_54c [16];
  int local_53c;
  map amStack_538 [4];
  _Rb_tree_header a_Stack_534 [16];
  int local_524;
  map amStack_520 [4];
  _Rb_tree_header a_Stack_51c [16];
  int local_50c;
  map amStack_508 [4];
  _Rb_tree_header a_Stack_504 [20];
  TransferHandle aTStack_4f0 [24];
  undefined1 *local_4d8 [6];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *local_4c0;
  undefined1 auStack_4bc [4];
  undefined4 local_4b8;
  undefined1 *local_4b4;
  string asStack_3f8 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_3f4 [296];
  AWSError aAStack_2cc [172];
  char local_220;
  int *local_218;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_214 [20];
  undefined1 local_200;
  function<bool(Aws::Http::HttpRequest_const*)> afStack_1cc [56];
  string asStack_194 [8];
  undefined4 local_18c;
  undefined1 local_188;
  undefined1 local_17c;
  string asStack_178 [24];
  undefined1 local_160;
  vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
  avStack_15c [12];
  undefined1 local_150;
  undefined1 local_14c;
  string asStack_148 [24];
  undefined1 local_130;
  string asStack_98 [24];
  undefined1 local_80;
  string asStack_7c [24];
  undefined1 local_64;
  string asStack_60 [24];
  undefined1 local_48;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_44 [24];
  undefined1 local_2c;

  local_218 = *(int **)param_4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_214,(__shared_count *)(param_4 + 4));
  piVar5 = local_218;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_564,(__shared_count *)a_Stack_214);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_214);
  (**(code **)(*(int *)param_2 + 8))((string *)&local_218,param_2);
  pPVar18 = *(PreallocatedStreamBuf **)((int)local_218 + *(int *)(*local_218 + -0xc) + 0x78);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_214);
  Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Release
            ((ExclusiveOwnershipResourceManager<unsigned_char*> *)(this + 8),
             *(uchar **)(pPVar18 + 0x20));
  Delete<Aws::Utils::Stream::PreallocatedStreamBuf>(pPVar18);
  psVar13 = (shared_ptr *)(piVar5 + 9);
  p_Var12 = (__shared_ptr *)(piVar5 + 7);
  if (param_3[400] == (Outcome)0x0) {
    piVar7 = (int *)Aws::Utils::Logging::GetLogSystem();
    pAVar17 = (AWSError *)(param_3 + 0xe4);
    if ((piVar7 != (int *)0x0) && (iVar6 = (**(code **)(*piVar7 + 8))(), 1 < iVar6)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_218);
      poVar8 = std::operator<<((ostream *)&local_218,"Transfer handle [");
      TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_4c0);
      poVar8 = std::operator<<(poVar8,(string *)&local_4c0);
      poVar8 = std::operator<<(poVar8,"] Failed to upload part [");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,*(int *)piVar5[9]);
      poVar8 = std::operator<<(poVar8,"] to Bucket: [");
      poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 0xb0));
      poVar8 = std::operator<<(poVar8,"] with Key: [");
      poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 200));
      poVar8 = std::operator<<(poVar8,"] with Upload ID: [");
      TransferHandle::GetMultiPartId_abi_cxx11_();
      poVar8 = std::operator<<(poVar8,asStack_3f8);
      poVar8 = std::operator<<(poVar8,"]. ");
      Client::operator<<(poVar8,pAVar17);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar7 + 0x14))(piVar7,2,"TransferManager",(string *)&local_218);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_218);
    }
    TransferHandle::ChangePartToFailed((TransferHandle *)piVar5[7],psVar13);
    TransferHandle::SetError((TransferHandle *)piVar5[7],pAVar17);
    std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferHandle,void>
              ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
               &local_218,p_Var12);
    TriggerErrorCallback(this,(shared_ptr *)&local_218,pAVar17);
LAB_0003d234:
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_214);
  }
  else {
    iVar6 = TransferHandle::ShouldContinue((TransferHandle *)piVar5[7]);
    if (iVar6 != 0) {
      iVar6 = *(int *)(this + 0xed0);
      iVar19 = piVar5[9];
      if (iVar6 == 1) {
        psVar10 = (string *)(param_3 + 0x1c);
LAB_0003cf52:
        std::__cxx11::string::string((string *)&local_218,psVar10);
      }
      else {
        if (iVar6 == 2) {
          psVar10 = (string *)(param_3 + 0x34);
          goto LAB_0003cf52;
        }
        if (iVar6 == 3) {
          psVar10 = (string *)(param_3 + 0x4c);
          goto LAB_0003cf52;
        }
        if (iVar6 == 4) {
          psVar10 = (string *)(param_3 + 100);
          goto LAB_0003cf52;
        }
        FUN_00034290((string *)&local_218,"");
      }
      std::__cxx11::string::_M_assign((string *)(iVar19 + 0x4c));
      std::__cxx11::string::_M_dispose();
      TransferHandle::ChangePartToCompleted((shared_ptr *)piVar5[7],(string *)psVar13);
      piVar7 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar7 != (int *)0x0) && (iVar6 = (**(code **)(*piVar7 + 8))(), 4 < iVar6)) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_218);
        poVar8 = std::operator<<((ostream *)&local_218,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_4c0);
        poVar8 = std::operator<<(poVar8,(string *)&local_4c0);
        poVar8 = std::operator<<(poVar8," successfully uploaded Part: [");
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,*(int *)piVar5[9]);
        poVar8 = std::operator<<(poVar8,"] to Bucket: [");
        poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 0xb0));
        poVar8 = std::operator<<(poVar8,"] with Key: [");
        poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 200));
        poVar8 = std::operator<<(poVar8,"] with Upload ID: [");
        TransferHandle::GetMultiPartId_abi_cxx11_();
        poVar8 = std::operator<<(poVar8,asStack_3f8);
        std::operator<<(poVar8,"].");
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar7 + 0x14))(piVar7,5,"TransferManager",(string *)&local_218);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_218);
      }
      std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<Aws::Transfer::TransferHandle,void>
                ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                 &local_218,p_Var12);
      TriggerUploadProgressCallback((shared_ptr *)this);
      goto LAB_0003d234;
    }
    TransferHandle::ChangePartToFailed((TransferHandle *)piVar5[7],psVar13);
    piVar7 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar7 != (int *)0x0) && (iVar6 = (**(code **)(*piVar7 + 8))(), 2 < iVar6)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_218);
      poVar8 = std::operator<<((ostream *)&local_218,"Transfer handle [");
      TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_4c0);
      poVar8 = std::operator<<(poVar8,(string *)&local_4c0);
      poVar8 = std::operator<<(poVar8," successfully uploaded Part: [");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,*(int *)piVar5[9]);
      poVar8 = std::operator<<(poVar8,"] to Bucket: [");
      poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 0xb0));
      poVar8 = std::operator<<(poVar8,"] with Key: [");
      poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 200));
      poVar8 = std::operator<<(poVar8,"] with Upload ID: [");
      TransferHandle::GetMultiPartId_abi_cxx11_();
      poVar8 = std::operator<<(poVar8,asStack_3f8);
      std::operator<<(poVar8,"] but transfer has been cancelled meanwhile.");
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar7 + 0x14))(piVar7,3,"TransferManager",(string *)&local_218);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_218);
    }
  }
  std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferHandle,void>
            ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
             &local_218,p_Var12);
  TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_214);
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_54c);
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_534);
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_51c);
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_504);
  TransferHandle::GetAllPartsTransactional
            ((TransferHandle *)piVar5[7],amStack_538,amStack_550,amStack_520,amStack_508);
  if (local_53c != 0 || local_524 != 0) goto LAB_0003d2ac;
  uVar2 = (uint)local_218 >> 8;
  local_218 = (int *)((uint)local_218 & 0xffffff00);
  DataMemoryBarrier(0x1b);
  pcVar14 = (char *)(piVar5[7] + 0x88);
  do {
    ExclusiveAccess(pcVar14);
    cVar1 = *pcVar14;
    bVar20 = cVar1 == '\0';
    if (!bVar20) goto LAB_0003d2a4;
    bVar20 = (bool)hasExclusiveAccess(pcVar14);
  } while (!bVar20);
  *pcVar14 = '\x01';
  bVar20 = true;
LAB_0003d2a4:
  DataMemoryBarrier(0x1b);
  if (!bVar20) {
    local_218 = (int *)CONCAT31((int3)uVar2,cVar1);
    goto LAB_0003d2ac;
  }
  if (local_50c == 0) {
    puVar15 = (uint *)(piVar5[7] + 0x80);
    ExclusiveAccess(puVar15);
    uVar2 = *puVar15;
    uVar3 = *(uint *)(piVar5[7] + 0x84);
    DataMemoryBarrier(0x1b);
    uVar21 = TransferHandle::GetBytesTotalSize((TransferHandle *)piVar5[7]);
    uVar11 = (uint)((ulonglong)uVar21 >> 0x20);
    bVar20 = uVar11 <= uVar3;
    if (uVar3 == uVar11) {
      bVar20 = (uint)uVar21 <= uVar2;
    }
    if (!bVar20) goto LAB_0003d2d8;
    Aws::S3::Model::CompletedMultipartUpload::CompletedMultipartUpload(aCStack_560);
    TransferHandle::GetCompletedParts();
    local_4d8[0] = local_4b4;
    while (puVar4 = local_4d8[0], local_4d8[0] != auStack_4bc) {
      Aws::S3::Model::CompletedPart::CompletedPart((CompletedPart *)&local_218);
      local_18c = *(undefined4 *)(puVar4 + 0x10);
      local_188 = 1;
      local_200 = 1;
      std::__cxx11::string::_M_assign((string *)&local_218);
      S3::Model::CompletedPart::CompletedPart
                ((CompletedPart *)asStack_3f8,(CompletedPart *)&local_218);
      S3::Model::CompletedPart::~CompletedPart((CompletedPart *)&local_218);
      std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_218,
                 (__shared_ptr *)(puVar4 + 0x14));
      SetChecksumForAlgorithm(this,(string *)&local_218,(CompletedPart *)asStack_3f8);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_214);
      local_554 = 1;
      if (local_55c == pCStack_558) {
        std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
        _M_realloc_insert<Aws::S3::Model::CompletedPart_const&>
                  ((vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                    *)aCStack_560,local_55c,(CompletedPart *)asStack_3f8);
      }
      else {
        S3::Model::CompletedPart::CompletedPart(local_55c,(CompletedPart *)asStack_3f8);
        local_55c = local_55c + 0x94;
      }
      S3::Model::CompletedPart::~CompletedPart((CompletedPart *)asStack_3f8);
      std::_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>::
      operator++((_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>
                  *)local_4d8);
    }
    std::
    _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
    ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
                 *)&local_4c0);
    Aws::S3::Model::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest
              ((CompleteMultipartUploadRequest *)&local_218);
    local_2c = 1;
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::operator=(a_Stack_44,(_Rb_tree *)(this + 0xeb8));
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)asStack_3f8
               ,p_Var12);
    local_4b8 = 0;
    this_00 = operator_new(8);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              (this_00,(__shared_ptr *)asStack_3f8);
    local_4b4 = &LAB_00034034_1;
    local_4b8 = 0x3539d;
    local_4c0 = this_00;
    std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
              (afStack_1cc,(function *)&local_4c0);
    std::_Function_base::~_Function_base((_Function_base *)&local_4c0);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_3f4);
    local_17c = 1;
    std::__cxx11::string::_M_assign(asStack_194);
    local_160 = 1;
    std::__cxx11::string::_M_assign(asStack_178);
    TransferHandle::GetMultiPartId_abi_cxx11_();
    local_130 = 1;
    std::__cxx11::string::_M_assign(asStack_148);
    local_14c = 1;
    std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
    operator=(avStack_15c,(vector *)aCStack_560);
    local_150 = local_554;
    std::__cxx11::string::_M_dispose();
    if (this[0xdd8] != (TransferManager)0x0) {
      local_80 = 1;
      std::__cxx11::string::_M_assign(asStack_98);
      local_64 = 1;
      std::__cxx11::string::_M_assign(asStack_7c);
      local_48 = 1;
      std::__cxx11::string::_M_assign(asStack_60);
    }
    (**(code **)(**(int **)(this + 0x68) + 0x1c))
              (asStack_3f8,*(int **)(this + 0x68),(string *)&local_218);
    if (local_220 == '\0') {
      piVar7 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar7 != (int *)0x0) && (iVar6 = (**(code **)(*piVar7 + 8))(), 1 < iVar6)) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_4c0);
        poVar8 = std::operator<<((ostream *)&local_4c0,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_(aTStack_4f0);
        poVar8 = std::operator<<(poVar8,(string *)aTStack_4f0);
        poVar8 = std::operator<<(poVar8,"] Failed to complete multi-part upload. In Bucket: [");
        poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 0xb0));
        poVar8 = std::operator<<(poVar8,"] with Key: [");
        poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 200));
        poVar8 = std::operator<<(poVar8,"] with Upload ID: [");
        TransferHandle::GetMultiPartId_abi_cxx11_();
        poVar8 = std::operator<<(poVar8,(string *)local_4d8);
        poVar8 = std::operator<<(poVar8,"]. ");
        Client::operator<<(poVar8,aAStack_2cc);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar7 + 0x14))(piVar7,2,"TransferManager",(ostringstream *)&local_4c0);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_4c0);
      }
      pTVar16 = (TransferHandle *)piVar5[7];
      uVar9 = DetermineIfFailedOrCanceled(this,pTVar16);
    }
    else {
      piVar7 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar7 != (int *)0x0) && (iVar6 = (**(code **)(*piVar7 + 8))(), 3 < iVar6)) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_4c0);
        poVar8 = std::operator<<((ostream *)&local_4c0,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_(aTStack_4f0);
        poVar8 = std::operator<<(poVar8,(string *)aTStack_4f0);
        poVar8 = std::operator<<(poVar8,"] Multi-part upload completed successfully to Bucket: [");
        poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 0xb0));
        poVar8 = std::operator<<(poVar8,"] with Key: [");
        poVar8 = std::operator<<(poVar8,(string *)(piVar5[7] + 200));
        poVar8 = std::operator<<(poVar8,"] with Upload ID: [");
        TransferHandle::GetMultiPartId_abi_cxx11_();
        poVar8 = std::operator<<(poVar8,(string *)local_4d8);
        std::operator<<(poVar8,"].");
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar7 + 0x14))(piVar7,4,"TransferManager",(ostringstream *)&local_4c0);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_4c0);
      }
      pTVar16 = (TransferHandle *)piVar5[7];
      uVar9 = 5;
    }
    TransferHandle::UpdateStatus(pTVar16,uVar9);
    Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::~Outcome
              ((Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *)
               asStack_3f8);
    S3::Model::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest
              ((CompleteMultipartUploadRequest *)&local_218);
    std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
    ~vector((vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *)
            aCStack_560);
  }
  else {
LAB_0003d2d8:
    piVar7 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar7 != (int *)0x0) && (iVar6 = (**(code **)(*piVar7 + 8))(), 5 < iVar6)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_218);
      poVar8 = std::operator<<((ostream *)&local_218,"Transfer handle [");
      TransferHandle::GetId_abi_cxx11_((TransferHandle *)asStack_3f8);
      poVar8 = std::operator<<(poVar8,asStack_3f8);
      poVar8 = std::operator<<(poVar8,"] ");
      poVar8 = std::ostream::_M_insert<unsigned_long>((ulong)poVar8);
      poVar8 = std::operator<<(poVar8," Failed parts. ");
      ExclusiveAccess(piVar5[7] + 0x80);
      DataMemoryBarrier(0x1b);
      poVar8 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar8));
      poVar8 = std::operator<<(poVar8," bytes transferred out of ");
      TransferHandle::GetBytesTotalSize((TransferHandle *)piVar5[7]);
      poVar8 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar8));
      std::operator<<(poVar8," total bytes.");
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar7 + 0x14))(piVar7,6,"TransferManager",(string *)&local_218);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_218);
    }
    pTVar16 = (TransferHandle *)piVar5[7];
    uVar9 = DetermineIfFailedOrCanceled(this,pTVar16);
    TransferHandle::UpdateStatus(pTVar16,uVar9);
  }
  std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferHandle,void>
            ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
             &local_218,p_Var12);
  TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_214);
LAB_0003d2ac:
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)amStack_508);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)amStack_520);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)amStack_538);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
               *)amStack_550);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_564);
  return;
}
