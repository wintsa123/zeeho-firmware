// 功能：TransferManager::RetryUpload（文件路径重载）：按指定路径打开输入流并共享给流重载 RetryUpload。
// 名称：RetryUpload
// 地址：0x39ba4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::RetryUpload(std::__cxx11::string const&,
   std::shared_ptr<Aws::Transfer::TransferHandle> const&) */

TransferManager * __thiscall
Aws::Transfer::TransferManager::RetryUpload
          (TransferManager *this,string *param_1,shared_ptr *param_2)

{
  undefined4 local_34;
  undefined4 local_30;
  __shared_count a_Stack_2c [4];
  undefined4 local_28;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_24 [8];

  local_34 = *(undefined4 *)param_2;
  local_28 = 0xc;
  FUN_0003416c(&local_30,&local_34,&local_28);
  local_28 = local_30;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(a_Stack_24,a_Stack_2c);
  RetryUpload((shared_ptr *)this,(shared_ptr *)param_1);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_24);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)a_Stack_2c);
  return this;
}
