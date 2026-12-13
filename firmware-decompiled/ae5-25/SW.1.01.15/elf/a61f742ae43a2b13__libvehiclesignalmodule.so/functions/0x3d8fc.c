// 功能：功能未能确认；可见对 Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：WaitForCancellationAndAbortUpload
// 地址：0x3d8fc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::WaitForCancellationAndAbortUpload(std::shared_ptr<Aws::Transfer::TransferHandle>
   const&) */

void __thiscall
Aws::Transfer::TransferManager::WaitForCancellationAndAbortUpload
          (TransferManager *this,shared_ptr *param_1)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 uVar4;
  TransferHandle aTStack_308 [24];
  string asStack_2f0 [24];
  TransferHandle aTStack_2d8 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_2d4 [196];
  string asStack_210 [28];
  AWSError aAStack_1f4 [172];
  char local_148;
  ostringstream aoStack_140 [132];
  string asStack_bc [24];
  undefined1 local_a4;
  string asStack_a0 [24];
  undefined1 local_88;
  string asStack_84 [24];
  undefined1 local_6c;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_44 [24];
  undefined1 local_2c;

  piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 5 < iVar2)) {
    std::__cxx11::ostringstream::ostringstream(aoStack_140);
    poVar3 = std::operator<<((ostream *)aoStack_140,"Transfer handle [");
    TransferHandle::GetId_abi_cxx11_(aTStack_2d8);
    poVar3 = std::operator<<(poVar3,(string *)aTStack_2d8);
    poVar3 = std::operator<<(poVar3,"] Waiting on handle to abort upload. In Bucket: [");
    poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 0xb0));
    poVar3 = std::operator<<(poVar3,"] with Key: [");
    poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 200));
    poVar3 = std::operator<<(poVar3,"] with Upload ID: [");
    TransferHandle::GetMultiPartId_abi_cxx11_();
    poVar3 = std::operator<<(poVar3,asStack_210);
    std::operator<<(poVar3,"].");
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    (**(code **)(*piVar1 + 0x14))(piVar1,6,"TransferManager",aoStack_140);
    std::__cxx11::ostringstream::~ostringstream(aoStack_140);
  }
  TransferHandle::WaitUntilFinished();
  piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 5 < iVar2)) {
    std::__cxx11::ostringstream::ostringstream(aoStack_140);
    poVar3 = std::operator<<((ostream *)aoStack_140,"Transfer handle [");
    TransferHandle::GetId_abi_cxx11_(aTStack_2d8);
    poVar3 = std::operator<<(poVar3,(string *)aTStack_2d8);
    poVar3 = std::operator<<(poVar3,"] Finished waiting on handle. In Bucket: [");
    poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 0xb0));
    poVar3 = std::operator<<(poVar3,"] with Key: [");
    poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 200));
    poVar3 = std::operator<<(poVar3,"] with Upload ID: [");
    TransferHandle::GetMultiPartId_abi_cxx11_();
    poVar3 = std::operator<<(poVar3,asStack_210);
    std::operator<<(poVar3,"].");
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    (**(code **)(*piVar1 + 0x14))(piVar1,6,"TransferManager",aoStack_140);
    std::__cxx11::ostringstream::~ostringstream(aoStack_140);
  }
  iVar2 = TransferHandle::GetStatus(*(TransferHandle **)param_1);
  if (iVar2 == 3) {
    Aws::S3::Model::AbortMultipartUploadRequest::AbortMultipartUploadRequest
              ((AbortMultipartUploadRequest *)aoStack_140);
    local_2c = 1;
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::operator=(a_Stack_44,(_Rb_tree *)(this + 0xeb8));
    local_a4 = 1;
    std::__cxx11::string::_M_assign(asStack_bc);
    local_88 = 1;
    std::__cxx11::string::_M_assign(asStack_a0);
    TransferHandle::GetMultiPartId_abi_cxx11_();
    local_6c = 1;
    std::__cxx11::string::_M_assign(asStack_84);
    std::__cxx11::string::_M_dispose();
    (**(code **)(**(int **)(this + 0x68) + 0x18))
              (asStack_210,*(int **)(this + 0x68),(AbortMultipartUploadRequest *)aoStack_140);
    if (local_148 == '\0') {
      piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 1 < iVar2)) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)aTStack_2d8);
        poVar3 = std::operator<<((ostream *)aTStack_2d8,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_(aTStack_308);
        poVar3 = std::operator<<(poVar3,(string *)aTStack_308);
        poVar3 = std::operator<<(poVar3,"] Failed to complete multi-part upload. In Bucket: [");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 0xb0));
        poVar3 = std::operator<<(poVar3,"] with Key: [");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 200));
        poVar3 = std::operator<<(poVar3,"] with Upload ID: [");
        TransferHandle::GetMultiPartId_abi_cxx11_();
        poVar3 = std::operator<<(poVar3,asStack_2f0);
        poVar3 = std::operator<<(poVar3,"]. ");
        Client::operator<<(poVar3,aAStack_1f4);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar1 + 0x14))(piVar1,2,"TransferManager",(ostringstream *)aTStack_2d8);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)aTStack_2d8);
      }
      TransferHandle::SetError(*(TransferHandle **)param_1,aAStack_1f4);
      std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<Aws::Transfer::TransferHandle,void>
                ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                 aTStack_2d8,(__shared_ptr *)param_1);
      TriggerErrorCallback(this,(shared_ptr *)aTStack_2d8,aAStack_1f4);
    }
    else {
      piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 3 < iVar2)) {
        std::__cxx11::ostringstream::ostringstream((ostringstream *)aTStack_2d8);
        poVar3 = std::operator<<((ostream *)aTStack_2d8,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_(aTStack_308);
        poVar3 = std::operator<<(poVar3,(string *)aTStack_308);
        poVar3 = std::operator<<(poVar3,"] Successfully aborted multi-part upload. In Bucket: [");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 0xb0));
        poVar3 = std::operator<<(poVar3,"] with Key: [");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 200));
        poVar3 = std::operator<<(poVar3,"] with Upload ID: [");
        TransferHandle::GetMultiPartId_abi_cxx11_();
        poVar3 = std::operator<<(poVar3,asStack_2f0);
        std::operator<<(poVar3,"].");
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar1 + 0x14))(piVar1,4,"TransferManager",(ostringstream *)aTStack_2d8);
        std::__cxx11::ostringstream::~ostringstream((ostringstream *)aTStack_2d8);
      }
      TransferHandle::UpdateStatus(*(TransferHandle **)param_1,6);
      std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<Aws::Transfer::TransferHandle,void>
                ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
                 aTStack_2d8,(__shared_ptr *)param_1);
      TriggerTransferStatusUpdatedCallback((shared_ptr *)this);
    }
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_2d4);
    Client::AWSError<Aws::S3::S3Errors>::~AWSError((AWSError<Aws::S3::S3Errors> *)aAStack_1f4);
    std::__cxx11::string::_M_dispose();
    S3::Model::AbortMultipartUploadRequest::~AbortMultipartUploadRequest
              ((AbortMultipartUploadRequest *)aoStack_140);
  }
  else {
    piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 5 < iVar2)) {
      std::__cxx11::ostringstream::ostringstream(aoStack_140);
      poVar3 = std::operator<<((ostream *)aoStack_140,"Transfer handle [");
      TransferHandle::GetId_abi_cxx11_(aTStack_2d8);
      poVar3 = std::operator<<(poVar3,(string *)aTStack_2d8);
      poVar3 = std::operator<<(poVar3,"] Status changed to ");
      uVar4 = TransferHandle::GetStatus(*(TransferHandle **)param_1);
      poVar3 = (ostream *)Transfer::operator<<(poVar3,uVar4);
      poVar3 = std::operator<<(poVar3," after waiting for cancel status. In Bucket: [");
      poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 0xb0));
      poVar3 = std::operator<<(poVar3,"] with Key: [");
      poVar3 = std::operator<<(poVar3,(string *)(*(int *)param_1 + 200));
      poVar3 = std::operator<<(poVar3,"] with Upload ID: [");
      TransferHandle::GetMultiPartId_abi_cxx11_();
      poVar3 = std::operator<<(poVar3,asStack_210);
      std::operator<<(poVar3,"].");
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar1 + 0x14))(piVar1,6,"TransferManager",aoStack_140);
      std::__cxx11::ostringstream::~ostringstream(aoStack_140);
    }
  }
  return;
}
