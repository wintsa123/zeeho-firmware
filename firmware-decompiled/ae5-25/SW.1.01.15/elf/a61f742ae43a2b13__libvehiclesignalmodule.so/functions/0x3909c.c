// 功能：TransferManager::DownloadFile（指定字节区间/版本重载）：构造共享 TransferHandle、应用下载配置、设置上下文、入队并投递 DoDownload。
// 名称：DownloadFile
// 地址：0x3909c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DownloadFile(std::__cxx11::string const&, std::__cxx11::string
   const&, unsigned long long, unsigned long long, std::function<std::iostream* ()>,
   Aws::Transfer::DownloadConfiguration const&, std::__cxx11::string const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) */

__shared_ptr *
Aws::Transfer::TransferManager::DownloadFile
          (__shared_ptr *param_1,TransferManager *param_2,undefined4 param_3,undefined4 param_4_00,
          undefined4 param_4,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 *puVar1;
  __shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *this;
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

  *(undefined4 *)param_1 = 0;
  puVar1 = operator_new(0x2c8);
  puVar1[1] = 1;
  puVar1[2] = 1;
  pDVar3 = (DownloadConfiguration *)(puVar1 + 4);
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0005b974;
  local_4c = a_Stack_5c;
  puStack_48 = puVar1;
  std::function<std::iostream*()>::function(afStack_3c);
  TransferHandle::TransferHandle
            ((TransferHandle *)pDVar3,param_3,param_4_00,param_6,param_4,param_6,param_7,param_8,
             afStack_3c,param_11);
  std::_Function_base::~_Function_base((_Function_base *)afStack_3c);
  *(DownloadConfiguration **)param_1 = pDVar3;
  *(undefined4 **)(param_1 + 4) = puVar1;
  TransferHandle::ApplyDownloadConfiguration(pDVar3);
  TransferHandle::SetContext(*(shared_ptr **)param_1);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferManager,void>(a_Stack_64);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)afStack_3c,
             param_1);
  AddTask(param_2,afStack_3c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_38);
  piVar2 = *(int **)(param_2 + 0x70);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_5c,(__shared_ptr *)a_Stack_64);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_54,param_1);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2> *)afStack_3c,
             (__shared_ptr *)a_Stack_5c);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (a_Stack_34,(__shared_ptr *)a_Stack_54);
  local_44 = 0;
  this = operator_new(0x14);
  std::__shared_ptr<Aws::Transfer::TransferManager,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (this,(__shared_ptr *)afStack_3c);
  std::__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Transfer::TransferHandle,(__gnu_cxx::_Lock_policy)2> *)(this + 8),
             (__shared_ptr *)a_Stack_34);
  local_40 = 0x3b2b5;
  local_44 = 0x35525;
  local_4c = this;
  FUN_00034b60(afStack_3c);
  (**(code **)(*piVar2 + 0xc))(piVar2,(_Function_base *)&local_4c);
  std::_Function_base::~_Function_base((_Function_base *)&local_4c);
  FUN_00034b60(a_Stack_5c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_60);
  return param_1;
}
