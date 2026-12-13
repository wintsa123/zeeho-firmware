// 功能：功能未能确认；可见对 Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：AbortMultipartUpload
// 地址：0x3884c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::AbortMultipartUpload(std::shared_ptr<Aws::Transfer::TransferHandle>
   const&) */

void __thiscall
Aws::Transfer::TransferManager::AbortMultipartUpload(TransferManager *this,shared_ptr *param_1)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this_00;
  __weak_ptr a_Stack_118 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_114 [4];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> a_Stack_110 [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_108 [8];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_100 [2];
  undefined4 local_f8;
  undefined *local_f4;
  ostringstream aoStack_e8 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_e4 [4];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_e0 [192];

  piVar1 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 8))(), 3 < iVar2)) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e8);
    poVar3 = std::operator<<((ostream *)aoStack_e8,"Transfer handle [");
    TransferHandle::GetId_abi_cxx11_((TransferHandle *)local_100);
    poVar3 = std::operator<<(poVar3,(string *)local_100);
    std::operator<<(poVar3,"] Attempting to abort multipart upload.");
    std::__cxx11::string::_M_dispose();
    (**(code **)(*piVar1 + 0x14))(piVar1,4,"TransferManager",aoStack_e8);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
  }
  TransferHandle::Cancel(*(TransferHandle **)param_1);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_118);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)aoStack_e8,
             (__shared_ptr *)param_1);
  AddTask(this,aoStack_e8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_e4);
  piVar1 = *(int **)(this + 0x70);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_110,(__shared_ptr *)a_Stack_118);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_108,(__shared_ptr *)param_1);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)aoStack_e8,
             (__shared_ptr *)a_Stack_110);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_e0,(__shared_ptr *)a_Stack_108);
  local_f8 = 0;
  this_00 = operator_new(0x14);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (this_00,(__shared_ptr *)aoStack_e8);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(this_00 + 8)
             ,(__shared_ptr *)a_Stack_e0);
  local_f4 = &DAT_0003de29;
  local_f8 = 0x3557d;
  local_100[0] = this_00;
  FUN_00034b74(aoStack_e8);
  (**(code **)(*piVar1 + 0xc))(piVar1,(TransferHandle *)local_100);
  std::_Function_base::~_Function_base((_Function_base *)local_100);
  FUN_00034b74(a_Stack_110);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_114);
  return;
}
