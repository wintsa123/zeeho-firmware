// 功能：TransferManager::DoSinglePartDownload：取队首分片、构造 GetObjectRequest（含 Range/版本等），异步发起 S3 GetObject 并据结果更新分片与整体状态。
// 名称：DoSinglePartDownload
// 地址：0x3a428
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DoSinglePartDownload(std::shared_ptr<Aws::Transfer::TransferHandle>
   const&) */

void __thiscall
Aws::Transfer::TransferManager::DoSinglePartDownload(TransferManager *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 uVar5;
  TransferHandle *pTVar6;
  int iVar7;
  longlong lVar8;
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> a_Stack_730 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_72c [4];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *local_728 [2];
  undefined4 local_720;
  undefined1 *local_71c;
  undefined4 *local_718 [2];
  undefined4 local_710;
  undefined1 *local_70c;
  undefined4 *local_708 [2];
  undefined4 local_700;
  undefined1 *local_6fc;
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  a_Stack_6f8 [12];
  int local_6ec;
  string asStack_6e0 [24];
  ostringstream aoStack_6c8 [4];
  int local_6c4 [49];
  GetObjectRequest aGStack_600 [28];
  function<std::iostream*()> afStack_5e4 [16];
  function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> afStack_5d4 [32];
  function<bool(Aws::Http::HttpRequest_const*)> afStack_5b4 [32];
  function<void(Aws::AmazonWebServiceRequest_const&)> afStack_594 [24];
  string asStack_57c [24];
  undefined1 local_564;
  string asStack_4fc [24];
  undefined1 local_4e4;
  string asStack_4e0 [24];
  undefined1 local_4c8;
  string asStack_424 [24];
  undefined1 local_40c;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_380 [24];
  undefined1 local_368;
  TransferManager *local_360;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_35c [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_358 [4];
  undefined4 local_354;
  undefined4 local_350 [107];
  map amStack_1a4 [196];
  AWSError aAStack_e0 [172];
  char local_34;

  TransferHandle::GetQueuedParts();
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_730,(__shared_ptr *)(local_6ec + 0x14));
  S3::Model::GetObjectRequest::GetObjectRequest(aGStack_600,(GetObjectRequest *)(this + 0x448));
  local_368 = 1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=(a_Stack_380,(_Rb_tree *)(this + 0xeb8));
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)&local_360,
             (__shared_ptr *)param_1);
  local_720 = 0;
  this_00 = operator_new(8);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (this_00,(__shared_ptr *)&local_360);
  local_71c = &LAB_0003403c_1;
  local_720 = 0x353e9;
  local_728[0] = this_00;
  std::function<bool(Aws::Http::HttpRequest_const*)>::operator=(afStack_5b4,(function *)local_728);
  std::_Function_base::~_Function_base((_Function_base *)local_728);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_35c);
  lVar8 = TransferHandle::GetBytesTotalSize(*(TransferHandle **)param_1);
  if (lVar8 != 0) {
    pTVar6 = *(TransferHandle **)param_1;
    iVar3 = *(int *)(pTVar6 + 0xa8);
    iVar7 = *(int *)(pTVar6 + 0xac);
    lVar8 = TransferHandle::GetBytesTotalSize(pTVar6);
    lVar8 = lVar8 + CONCAT44(iVar7 + -1 + (uint)(iVar3 != 0),iVar3 + -1);
    FUN_00034884(asStack_6e0,(int)((ulonglong)lVar8 >> 0x20),iVar3,iVar7,lVar8);
    local_4c8 = 1;
    std::__cxx11::string::operator=(asStack_4e0,asStack_6e0);
    std::__cxx11::string::_M_dispose();
  }
  local_564 = 1;
  std::__cxx11::string::_M_assign(asStack_57c);
  local_4e4 = 1;
  std::__cxx11::string::_M_assign(asStack_4fc);
  TransferHandle::GetVersionId_abi_cxx11_();
  std::__cxx11::string::_M_dispose();
  if (local_6c4[0] != 0) {
    TransferHandle::GetVersionId_abi_cxx11_();
    local_40c = 1;
    std::__cxx11::string::_M_assign(asStack_424);
    std::__cxx11::string::_M_dispose();
  }
  std::function<std::iostream*()>::operator=(afStack_5e4,(function *)(*(int *)param_1 + 0x20c));
  local_360 = this;
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)a_Stack_35c,
             (__shared_ptr *)param_1);
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_354,
             (__shared_ptr *)a_Stack_730);
  local_710 = 0;
  puVar1 = operator_new(0x14);
  *puVar1 = local_360;
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(puVar1 + 1),
             (__shared_ptr *)a_Stack_35c);
  uVar5 = local_350[0];
  puVar1[3] = local_354;
  local_354 = 0;
  local_350[0] = 0;
  puVar1[4] = uVar5;
  local_70c = &LAB_00036068_1;
  local_710 = 0x35971;
  local_718[0] = puVar1;
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::operator=
            (afStack_5d4,(function *)local_718);
  std::_Function_base::~_Function_base((_Function_base *)local_718);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_350);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_358);
  local_360 = this;
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)a_Stack_35c,
             (__shared_ptr *)param_1);
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)&local_354,
             (__shared_ptr *)a_Stack_730);
  local_700 = 0;
  puVar1 = operator_new(0x14);
  *puVar1 = local_360;
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(puVar1 + 1),
             (__shared_ptr *)a_Stack_35c);
  uVar5 = local_350[0];
  puVar1[3] = local_354;
  local_350[0] = 0;
  local_354 = 0;
  puVar1[4] = uVar5;
  local_6fc = &LAB_000360a4_1;
  local_700 = 0x359d9;
  local_708[0] = puVar1;
  std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator=
            (afStack_594,(function *)local_708);
  std::_Function_base::~_Function_base((_Function_base *)local_708);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_350);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_358);
  (**(code **)(**(int **)(this + 0x68) + 0xcc))
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)&local_360,
             *(int **)(this + 0x68),aGStack_600);
  if (local_34 == '\0') {
    piVar2 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 8))(), 1 < iVar3)) {
      std::__cxx11::ostringstream::ostringstream(aoStack_6c8);
      poVar4 = std::operator<<((ostream *)aoStack_6c8,"Transfer handle [");
      TransferHandle::GetId_abi_cxx11_((TransferHandle *)asStack_6e0);
      poVar4 = std::operator<<(poVar4,asStack_6e0);
      poVar4 = std::operator<<(poVar4,"] Failed to download object to Bucket: [");
      poVar4 = std::operator<<(poVar4,(string *)(*(int *)param_1 + 0xb0));
      poVar4 = std::operator<<(poVar4,"] with Key: [");
      poVar4 = std::operator<<(poVar4,(string *)(*(int *)param_1 + 200));
      poVar4 = std::operator<<(poVar4,"] ");
      Client::operator<<(poVar4,aAStack_e0);
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar2 + 0x14))(piVar2,2,"TransferManager",aoStack_6c8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_6c8);
    }
    TransferHandle::ChangePartToFailed(*(TransferHandle **)param_1,(shared_ptr *)a_Stack_730);
    pTVar6 = *(TransferHandle **)param_1;
    uVar5 = DetermineIfFailedOrCanceled(this,pTVar6);
    TransferHandle::UpdateStatus(pTVar6,uVar5);
    TransferHandle::SetError(*(TransferHandle **)param_1,aAStack_e0);
    std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferHandle,void>
              ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
               aoStack_6c8,(__shared_ptr *)param_1);
    TriggerErrorCallback(this,(shared_ptr *)aoStack_6c8,aAStack_e0);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_6c4);
  }
  else {
    TransferHandle::SetMetadata(*(TransferHandle **)param_1,amStack_1a4);
    TransferHandle::SetContentType(*(string **)param_1);
    TransferHandle::ChangePartToCompleted(*(shared_ptr **)param_1,(string *)a_Stack_730);
    Aws::Utils::Stream::ResponseStream::GetUnderlyingStream();
    std::ostream::flush();
    TransferHandle::UpdateStatus(*(TransferHandle **)param_1,5);
  }
  std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferHandle,void>
            ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
             aoStack_6c8,(__shared_ptr *)param_1);
  TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_6c4);
  Client::AWSError<Aws::S3::S3Errors>::~AWSError((AWSError<Aws::S3::S3Errors> *)aAStack_e0);
  S3::Model::GetObjectResult::~GetObjectResult((GetObjectResult *)&local_360);
  S3::Model::GetObjectRequest::~GetObjectRequest(aGStack_600);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_72c);
  std::
  _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
  ::~_Rb_tree(a_Stack_6f8);
  return;
}
