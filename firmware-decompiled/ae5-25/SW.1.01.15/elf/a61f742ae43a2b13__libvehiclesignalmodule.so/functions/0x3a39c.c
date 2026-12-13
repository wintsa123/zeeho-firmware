// 功能：功能未能确认；可见对 __shared_count、DoSinglePartUpload 的调用。
// 名称：DoSinglePartUpload
// 地址：0x3a39c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DoSinglePartUpload(std::shared_ptr<Aws::Transfer::TransferHandle>
   const&) */

void __thiscall
Aws::Transfer::TransferManager::DoSinglePartUpload(TransferManager *this,shared_ptr *param_1)

{
  undefined4 local_2c;
  undefined4 local_28;
  __shared_count a_Stack_24 [4];
  undefined4 local_20;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1c [4];

  local_2c = *(undefined4 *)(*(int *)param_1 + 0xe0);
  local_20 = 0xc;
  FUN_0003416c(&local_28,&local_2c,(shared_ptr *)&local_20);
  local_20 = local_28;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(a_Stack_1c,a_Stack_24);
  DoSinglePartUpload(this,(shared_ptr *)&local_20,param_1);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)a_Stack_24);
  return;
}
