// 功能：TransferManager::DownloadFile（输入流工厂重载）：构造共享 DownloadConfiguration/TransferHandle、应用配置与上下文、加入任务表并投递 DoDownload。
// 名称：DownloadFile
// 地址：0x38ccc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DownloadFile(std::__cxx11::string const&, std::__cxx11::string
   const&, std::function<std::iostream* ()>, Aws::Transfer::DownloadConfiguration const&,
   std::__cxx11::string const&, std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) */

TransferManager * __thiscall
Aws::Transfer::TransferManager::DownloadFile
          (TransferManager *this,TransferManager *param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this_00;
  int *piVar2;
  DownloadConfiguration *pDVar3;
  __weak_ptr a_Stack_64 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_60 [4];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> a_Stack_5c [8];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_54 [8];
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *local_4c;
  undefined4 *puStack_48;
  undefined4 local_44;
  undefined4 local_40;
  function afStack_3c [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_38 [4];
  __shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> a_Stack_34 [16];

  *(undefined4 *)this = 0;
  puVar1 = operator_new(0x2c8);
  puVar1[1] = 1;
  puVar1[2] = 1;
  pDVar3 = (DownloadConfiguration *)(puVar1 + 4);
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0005b974;
  local_4c = a_Stack_5c;
  puStack_48 = puVar1;
  std::function<std::iostream*()>::function(afStack_3c);
  TransferHandle::TransferHandle((TransferHandle *)pDVar3,param_2,param_4,afStack_3c,param_7);
  std::_Function_base::~_Function_base((_Function_base *)afStack_3c);
  *(DownloadConfiguration **)this = pDVar3;
  *(undefined4 **)(this + 4) = puVar1;
  TransferHandle::ApplyDownloadConfiguration(pDVar3);
  TransferHandle::SetContext(*(shared_ptr **)this);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_64);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)afStack_3c,
             (__shared_ptr *)this);
  AddTask(param_1,afStack_3c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_38);
  piVar2 = *(int **)(param_1 + 0x70);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_5c,(__shared_ptr *)a_Stack_64);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_54,(__shared_ptr *)this);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)afStack_3c,
             (__shared_ptr *)a_Stack_5c);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_34,(__shared_ptr *)a_Stack_54);
  local_44 = 0;
  this_00 = operator_new(0x14);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (this_00,(__shared_ptr *)afStack_3c);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(this_00 + 8)
             ,(__shared_ptr *)a_Stack_34);
  local_40 = 0x3b299;
  local_44 = 0x354cd;
  local_4c = this_00;
  FUN_00034b4c(afStack_3c);
  (**(code **)(*piVar2 + 0xc))(piVar2,(_Function_base *)&local_4c);
  std::_Function_base::~_Function_base((_Function_base *)&local_4c);
  FUN_00034b4c(a_Stack_5c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_60);
  return this;
}
