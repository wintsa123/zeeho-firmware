// 功能：TransferManager::DoSinglePartUpload（流重载）：准备单一分片状态与 PutObjectRequest，读取流内容到资源池缓冲区并异步调用 S3 PutObject，挂接继续判断与进度回调。
// 名称：DoSinglePartUpload
// 地址：0x39e88
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DoSinglePartUpload(std::shared_ptr<std::iostream > const&,
   std::shared_ptr<Aws::Transfer::TransferHandle> const&) */

void __thiscall
Aws::Transfer::TransferManager::DoSinglePartUpload
          (TransferManager *this,shared_ptr *param_1,shared_ptr *param_2)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *this_00;
  uchar *puVar4;
  PreallocatedStreamBuf *this_01;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *p_Var5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  uint local_4b8;
  PartState *local_498;
  undefined4 *local_494;
  undefined4 local_490;
  undefined4 local_48c;
  __weak_ptr a_Stack_488 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_484 [4];
  int local_480;
  __shared_count a_Stack_47c [4];
  __shared_ptr a_Stack_478 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_474 [4];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_470;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_46c [4];
  undefined4 local_468;
  undefined1 *local_464;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> a_Stack_460 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_458 [8];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_450 [2];
  undefined4 local_448;
  undefined1 *local_444;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> a_Stack_440 [8];
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> a_Stack_438 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_430 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_428 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_424 [4];
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> a_Stack_420 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_418 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *local_410;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_40c [4];
  undefined4 local_408;
  undefined1 *local_404;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_400 [8];
  _Rb_tree *local_3f8;
  undefined4 *apuStack_3f4 [14];
  function<void(Aws::Http::HttpRequest_const*,long_long)> afStack_3bc [16];
  function<bool(Aws::Http::HttpRequest_const*)> afStack_3ac [32];
  function<void(Aws::AmazonWebServiceRequest_const&)> afStack_38c [24];
  undefined4 local_374;
  undefined1 auStack_370 [4];
  string asStack_36c [32];
  string asStack_34c [24];
  undefined1 local_334;
  undefined8 local_2c0;
  undefined1 local_2b8;
  undefined4 local_298;
  undefined1 local_294;
  string asStack_19c [24];
  undefined1 local_184;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_180 [24];
  undefined1 local_168;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_48 [24];
  undefined1 local_30;

  uVar1 = TransferHandle::GetBytesTotalSize(*(TransferHandle **)param_2);
  local_498 = (PartState *)0x0;
  puVar3 = operator_new(0x78);
  puVar3[1] = 1;
  puVar3[2] = 1;
  *puVar3 = &PTR___Sp_counted_ptr_inplace_0005b9ac;
  local_3f8 = (_Rb_tree *)&local_410;
  apuStack_3f4[0] = puVar3;
  PartState::PartState((PartState *)(puVar3 + 4),1,0,uVar1,true);
  local_498 = (PartState *)(puVar3 + 4);
  local_494 = puVar3;
  TransferHandle::UpdateStatus(*(TransferHandle **)param_2,2);
  DataMemoryBarrier(0x1b);
  **(undefined1 **)param_2 = 0;
  DataMemoryBarrier(0x1b);
  TransferHandle::AddPendingPart(*(shared_ptr **)param_2);
  std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferHandle,void>
            ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
             &local_3f8,(__shared_ptr *)param_2);
  TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)apuStack_3f4);
  S3::Model::PutObjectRequest::PutObjectRequest
            ((PutObjectRequest *)&local_3f8,(PutObjectRequest *)(this + 0x78));
  local_298 = *(undefined4 *)(this + 0xed0);
  local_294 = 1;
  local_334 = 1;
  std::__cxx11::string::_M_assign(asStack_34c);
  local_184 = 1;
  std::__cxx11::string::_M_assign(asStack_19c);
  local_2c0 = TransferHandle::GetBytesTotalSize(*(TransferHandle **)param_2);
  local_2b8 = 1;
  TransferHandle::GetMetadata_abi_cxx11_();
  local_168 = 1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=(a_Stack_180,(_Rb_tree *)&local_410);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)&local_410);
  local_30 = 1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=(a_Stack_48,(_Rb_tree *)(this + 0xeb8));
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_428,(__shared_ptr *)param_2);
  local_408 = 0;
  this_00 = operator_new(8);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (this_00,(__shared_ptr *)a_Stack_428);
  local_404 = &LAB_0003402c_1;
  local_408 = 0x35351;
  local_410 = this_00;
  std::function<bool(Aws::Http::HttpRequest_const*)>::operator=(afStack_3ac,(function *)&local_410);
  std::_Function_base::~_Function_base((_Function_base *)&local_410);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_424);
  TransferHandle::GetContentType_abi_cxx11_();
  std::__cxx11::string::_M_assign(asStack_36c);
  std::__cxx11::string::_M_dispose();
  puVar4 = (uchar *)Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Acquire();
  uVar11 = TransferHandle::GetBytesTotalSize(*(TransferHandle **)param_2);
  uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
  bVar10 = *(uint *)(this + 0xe64) <= uVar6;
  if (uVar6 == *(uint *)(this + 0xe64)) {
    bVar10 = *(uint *)(this + 0xe60) <= (uint)uVar11;
  }
  local_4b8 = *(uint *)(this + 0xe60);
  if (!bVar10) {
    local_4b8 = (uint)uVar11;
  }
  std::istream::read(*(char **)param_1,(int)puVar4);
  this_01 = (PreallocatedStreamBuf *)Aws::Malloc("TransferManager",0x30);
  Aws::Utils::Stream::PreallocatedStreamBuf::PreallocatedStreamBuf
            (this_01,puVar4,(ulonglong)local_4b8);
  FUN_000341c4(&local_490);
  local_374 = local_490;
  FUN_00035c30(auStack_370,local_48c);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_488);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_440,(__shared_ptr *)a_Stack_488);
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_438,(__shared_ptr *)&local_498);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_430,(__shared_ptr *)param_2);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)a_Stack_428,
             (__shared_ptr *)a_Stack_488);
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_420,(__shared_ptr *)&local_498);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_418,(__shared_ptr *)param_2);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)&local_410,
             (__shared_ptr *)a_Stack_440);
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_408,
             (__shared_ptr *)a_Stack_438);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_400,(__shared_ptr *)a_Stack_430);
  local_468 = 0;
  p_Var5 = operator_new(0x18);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (p_Var5,(__shared_ptr *)&local_410);
  puVar2 = local_404;
  *(undefined4 *)(p_Var5 + 8) = local_408;
  local_408 = 0;
  local_404 = (undefined1 *)0x0;
  *(undefined1 **)(p_Var5 + 0xc) = puVar2;
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
             (p_Var5 + 0x10),(__shared_ptr *)a_Stack_400);
  local_464 = &LAB_00035ff4_1;
  local_468 = 0x35bcd;
  local_470 = p_Var5;
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::operator=
            (afStack_3bc,(function *)&local_470);
  std::_Function_base::~_Function_base((_Function_base *)&local_470);
  FUN_00034bfc((_Rb_tree *)&local_410);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)&local_410,
             (__shared_ptr *)a_Stack_428);
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_408,
             (__shared_ptr *)a_Stack_420);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_400,(__shared_ptr *)a_Stack_418);
  local_448 = 0;
  p_Var5 = operator_new(0x18);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (p_Var5,(__shared_ptr *)&local_410);
  *(undefined1 **)(p_Var5 + 0xc) = local_404;
  *(undefined4 *)(p_Var5 + 8) = local_408;
  local_404 = (undefined1 *)0x0;
  local_408 = 0;
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)
             (p_Var5 + 0x10),(__shared_ptr *)a_Stack_400);
  local_444 = &LAB_00036032_1;
  local_448 = 0x35b69;
  local_450[0] = p_Var5;
  std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator=
            (afStack_38c,(function *)local_450);
  std::_Function_base::~_Function_base((_Function_base *)local_450);
  FUN_00034be0((_Rb_tree *)&local_410);
  FUN_00034210(&local_480);
  uVar7 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(local_480 + 0x1c) = *(undefined4 *)param_2;
  FUN_00035c30(local_480 + 0x20,uVar7);
  *(PartState **)(local_480 + 0x24) = local_498;
  FUN_00035c30(local_480 + 0x28,local_494);
  FUN_0003921c(a_Stack_478,*(int *)param_2 + 0xb0,*(int *)param_2 + 200);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)&local_410,
             a_Stack_478);
  AddTask(this,(_Rb_tree *)&local_410);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_40c);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_460,(__shared_ptr *)a_Stack_488);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_458,a_Stack_478);
  piVar9 = *(int **)(this + 0x68);
  pcVar8 = *(code **)(*piVar9 + 0x17c);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)local_450,
             (__shared_ptr *)a_Stack_460);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)&local_448,
             (__shared_ptr *)a_Stack_458);
  local_408 = 0;
  p_Var5 = operator_new(0x10);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (p_Var5,(__shared_ptr *)local_450);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(p_Var5 + 8),
             (__shared_ptr *)&local_448);
  local_404 = &DAT_00038095;
  local_408 = 0x357a5;
  local_470 = (__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)local_480;
  local_410 = (__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)p_Var5;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(a_Stack_46c,a_Stack_47c);
  (*pcVar8)(piVar9,(__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                   &local_3f8,(_Rb_tree *)&local_410,(function *)&local_470);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_46c);
  std::_Function_base::~_Function_base((_Function_base *)&local_410);
  FUN_00034bcc(local_450);
  FUN_00034bcc(a_Stack_460);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_474);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)a_Stack_47c);
  FUN_00034be0(a_Stack_428);
  FUN_00034bfc(a_Stack_440);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_484);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_48c);
  S3::Model::PutObjectRequest::~PutObjectRequest((PutObjectRequest *)&local_3f8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_494);
  return;
}
