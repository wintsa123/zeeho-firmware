// 功能：TransferManager::DoDownload：初始化分片后更新状态为下载中；单分片直接下载，多分片则遍历队列为每个分片申请缓冲、构造带 Range 的 GetObjectRequest 并异步下发 GetObject，未发出的分片标记失败。
// 名称：DoDownload
// 地址：0x3acc4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Aws::Transfer::TransferManager::DoDownload(std::shared_ptr<Aws::Transfer::TransferHandle> const&)
    */

void __thiscall
Aws::Transfer::TransferManager::DoDownload(TransferManager *this,shared_ptr *param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uchar *puVar5;
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *this_00;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *this_01;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *p_Var6;
  int *piVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  __shared_ptr *p_Var11;
  code *pcVar12;
  TransferHandle *pTVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined1 *local_384;
  __weak_ptr a_Stack_380 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_37c [4];
  int local_378;
  __shared_count a_Stack_374 [4];
  __shared_ptr a_Stack_370 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_36c [4];
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *local_368 [2];
  undefined4 local_360;
  undefined4 local_35c;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *local_358 [2];
  undefined4 local_350;
  undefined1 *local_34c;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_348 [2];
  undefined4 local_340;
  undefined1 *local_33c;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_338;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_334 [4];
  undefined4 local_330;
  undefined1 *local_32c;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> a_Stack_328 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_320 [8];
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  a_Stack_318 [4];
  undefined1 auStack_314 [8];
  undefined1 *local_30c;
  string asStack_300 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_2f8 [16];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_2e8;
  int local_2e4;
  undefined4 local_2e0;
  undefined *local_2dc;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_2d8 [8];
  __shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> a_Stack_2d0 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_2cc [4];
  uchar *local_2c8;
  undefined8 local_2c0;
  int local_2b8;
  int aiStack_2b4 [4];
  function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> afStack_2a4 [32];
  function<bool(Aws::Http::HttpRequest_const*)> afStack_284 [32];
  function<void(Aws::AmazonWebServiceRequest_const&)> afStack_264 [24];
  string asStack_24c [24];
  undefined1 local_234;
  string asStack_1cc [24];
  undefined1 local_1b4;
  string asStack_1b0 [24];
  undefined1 local_198;
  string asStack_f4 [24];
  undefined1 local_dc;
  string asStack_d8 [24];
  undefined1 local_c0;
  string asStack_bc [24];
  undefined1 local_a4;
  string asStack_a0 [24];
  undefined1 local_88;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_50 [24];
  undefined1 local_38;

  iVar3 = InitializePartsForDownload(this,param_1);
  if (iVar3 != 0) {
    TransferHandle::UpdateStatus(*(TransferHandle **)param_1,2);
    std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferHandle,void>(a_Stack_2d0,(__shared_ptr *)param_1);
    TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2cc);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (**(char **)param_1 == '\0') {
      DoSinglePartDownload(this,param_1);
    }
    else {
      uVar10 = *(uint *)(this + 0xe60);
      iVar3 = *(int *)(this + 0xe64);
      TransferHandle::GetQueuedParts();
      local_384 = local_30c;
      while (local_384 != auStack_314) {
        iVar4 = TransferHandle::ShouldContinue(*(TransferHandle **)param_1);
        puVar2 = local_384;
        if (iVar4 == 0) break;
        piVar7 = *(int **)(local_384 + 0x14);
        p_Var11 = (__shared_ptr *)(local_384 + 0x14);
        uVar16 = *piVar7 - 1;
        uVar14 = *(uint *)(*(int *)param_1 + 0xa8);
        lVar1 = (ulonglong)uVar16 * (ulonglong)uVar10;
        uVar9 = (uint)lVar1;
        iVar15 = uVar9 + uVar14;
        iVar17 = (int)((ulonglong)lVar1 >> 0x20) + uVar10 * ((int)uVar16 >> 0x1f) + uVar16 * iVar3 +
                 *(int *)(*(int *)param_1 + 0xac) + (uint)CARRY4(uVar9,uVar14);
        uVar18 = VectorAdd(CONCAT44(piVar7[0xd] + -1 + (uint)(piVar7[0xc] != 0),piVar7[0xc] + -1),
                           CONCAT44(iVar17,iVar15),8);
        puVar5 = (uchar *)Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Acquire();
        DataMemoryBarrier(0x1b);
        *(uchar **)(*(int *)(puVar2 + 0x14) + 0x44) = puVar5;
        DataMemoryBarrier(0x1b);
        std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                  ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)a_Stack_2d0,
                   p_Var11);
        local_360 = 0;
        local_2c8 = puVar5;
        local_2c0 = uVar18;
        local_2b8 = iVar15;
        aiStack_2b4[0] = iVar17;
        this_00 = operator_new(0x20);
        std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                  (this_00,(__shared_ptr *)a_Stack_2d0);
        *(uchar **)(this_00 + 8) = local_2c8;
        *(undefined4 *)(this_00 + 0x10) = (undefined4)local_2c0;
        *(undefined4 *)(this_00 + 0x14) = local_2c0._4_4_;
        *(int *)(this_00 + 0x18) = local_2b8;
        *(int *)(this_00 + 0x1c) = aiStack_2b4[0];
        local_35c = 0x37bd9;
        local_360 = 0x35a41;
        local_368[0] = this_00;
        std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2cc);
        iVar4 = TransferHandle::ShouldContinue(*(TransferHandle **)param_1);
        if (iVar4 == 0) {
          if (puVar5 != (uchar *)0x0) {
            Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Release
                      ((ExclusiveOwnershipResourceManager<unsigned_char*> *)(this + 8),puVar5);
            std::_Function_base::~_Function_base((_Function_base *)local_368);
            break;
          }
        }
        else {
          DataMemoryBarrier(0x1b);
          *(uchar **)(*(int *)(puVar2 + 0x14) + 0x44) = puVar5;
          DataMemoryBarrier(0x1b);
          S3::Model::GetObjectRequest::GetObjectRequest
                    ((GetObjectRequest *)a_Stack_2d0,(GetObjectRequest *)(this + 0x448));
          local_38 = 1;
          std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::operator=(a_Stack_50,(_Rb_tree *)(this + 0xeb8));
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                     &local_2e8,(__shared_ptr *)param_1);
          local_350 = 0;
          this_01 = operator_new(8);
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    (this_01,(__shared_ptr *)&local_2e8);
          local_34c = &LAB_00034044_1;
          local_350 = 0x35435;
          local_358[0] = this_01;
          std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
                    (afStack_284,(function *)local_358);
          std::_Function_base::~_Function_base((_Function_base *)local_358);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_2e4);
          local_234 = 1;
          std::__cxx11::string::_M_assign(asStack_24c);
          local_1b4 = 1;
          std::__cxx11::string::_M_assign(asStack_1cc);
          FUN_00034884(asStack_300,extraout_r1,iVar15,iVar17,uVar18);
          local_198 = 1;
          std::__cxx11::string::operator=(asStack_1b0,asStack_300);
          std::__cxx11::string::_M_dispose();
          std::function<std::iostream*()>::operator=
                    ((function<std::iostream*()> *)aiStack_2b4,(function *)local_368);
          TransferHandle::GetVersionId_abi_cxx11_();
          iVar4 = local_2e4;
          std::__cxx11::string::_M_dispose();
          if (iVar4 != 0) {
            TransferHandle::GetVersionId_abi_cxx11_();
            local_dc = 1;
            std::__cxx11::string::_M_assign(asStack_f4);
            std::__cxx11::string::_M_dispose();
          }
          if (this[0x658] != (TransferManager)0x0) {
            local_c0 = 1;
            std::__cxx11::string::_M_assign(asStack_d8);
            local_a4 = 1;
            std::__cxx11::string::_M_assign(asStack_bc);
            local_88 = 1;
            std::__cxx11::string::_M_assign(asStack_a0);
          }
          std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
          __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_380);
          std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                     &local_2e8,(__shared_ptr *)a_Stack_380);
          std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_2e0
                     ,p_Var11);
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    (a_Stack_2d8,(__shared_ptr *)param_1);
          local_340 = 0;
          p_Var6 = operator_new(0x18);
          std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    (p_Var6,(__shared_ptr *)&local_2e8);
          std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)
                     (p_Var6 + 8),(__shared_ptr *)&local_2e0);
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                     (p_Var6 + 0x10),(__shared_ptr *)a_Stack_2d8);
          local_33c = &LAB_000360da_1;
          local_340 = 0x35aa1;
          local_348[0] = p_Var6;
          std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::
          operator=(afStack_2a4,(function *)local_348);
          std::_Function_base::~_Function_base((_Function_base *)local_348);
          FUN_00034c2c((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                       &local_2e8);
          std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                     &local_2e8,(__shared_ptr *)a_Stack_380);
          std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_2e0
                     ,p_Var11);
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    (a_Stack_2d8,(__shared_ptr *)param_1);
          local_330 = 0;
          p_Var6 = operator_new(0x18);
          std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    (p_Var6,(__shared_ptr *)&local_2e8);
          std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)
                     (p_Var6 + 8),(__shared_ptr *)&local_2e0);
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                     (p_Var6 + 0x10),(__shared_ptr *)a_Stack_2d8);
          local_32c = &LAB_00036118_1;
          local_330 = 0x35b05;
          local_338 = p_Var6;
          std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator=
                    (afStack_264,(function *)&local_338);
          std::_Function_base::~_Function_base((_Function_base *)&local_338);
          FUN_00034c48((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                       &local_2e8);
          FUN_00034210(&local_378);
          uVar8 = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)(local_378 + 0x1c) = *(undefined4 *)param_1;
          FUN_00035c30(local_378 + 0x20,uVar8);
          uVar8 = *(undefined4 *)(puVar2 + 0x18);
          *(undefined4 *)(local_378 + 0x24) = *(undefined4 *)(puVar2 + 0x14);
          FUN_00035c30(local_378 + 0x28,uVar8);
          FUN_0003921c(a_Stack_370,*(int *)param_1 + 0xb0,*(int *)param_1 + 200);
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                     &local_2e8,a_Stack_370);
          AddTask(this,(__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                       &local_2e8);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_2e4);
          std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    (a_Stack_328,(__shared_ptr *)a_Stack_380);
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    (a_Stack_320,a_Stack_370);
          TransferHandle::AddPendingPart(*(shared_ptr **)param_1);
          piVar7 = *(int **)(this + 0x68);
          pcVar12 = *(code **)(*piVar7 + 0xd4);
          std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                     asStack_300,(__shared_ptr *)a_Stack_328);
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    (a_Stack_2f8,(__shared_ptr *)a_Stack_320);
          local_2e0 = 0;
          p_Var6 = operator_new(0x10);
          std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    (p_Var6,(__shared_ptr *)asStack_300);
          std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                     (p_Var6 + 8),(__shared_ptr *)a_Stack_2f8);
          local_2dc = &DAT_000384c1;
          local_2e0 = 0x357fd;
          local_338 = (__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                      local_378;
          local_2e8 = p_Var6;
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(a_Stack_334,a_Stack_374);
          (*pcVar12)(piVar7,a_Stack_2d0,
                     (__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
                     &local_2e8,(function *)&local_338);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_334);
          std::_Function_base::~_Function_base((_Function_base *)&local_2e8);
          FUN_00034c64(asStack_300);
          std::_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>::
          operator++((_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>
                      *)&local_384);
          FUN_00034c64(a_Stack_328);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_36c);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)a_Stack_374);
          std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_37c);
          S3::Model::GetObjectRequest::~GetObjectRequest((GetObjectRequest *)a_Stack_2d0);
        }
        std::_Function_base::~_Function_base((_Function_base *)local_368);
      }
      while( true ) {
        if (local_384 == auStack_314) break;
        TransferHandle::ChangePartToFailed
                  (*(TransferHandle **)param_1,(shared_ptr *)(local_384 + 0x14));
        std::_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>::
        operator++((_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>
                    *)&local_384);
      }
      iVar3 = TransferHandle::HasFailedParts(*(TransferHandle **)param_1);
      if (iVar3 != 0) {
        pTVar13 = *(TransferHandle **)param_1;
        uVar8 = DetermineIfFailedOrCanceled(this,pTVar13);
        TransferHandle::UpdateStatus(pTVar13,uVar8);
        std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
        __shared_ptr<Aws::Transfer::TransferHandle,void>(a_Stack_2d0,(__shared_ptr *)param_1);
        TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
        std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2cc);
      }
      std::
      _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
      ::~_Rb_tree(a_Stack_318);
    }
  }
  return;
}
