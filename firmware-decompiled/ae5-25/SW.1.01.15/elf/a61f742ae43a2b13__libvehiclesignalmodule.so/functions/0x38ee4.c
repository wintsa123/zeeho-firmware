// 功能：功能未能确认；可见对 TransferHandle::GetStatus、TransferHandle::GetVersionId_abi_cxx11_ 的调用。
// 名称：RetryDownload
// 地址：0x38ee4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::RetryDownload(std::shared_ptr<Aws::Transfer::TransferHandle>
   const&) */

shared_ptr * Aws::Transfer::TransferManager::RetryDownload(shared_ptr *param_1)

{
  int iVar1;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this;
  shared_ptr *in_r1;
  __shared_ptr *in_r2;
  int *piVar2;
  __weak_ptr a_Stack_70 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_60 [8];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_58 [2];
  undefined4 local_50;
  undefined *local_4c;
  function afStack_40 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_3c [4];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_38 [20];

  iVar1 = TransferHandle::GetStatus(*(TransferHandle **)in_r2);
  if (iVar1 == 6) {
    FUN_00034290((string *)local_58,"");
    TransferHandle::GetVersionId_abi_cxx11_();
    std::__cxx11::string::_M_assign((string *)local_58);
    std::__cxx11::string::_M_dispose();
    std::function<std::iostream*()>::function(afStack_40);
    local_68 = 0;
    uStack_64 = 0;
    DownloadFile((TransferManager *)param_1);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_64);
    std::_Function_base::~_Function_base((_Function_base *)afStack_40);
    std::__cxx11::string::_M_dispose();
  }
  else {
    TransferHandle::UpdateStatus(*(TransferHandle **)in_r2,1);
    TransferHandle::Restart(*(TransferHandle **)in_r2);
    std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferHandle,void>
              ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
               afStack_40,in_r2);
    TriggerTransferStatusUpdatedCallback(in_r1);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_3c);
    std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_70);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)afStack_40,
               in_r2);
    AddTask();
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_3c);
    piVar2 = *(int **)(in_r1 + 0x70);
    std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)&local_68,
               (__shared_ptr *)a_Stack_70);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              (a_Stack_60,in_r2);
    std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)afStack_40
               ,(__shared_ptr *)&local_68);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              (a_Stack_38,(__shared_ptr *)a_Stack_60);
    local_50 = 0;
    this = operator_new(0x14);
    std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              (this,(__shared_ptr *)afStack_40);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(this + 8),
               (__shared_ptr *)a_Stack_38);
    local_4c = &DAT_0003b2d1;
    local_50 = 0x355d5;
    local_58[0] = this;
    FUN_00034c18(afStack_40);
    (**(code **)(*piVar2 + 0xc))(piVar2,(string *)local_58);
    std::_Function_base::~_Function_base((_Function_base *)local_58);
    FUN_00034c18((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)
                 &local_68);
    std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)param_1,
               in_r2);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_6c);
  }
  return param_1;
}
