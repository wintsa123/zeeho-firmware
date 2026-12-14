// 功能：TransferManager::InitializePartsForDownload：无分片时先 HEAD 对象获取大小/类型/元数据并计算分片数、生成全部 PartState 入队；已有分片时把失败分片重新入队。
// 名称：InitializePartsForDownload
// 地址：0x3a854
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::InitializePartsForDownload(std::shared_ptr<Aws::Transfer::TransferHandle>
   const&) */

uint __thiscall
Aws::Transfer::TransferManager::InitializePartsForDownload
          (TransferManager *this,shared_ptr *param_1)

{
  longlong lVar1;
  TransferHandle *this_00;
  int *piVar2;
  ostream *poVar3;
  shared_ptr *psVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  uint local_640;
  int iStack_63c;
  uint local_62c;
  undefined1 local_619;
  uint local_618 [2];
  uint local_610;
  uint local_60c;
  mutex *local_5f8;
  int local_5f4 [49];
  undefined4 local_530;
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> a_Stack_52c [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_528 [124];
  string asStack_4ac [24];
  undefined1 local_494;
  string asStack_42c [24];
  undefined1 local_414;
  string asStack_410 [24];
  undefined1 local_3f8;
  string asStack_3f4 [24];
  undefined1 local_3dc;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_350 [24];
  undefined1 local_338;
  HeadObjectResult aHStack_330 [4];
  mutex amStack_32c [8];
  mutex *local_324;
  uint local_2d0;
  int iStack_2cc;
  char acStack_24c [192];
  map amStack_18c [172];
  AWSError aAStack_e0 [172];
  byte local_34;

  local_62c = TransferHandle::HasParts(*(TransferHandle **)param_1);
  if (local_62c == 0) {
    uVar5 = *(uint *)(this + 0xe60);
    uVar8 = *(uint *)(this + 0xe64);
    lVar1 = *(longlong *)(this + 0xe60);
    S3::Model::HeadObjectRequest::HeadObjectRequest
              ((HeadObjectRequest *)&local_530,(HeadObjectRequest *)(this + 0x6e8));
    local_338 = 1;
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::operator=(a_Stack_350,(_Rb_tree *)(this + 0xeb8));
    local_494 = 1;
    std::__cxx11::string::_M_assign(asStack_4ac);
    local_414 = 1;
    std::__cxx11::string::_M_assign(asStack_42c);
    TransferHandle::GetVersionId_abi_cxx11_();
    uVar7 = local_60c;
    std::__cxx11::string::_M_dispose();
    if (uVar7 != 0) {
      TransferHandle::GetVersionId_abi_cxx11_();
      local_3dc = 1;
      std::__cxx11::string::_M_assign(asStack_3f4);
      std::__cxx11::string::_M_dispose();
    }
    lVar14 = TransferHandle::GetBytesTotalSize(*(TransferHandle **)param_1);
    if (lVar14 != 0) {
      this_00 = *(TransferHandle **)param_1;
      iVar6 = *(int *)(this_00 + 0xa8);
      iVar9 = *(int *)(this_00 + 0xac);
      lVar14 = TransferHandle::GetBytesTotalSize(this_00);
      lVar14 = lVar14 + CONCAT44(iVar9 + -1 + (uint)(iVar6 != 0),iVar6 + -1);
      FUN_00034884((string *)&local_5f8,(int)((ulonglong)lVar14 >> 0x20),iVar6,iVar9,lVar14);
      local_3f8 = 1;
      std::__cxx11::string::operator=(asStack_410,(string *)&local_5f8);
      std::__cxx11::string::_M_dispose();
    }
    (**(code **)(**(int **)(this + 0x68) + 0xfc))(aHStack_330,*(int **)(this + 0x68),&local_530);
    local_62c = (uint)local_34;
    if (local_62c == 0) {
      piVar2 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar2 != (int *)0x0) && (iVar6 = (**(code **)(*piVar2 + 8))(), 1 < iVar6)) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_5f8);
        poVar3 = std::operator<<((ostream *)&local_5f8,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_610);
        poVar3 = std::operator<<(poVar3,(string *)&local_610);
        poVar3 = std::operator<<(poVar3,
                                 "] Failed to get download parts information for object in Bucket: ["
                                );
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 0xb0));
        poVar3 = std::operator<<(poVar3,"] with Key: [");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 200));
        poVar3 = std::operator<<(poVar3,"] ");
        Client::operator<<(poVar3,aAStack_e0);
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar2 + 0x14))(piVar2,2,"TransferManager",(string *)&local_5f8);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_5f8);
      }
      TransferHandle::UpdateStatus(*(TransferHandle **)param_1,4);
      TransferHandle::SetError(*(TransferHandle **)param_1,aAStack_e0);
      std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<Aws::Transfer::TransferHandle,void>
                ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                 &local_5f8,(__shared_ptr *)param_1);
      TriggerErrorCallback(this,(shared_ptr *)&local_5f8,aAStack_e0);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_5f4);
      std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<Aws::Transfer::TransferHandle,void>
                ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                 &local_5f8,(__shared_ptr *)param_1);
      TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_5f4);
      Client::AWSError<Aws::S3::S3Errors>::~AWSError((AWSError<Aws::S3::S3Errors> *)aAStack_e0);
      S3::Model::HeadObjectResult::~HeadObjectResult(aHStack_330);
    }
    else {
      iVar6 = *(int *)param_1;
      DataMemoryBarrier(0x1b);
      puVar10 = (uint *)(iVar6 + 0x90);
      do {
        ExclusiveAccess(puVar10);
        bVar13 = (bool)hasExclusiveAccess(puVar10);
      } while (!bVar13);
      *puVar10 = local_2d0;
      *(int *)(iVar6 + 0x94) = iStack_2cc;
      DataMemoryBarrier(0x1b);
      TransferHandle::SetContentType(*(string **)param_1);
      TransferHandle::SetMetadata(*(TransferHandle **)param_1,amStack_18c);
      TransferHandle::GetVersionId_abi_cxx11_();
      bVar13 = false;
      if (local_5f4[0] == 0) {
        iVar6 = std::__cxx11::string::compare(acStack_24c);
        bVar13 = false;
        if (iVar6 != 0) {
          bVar13 = true;
        }
      }
      std::__cxx11::string::_M_dispose();
      if (bVar13) {
        iVar6 = *(int *)param_1;
        local_5f8 = (mutex *)(iVar6 + 0x2a0);
        std::mutex::lock(local_5f8);
        std::__cxx11::string::_M_assign((string *)(iVar6 + 0x110));
        std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_5f8);
      }
      uVar7 = local_2d0 - 1;
      uVar11 = iStack_2cc + -1 + (uint)(local_2d0 != 0);
      if (CARRY4(uVar8,uVar11) || CARRY4(uVar8 + uVar11,(uint)CARRY4(uVar5,uVar7))) {
        lVar14 = 1;
      }
      else {
        lVar14 = __aeabi_uldivmod(uVar5 + uVar7,uVar8 + uVar11 + CARRY4(uVar5,uVar7),uVar5,uVar8);
      }
      iStack_63c = (int)((ulonglong)lVar14 >> 0x20);
      local_640 = (uint)lVar14;
      DataMemoryBarrier(0x1b);
      *(bool *)*(undefined4 *)param_1 = iStack_63c != 0 || 1 < local_640;
      DataMemoryBarrier(0x1b);
      lVar14 = lVar14 + -1;
      lVar1 = lVar14 * lVar1;
      uVar11 = (uint)lVar1;
      uVar7 = 0;
      while( true ) {
        bVar13 = iStack_63c == 0;
        if (iStack_63c == 0) {
          bVar13 = local_640 <= uVar7;
        }
        if (bVar13) break;
        uVar12 = uVar7 + 1;
        bVar13 = iStack_63c == 0;
        if (iStack_63c == 0) {
          bVar13 = local_640 <= uVar12;
        }
        if (bVar13) {
          local_610 = local_2d0 - uVar11;
          local_60c = (iStack_2cc - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(local_2d0 < uVar11);
        }
        else {
          local_610 = uVar5;
          local_60c = uVar8;
        }
        local_619 = (int)((ulonglong)lVar14 >> 0x20) == 0 && uVar7 == (uint)lVar14;
        local_618[1] = 0;
        local_618[0] = uVar12;
        FUN_00039e00(&local_5f8,local_618,local_618 + 1,&local_610,&local_619);
        psVar4 = *(shared_ptr **)param_1;
        *(int *)(local_5f8 + 0x38) = (int)((ulonglong)uVar7 * (ulonglong)uVar5);
        *(uint *)(local_5f8 + 0x3c) =
             (int)((ulonglong)uVar7 * (ulonglong)uVar5 >> 0x20) + uVar7 * uVar8;
        TransferHandle::AddQueuedPart(psVar4);
        std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                  ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_5f4);
        uVar7 = uVar12;
      }
      Client::AWSError<Aws::S3::S3Errors>::~AWSError((AWSError<Aws::S3::S3Errors> *)aAStack_e0);
      S3::Model::HeadObjectResult::~HeadObjectResult(aHStack_330);
    }
    S3::Model::HeadObjectRequest::~HeadObjectRequest((HeadObjectRequest *)&local_530);
  }
  else {
    TransferHandle::GetFailedParts();
    local_5f8 = local_324;
    while (local_5f8 != amStack_32c) {
      local_530 = *(undefined4 *)(local_5f8 + 0x10);
      std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                (a_Stack_52c,(__shared_ptr *)(local_5f8 + 0x14));
      TransferHandle::AddQueuedPart(*(shared_ptr **)param_1);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_528);
      std::_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>::
      operator++((_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>
                  *)&local_5f8);
    }
    std::
    _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
    ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
                 *)aHStack_330);
  }
  return local_62c;
}
