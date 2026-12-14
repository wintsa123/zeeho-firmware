// 功能：TransferManager::RetryUpload（流重载）：按句柄状态记录重试日志；失败状态时依据原上传来源（流或磁盘文件）重新调用 UploadFile，否则重置状态、重启并 SubmitUpload。
// 名称：RetryUpload
// 地址：0x39828
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::RetryUpload(std::shared_ptr<std::iostream > const&,
   std::shared_ptr<Aws::Transfer::TransferHandle> const&) */

shared_ptr * Aws::Transfer::TransferManager::RetryUpload(shared_ptr *param_1,shared_ptr *param_2)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 uVar4;
  string *in_r2;
  __shared_ptr *in_r3;
  int iVar5;
  undefined4 local_120;
  undefined4 auStack_11c [5];
  undefined4 local_108;
  undefined4 auStack_104 [5];
  ostringstream aoStack_f0 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_ec [200];

  piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 3 < iVar2)) {
    std::__cxx11::ostringstream::ostringstream(aoStack_f0);
    poVar3 = std::operator<<((ostream *)aoStack_f0,"Transfer handle [");
    TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_120);
    poVar3 = std::operator<<(poVar3,(string *)&local_120);
    poVar3 = std::operator<<(poVar3,"] Retrying upload to Bucket: [");
    poVar3 = std::operator<<(poVar3,(string *)(*(int *)in_r3 + 0xb0));
    poVar3 = std::operator<<(poVar3,"] with Key: [");
    poVar3 = std::operator<<(poVar3,(string *)(*(int *)in_r3 + 200));
    poVar3 = std::operator<<(poVar3,"] with Upload ID: [");
    TransferHandle::GetMultiPartId_abi_cxx11_();
    poVar3 = std::operator<<(poVar3,(string *)&local_108);
    poVar3 = std::operator<<(poVar3,"]. Current handle status: [");
    uVar4 = TransferHandle::GetStatus(*(TransferHandle **)in_r3);
    poVar3 = (ostream *)Transfer::operator<<(poVar3,uVar4);
    std::operator<<(poVar3,"].");
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    (**(code **)(*piVar1 + 0x14))(piVar1,4,"TransferManager",aoStack_f0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
  }
  iVar5 = *(int *)(*(TransferHandle **)in_r3 + 0xe4);
  iVar2 = TransferHandle::GetStatus(*(TransferHandle **)in_r3);
  if (iVar2 == 6) {
    if (iVar5 == 0) {
      piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 5 < iVar2)) {
        std::__cxx11::ostringstream::ostringstream(aoStack_f0);
        poVar3 = std::operator<<((ostream *)aoStack_f0,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_108);
        poVar3 = std::operator<<(poVar3,(string *)&local_108);
        poVar3 = std::operator<<(poVar3,"] Uploading bytes from stream. In Bucket: [");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)in_r3 + 0xb0));
        poVar3 = std::operator<<(poVar3,"] with Key: [");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)in_r3 + 200));
        std::operator<<(poVar3,"].");
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar1 + 0x14))(piVar1,6,"TransferManager",aoStack_f0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
      }
      iVar2 = *(int *)in_r3;
      TransferHandle::GetContentType_abi_cxx11_();
      TransferHandle::GetMetadata_abi_cxx11_();
      local_120 = 0;
      auStack_11c[0] = 0;
      UploadFile((TransferManager *)param_1,param_2,in_r2,(string *)(iVar2 + 0xb0),
                 (string *)(iVar2 + 200),(map *)&local_108,(shared_ptr *)aoStack_f0);
    }
    else {
      piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 5 < iVar2)) {
        std::__cxx11::ostringstream::ostringstream(aoStack_f0);
        poVar3 = std::operator<<((ostream *)aoStack_f0,"Transfer handle [");
        TransferHandle::GetId_abi_cxx11_((TransferHandle *)&local_108);
        poVar3 = std::operator<<(poVar3,(string *)&local_108);
        poVar3 = std::operator<<(poVar3,"] Uploading file: ");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)in_r3 + 0xe0));
        poVar3 = std::operator<<(poVar3," from disk. In Bucket: [");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)in_r3 + 0xb0));
        poVar3 = std::operator<<(poVar3,"] with Key: [");
        poVar3 = std::operator<<(poVar3,(string *)(*(int *)in_r3 + 200));
        std::operator<<(poVar3,"].");
        std::__cxx11::string::_M_dispose();
        (**(code **)(*piVar1 + 0x14))(piVar1,6,"TransferManager",aoStack_f0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
      }
      iVar2 = *(int *)in_r3;
      TransferHandle::GetContentType_abi_cxx11_();
      TransferHandle::GetMetadata_abi_cxx11_();
      local_120 = 0;
      auStack_11c[0] = 0;
      UploadFile((TransferManager *)param_1,(string *)param_2,(string *)(iVar2 + 0xe0),
                 (string *)(iVar2 + 0xb0),(string *)(iVar2 + 200),(map *)&local_108,
                 (shared_ptr *)aoStack_f0);
    }
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)auStack_11c);
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *)aoStack_f0);
    std::__cxx11::string::_M_dispose();
  }
  else {
    TransferHandle::UpdateStatus(*(TransferHandle **)in_r3,1);
    TransferHandle::Restart(*(TransferHandle **)in_r3);
    std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferHandle,void>
              ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
               aoStack_f0,in_r3);
    TriggerTransferStatusUpdatedCallback(param_2);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
    if (iVar5 == 0) {
      std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)&local_108,
                 (__shared_ptr *)in_r2);
    }
    else {
      local_108 = 0;
      auStack_104[0] = 0;
    }
    SubmitUpload((shared_ptr *)aoStack_f0,param_2);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ec);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)auStack_104);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)param_1,
               in_r3);
  }
  return param_1;
}
